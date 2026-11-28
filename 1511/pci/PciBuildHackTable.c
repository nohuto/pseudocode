/*
 * XREFs of PciBuildHackTable @ 0x1C0050B00
 * Callers:
 *     DriverEntry @ 0x1C0050070 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     PciOpenKey @ 0x1C0034998 (PciOpenKey.c)
 *     PciStringToUSHORT @ 0x1C00514A0 (PciStringToUSHORT.c)
 */

__int64 __fastcall PciBuildHackTable(void *a1)
{
  _DWORD *v1; // rbx
  void *v2; // r14
  ULONG v3; // r15d
  PVOID PoolWithTag; // rax
  _QWORD *v5; // rsi
  __int64 result; // rax
  NTSTATUS v7; // edi
  ULONG i; // r12d
  NTSTATUS v9; // eax
  __int64 v10; // r13
  unsigned int v11; // ecx
  char v12; // al
  HANDLE Handle; // [rsp+30h] [rbp-50h] BYREF
  NTSTATUS v14; // [rsp+38h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+3Ch] [rbp-44h] BYREF
  char KeyInformation[32]; // [rsp+40h] [rbp-40h] BYREF
  ULONG v17; // [rsp+60h] [rbp-20h]

  WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  v1 = 0LL;
  Handle = 0LL;
  v2 = 0LL;
  v3 = 0;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &Handle, &v14) )
  {
    v7 = ZwQueryKey(Handle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v7 < 0 )
    {
LABEL_10:
      if ( Handle )
        ZwClose(Handle);
      if ( v1 )
        ExFreePoolWithTag(v1, 0x42696350u);
      if ( v2 )
        ExFreePoolWithTag(v2, 0x42696350u);
      return (unsigned int)v7;
    }
    v3 = v17;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 24LL * (v3 + 1), 0x42696350u);
  v2 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_9;
  v5 = PoolWithTag;
  if ( !v3 )
    goto LABEL_4;
  v1 = ExAllocatePoolWithTag((POOL_TYPE)257, 0x44uLL, 0x42696350u);
  if ( !v1 )
  {
LABEL_9:
    v7 = -1073741670;
    goto LABEL_10;
  }
  for ( i = 0; i < v3; ++i )
  {
    v9 = ZwEnumerateValueKey(Handle, i, KeyValueFullInformation, v1, 0x44u, &ResultLength);
    v7 = v9;
    if ( v9 >= 0 )
    {
      if ( v1[1] == 3 && v1[3] == 8 )
      {
        v10 = *(_QWORD *)((char *)v1 + (unsigned int)v1[2]);
        if ( ((v1[4] - 16) & 0xFFFFFFEB) == 0 )
        {
          *v5 = 0LL;
          v5[1] = 0LL;
          v5[2] = 0LL;
          if ( (unsigned __int8)PciStringToUSHORT(v1 + 5, v5) )
          {
            if ( (unsigned __int8)PciStringToUSHORT(v1 + 7, (char *)v5 + 2) )
            {
              if ( ((v1[4] - 32) & 0xFFFFFFFB) == 0 )
              {
                if ( !(unsigned __int8)PciStringToUSHORT(v1 + 9, (char *)v5 + 4)
                  || !(unsigned __int8)PciStringToUSHORT(v1 + 11, (char *)v5 + 6) )
                {
                  continue;
                }
                *((_BYTE *)v5 + 17) |= 1u;
              }
              v11 = v1[4];
              if ( ((v11 - 20) & 0xFFFFFFEF) == 0 )
              {
                if ( !(unsigned __int8)PciStringToUSHORT((char *)v1 + 2 * ((unsigned __int64)v11 >> 1) + 12, &v14) )
                  continue;
                v12 = v14;
                *((_BYTE *)v5 + 17) |= 2u;
                *((_BYTE *)v5 + 16) = v12;
              }
              v5[1] = v10;
              v5 += 3;
            }
          }
        }
      }
    }
    else if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      goto LABEL_10;
    }
  }
  ExFreePoolWithTag(v1, 0x42696350u);
LABEL_4:
  if ( Handle )
    ZwClose(Handle);
  *(_WORD *)v5 = -1;
  result = 0LL;
  WPP_MAIN_CB.Dpc.DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))v2;
  return result;
}
