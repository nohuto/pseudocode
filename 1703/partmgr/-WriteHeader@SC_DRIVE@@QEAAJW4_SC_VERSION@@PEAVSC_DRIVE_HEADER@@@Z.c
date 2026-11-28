/*
 * XREFs of ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0007A74
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C00077EC (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall SC_DRIVE::WriteHeader(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r15d
  __int64 v5; // r13
  unsigned __int8 *PoolWithTag; // rax
  unsigned __int8 *v9; // rsi
  unsigned int v10; // edx
  int v11; // ebp
  unsigned __int8 *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a1 + 72);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x6D506353u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v3);
    v13 = v9;
    if ( a2 <= 8 )
      v10 = a2 > 0;
    else
      v10 = 2;
    SC_DRIVE_HEADER::Format((SC_DRIVE_HEADER *)a3, v10, &v13);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(
            a1,
            v5,
            v3,
            v9);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(
              a1,
              v5 + 536866816,
              v3,
              v9);
      if ( v11 >= 0 )
      {
        *(_OWORD *)(a1 + 88) = *(_OWORD *)a3;
        *(_OWORD *)(a1 + 104) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(a1 + 120) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(a1 + 136) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(a1 + 152) = *(_OWORD *)(a3 + 64);
        *(_QWORD *)(a1 + 168) = *(_QWORD *)(a3 + 80);
      }
    }
    ExFreePoolWithTag(v9, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v11;
}
