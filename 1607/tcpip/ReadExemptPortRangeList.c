/*
 * XREFs of ReadExemptPortRangeList @ 0x1C007D120
 * Callers:
 *     ReadExemptPortList @ 0x1C007D0AC (ReadExemptPortList.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 */

int __fastcall ReadExemptPortRangeList(HANDLE KeyHandle, __int64 a2)
{
  __int64 v3; // rax
  unsigned int *v4; // rbx
  unsigned __int16 *i; // r9
  unsigned int v6; // r11d
  unsigned int v7; // r10d
  char v8; // r8
  char v9; // di
  unsigned __int16 v10; // dx
  unsigned __int64 v11; // r8
  char v12; // cl
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+28h] BYREF
  int v16; // [rsp+6Ch] [rbp+2Ch]
  PVOID KeyValueInformation; // [rsp+70h] [rbp+30h] BYREF

  v16 = HIDWORD(a2);
  KeyValueInformation = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"UdpExemptPortRange");
  LODWORD(v3) = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  if ( (_DWORD)v3 == -2147483643 || (_DWORD)v3 == -1073741789 )
  {
    v3 = WfpPoolAllocNonPaged(ResultLength, 0x74707845u, &KeyValueInformation);
    v4 = (unsigned int *)KeyValueInformation;
    if ( !v3 )
    {
      LODWORD(v3) = ZwQueryValueKey(
                      KeyHandle,
                      &DestinationString,
                      KeyValuePartialInformation,
                      KeyValueInformation,
                      ResultLength,
                      &ResultLength);
      if ( (int)v3 >= 0 && v4[1] == 7 )
      {
        v3 = v4[2];
        if ( !*(_WORD *)((char *)v4 + v3 + 10) )
        {
          for ( i = (unsigned __int16 *)(v4 + 3); ; ++i )
          {
            LODWORD(v3) = *i;
            if ( !(_WORD)v3 )
              break;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            while ( 1 )
            {
              if ( *i == 45 )
              {
                v6 = v7;
                ++i;
                v7 = 0;
                v9 = 1;
              }
              v10 = *i;
              if ( (unsigned __int16)(*i - 48) > 9u )
                break;
              ++i;
              v7 = v10 + 2 * (5 * v7 - 24);
              if ( !*i )
                goto LABEL_16;
            }
            v8 = 1;
LABEL_16:
            if ( !v9 )
              v6 = v7;
            if ( !v8 && v6 <= v7 && v6 && v7 && v6 <= 0xFFFF && v7 <= 0xFFFF )
            {
              do
              {
                v11 = (unsigned __int64)v6 >> 5;
                v12 = v6++ & 0x1F;
                ExemptUDPPortRangeMap[v11] |= 1 << v12;
              }
              while ( v6 <= v7 );
            }
          }
        }
      }
    }
    if ( v4 )
      LODWORD(v3) = WfpPoolFree(&KeyValueInformation);
  }
  return v3;
}
