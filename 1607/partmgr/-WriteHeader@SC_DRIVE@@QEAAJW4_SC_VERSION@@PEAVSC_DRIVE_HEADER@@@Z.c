/*
 * XREFs of ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000CE54
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C000CD68 (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C0017B5C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 *     ?AllocatePool@SC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001E99C (-AllocatePool@SC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 */

__int64 __fastcall SC_DRIVE::WriteHeader(__int64 a1, int a2, __int64 a3)
{
  size_t v3; // r14
  __int64 v5; // r15
  unsigned __int8 *Pool; // rax
  unsigned __int8 *v9; // rsi
  int v10; // ebp
  unsigned __int8 v11; // al
  unsigned __int8 *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(unsigned int *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 40);
  Pool = (unsigned __int8 *)SC_ENVIRONMENT::AllocatePool(*(_DWORD *)(a1 + 32), a2, a3);
  v9 = Pool;
  if ( Pool )
  {
    memset(Pool, 0, v3);
    v13 = v9;
    if ( a2 <= 8 )
      v11 = a2 > 0;
    else
      v11 = 2;
    SC_DRIVE_HEADER::Format((SC_DRIVE_HEADER *)a3, v11, &v13);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(
            a1,
            v5,
            (unsigned int)v3,
            v9);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(
              a1,
              v5 + 536866816,
              (unsigned int)v3,
              v9);
      if ( v10 >= 0 )
      {
        *(_OWORD *)(a1 + 56) = *(_OWORD *)a3;
        *(_OWORD *)(a1 + 72) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(a1 + 88) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(a1 + 104) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(a1 + 120) = *(_OWORD *)(a3 + 64);
        *(_QWORD *)(a1 + 136) = *(_QWORD *)(a3 + 80);
      }
    }
    PC_ENVIRONMENT::FreePool(v9);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
