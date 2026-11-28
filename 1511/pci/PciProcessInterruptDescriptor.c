/*
 * XREFs of PciProcessInterruptDescriptor @ 0x1C002EEB4
 * Callers:
 *     PciProcessStartResources @ 0x1C002EFC0 (PciProcessStartResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     memset @ 0x1C0009240 (memset.c)
 */

__int64 __fastcall PciProcessInterruptDescriptor(__int64 a1, char *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int16 v6; // cx
  __int64 v8; // rbp
  ULONGLONG v9; // rcx
  PVOID PoolWithTag; // rax
  void *v12; // rcx
  SIZE_T v13; // r13
  PVOID v14; // rax
  PVOID v15; // r12
  char v16; // cl
  _BYTE v17[4]; // [rsp+20h] [rbp-68h] BYREF
  int v18; // [rsp+24h] [rbp-64h]

  v6 = *(_WORD *)(a3 + 2);
  v8 = a4;
  if ( (v6 & 2) == 0 )
  {
    *(_DWORD *)a5 = 1;
    if ( *(_DWORD *)(a3 + 8) > 0xFFu )
      *(_BYTE *)(a1 + 844) = 0;
    else
      *(_BYTE *)(a1 + 844) = *(_BYTE *)(a3 + 8);
    return 0LL;
  }
  if ( *(_DWORD *)a2 < a4 + 1 )
    return 3221225993LL;
  if ( *(_DWORD *)&a2[88 * a4 + 8] != 3 )
    return 3221225485LL;
  if ( (v6 & 4) != 0 )
    *(_BYTE *)(a5 + 5) = 1;
  if ( *(_DWORD *)(a1 + 976) == 2 )
  {
    *(_DWORD *)a5 = 2;
    v9 = *(unsigned __int8 *)(a3 + 6);
    *(_OWORD *)(a5 + 16) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a5 + 32) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a5 + 48) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a5 + 64) = *(_OWORD *)(a2 + 56);
    *(_OWORD *)(a5 + 80) = *(_OWORD *)(a2 + 72);
    *(_QWORD *)(a5 + 96) = *((_QWORD *)a2 + 11);
    *(_BYTE *)(a5 + 8) = RtlFindMostSignificantBit(v9);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 976) != 3 )
    return 3221225485LL;
  if ( a4 >= *(_DWORD *)a2 )
    return 3221225993LL;
  *(_DWORD *)a5 = 3;
  if ( a4 )
    goto LABEL_24;
  if ( *(_QWORD *)(a5 + 32) )
    goto LABEL_20;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 4LL * *(unsigned int *)(a1 + 980), 0x42696350u);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a5 + 32) = PoolWithTag;
LABEL_20:
    memset(*(void **)(a5 + 32), 0, 4LL * *(unsigned int *)(a1 + 980));
    v12 = *(void **)(a5 + 40);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0x42696350u);
      *(_QWORD *)(a5 + 40) = 0LL;
    }
    v13 = (unsigned int)(88 * (*(_DWORD *)a2 - 1) + 96);
    v14 = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 0x42696350u);
    v15 = v14;
    if ( v14 )
    {
      memmove(v14, a2, (unsigned int)v13);
      *(_QWORD *)(a5 + 40) = v15;
      PciReadDeviceConfig(a1, v17, *(unsigned __int8 *)(a1 + 53), 0xCu);
      v16 = v18 & 7;
      *(_DWORD *)(a5 + 12) = v18 & 0xFFFFFFF8;
      *(_BYTE *)(a5 + 8) = v16;
LABEL_24:
      *(_DWORD *)(a5 + 24) = v8 + 1;
      if ( (unsigned int)v8 < *(_DWORD *)(a1 + 980) )
        *(_DWORD *)(*(_QWORD *)(a5 + 32) + 4 * v8) = v8;
      return 0LL;
    }
  }
  return 3221225626LL;
}
