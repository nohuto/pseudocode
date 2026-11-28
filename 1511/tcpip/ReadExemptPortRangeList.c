/*
 * XREFs of ReadExemptPortRangeList @ 0x1C00ACA1C
 * Callers:
 *     ReadExemptPortList @ 0x1C00AC9A8 (ReadExemptPortList.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 */

int __fastcall ReadExemptPortRangeList(HANDLE KeyHandle, __int64 a2)
{
  __int64 v3; // rax
  unsigned int *v4; // rbx
  __int16 *v5; // r10
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // r9
  char v8; // dl
  char v9; // r8
  __int16 v10; // cx
  unsigned __int64 v11; // r8
  char v12; // cl
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+38h] BYREF
  int v16; // [rsp+7Ch] [rbp+3Ch]
  PVOID KeyValueInformation; // [rsp+80h] [rbp+40h] BYREF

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
          v5 = (__int16 *)(v4 + 3);
          for ( LODWORD(v3) = *((unsigned __int16 *)v4 + 6); (_WORD)v3; LODWORD(v3) = (unsigned __int16)*v5 )
          {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            while ( 1 )
            {
              if ( *v5 == 45 )
              {
                v6 = v7;
                ++v5;
                v7 = 0;
                v9 = 1;
              }
              v10 = *v5;
              if ( (unsigned __int16)(*v5 - 48) > 9u )
                break;
              ++v5;
              v7 = v10 + 10 * v7 - 48;
              if ( !*v5 )
                goto LABEL_16;
            }
            v8 = 1;
LABEL_16:
            if ( !v9 )
              v6 = v7;
            if ( !v8 && v6 <= v7 && v6 && v7 )
            {
              do
              {
                v11 = (unsigned __int64)v6 >> 5;
                v12 = v6++ & 0x1F;
                ExemptUDPPortRangeMap[v11] |= 1 << v12;
              }
              while ( v6 <= v7 );
            }
            ++v5;
          }
        }
      }
    }
    if ( v4 )
      LODWORD(v3) = WfpPoolFree(&KeyValueInformation);
  }
  return v3;
}
