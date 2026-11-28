/*
 * XREFs of ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0004E20
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C0004F20 (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C00058E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     ?FreePool@SC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C0016E3C (-FreePool@SC_ENVIRONMENT@@SAXPEAX@Z.c)
 *     ?AllocatePool@SC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C0016E48 (-AllocatePool@SC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 */

__int64 __fastcall SC_DRIVE::WriteHeader(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v5; // r14d
  __int64 v7; // r12
  __int64 v8; // r15
  unsigned __int8 *Pool; // rax
  unsigned __int8 *v10; // rbp
  unsigned int v11; // r9d
  int v12; // esi
  unsigned __int8 *v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 32);
  v7 = a2;
  v8 = v3 + 536866816;
  Pool = (unsigned __int8 *)SC_ENVIRONMENT::AllocatePool(v5, a2, a3);
  v10 = Pool;
  if ( Pool )
  {
    memset(Pool, 0, v5);
    v14 = v10;
    SC_DRIVE_HEADER::Format((SC_DRIVE_HEADER *)a3, ScDriveHeaderVersions[v7], &v14, v11);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(
            a1,
            v3,
            v5,
            v10);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(
              a1,
              v8,
              v5,
              v10);
      if ( v12 >= 0 )
      {
        *(_OWORD *)(a1 + 56) = *(_OWORD *)a3;
        *(_OWORD *)(a1 + 72) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(a1 + 88) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(a1 + 104) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(a1 + 120) = *(_OWORD *)(a3 + 64);
        *(_QWORD *)(a1 + 136) = *(_QWORD *)(a3 + 80);
      }
    }
    SC_ENVIRONMENT::FreePool(v10);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v12;
}
