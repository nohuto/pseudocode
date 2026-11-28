/*
 * XREFs of AslEnvExpandStrings @ 0x18003B898
 * Callers:
 *     AslEnvExpandStrings2 @ 0x18003B77C (AslEnvExpandStrings2.c)
 * Callees:
 *     AslEnvVarQuery @ 0x18003BA04 (AslEnvVarQuery.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvExpandStrings(
        const wchar_t *Environment,
        const wchar_t *Source,
        unsigned __int64 SourceLength,
        wchar_t *Destination,
        unsigned __int64 DestinationLength,
        unsigned __int64 *ReturnedLength)
{
  unsigned __int64 ValueLength; // rdi
  unsigned __int64 v7; // rbx
  const wchar_t *v9; // r10
  unsigned int v10; // esi
  __int64 v11; // rbp
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r12
  const wchar_t *v15; // r13
  int v16; // eax
  const wchar_t *v17; // [rsp+30h] [rbp-48h]
  unsigned __int64 LengthRequiredForValue; // [rsp+90h] [rbp+18h] BYREF

  ValueLength = DestinationLength;
  v7 = SourceLength;
  v9 = Environment;
  v10 = 0;
  v11 = 0LL;
  if ( !SourceLength )
    goto LABEL_9;
  do
  {
    if ( *Source != 37 )
      goto LABEL_3;
    v13 = 0LL;
    v14 = v7 - 1;
    v17 = Source + 1;
    v15 = Source + 1;
    if ( v7 == 1 )
      goto LABEL_3;
    do
    {
      if ( *v15 == 37 )
        break;
      ++v15;
      ++v13;
    }
    while ( v13 < v14 );
    if ( v13 && v13 < v14 )
    {
      v16 = AslEnvVarQuery(v9, Source + 1, v13, Destination, ValueLength, &LengthRequiredForValue);
      if ( v16 == -1073741789 )
      {
        Source = v15 + 1;
        v9 = Environment;
        v11 += LengthRequiredForValue - 1;
        v10 = -1073741789;
        v7 += -2LL - v13;
      }
      else if ( v16 < 0 )
      {
        if ( v16 != -1073741568 )
          AslLogCallPrintf(1u, "AslEnvExpandStrings", 0x27CuLL, "AslEnvVarQuery failed [%x]", v16);
        Source = v17;
        ++v11;
        v9 = Environment;
        --v7;
      }
      else
      {
        v9 = Environment;
        Source = v15 + 1;
        v11 += LengthRequiredForValue;
        v7 += -2LL - v13;
        if ( ValueLength <= LengthRequiredForValue )
        {
          v10 = -1073741789;
        }
        else
        {
          ValueLength -= LengthRequiredForValue;
          Destination += LengthRequiredForValue;
        }
      }
    }
    else
    {
LABEL_3:
      if ( v10 != -1073741789 )
      {
        if ( ValueLength <= 1 )
        {
          v10 = -1073741789;
        }
        else
        {
          --ValueLength;
          *Destination++ = *Source;
        }
      }
      ++v11;
      --v7;
      ++Source;
    }
  }
  while ( v7 );
  if ( v10 != -1073741789 )
  {
LABEL_9:
    if ( ValueLength )
      *Destination = 0;
    else
      v10 = -1073741789;
  }
  if ( ReturnedLength )
    *ReturnedLength = v11 + 1;
  return v10;
}
