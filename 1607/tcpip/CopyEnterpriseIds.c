/*
 * XREFs of CopyEnterpriseIds @ 0x1C007ACE0
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C007ABF4 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall CopyEnterpriseIds(
        _UNICODE_STRING *DestinationString,
        PCUNICODE_STRING SourceString,
        unsigned int a3)
{
  unsigned int v3; // edi
  _UNICODE_STRING *v5; // r14
  char *v6; // rsi
  __int64 v8; // rbp
  USHORT v9; // bx

  v3 = 16 * a3;
  v5 = DestinationString;
  v6 = (char *)&DestinationString[a3];
  if ( a3 )
  {
    v8 = a3;
    do
    {
      v9 = SourceString->Length + 2;
      memset(v6, 0, v9);
      v5->Length = 0;
      v5->MaximumLength = v9;
      v5->Buffer = (PWCH)v6;
      RtlCopyUnicodeString(v5++, SourceString);
      v3 += v9;
      v6 += v9;
      ++SourceString;
      --v8;
    }
    while ( v8 );
  }
  return v3;
}
