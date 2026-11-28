/*
 * XREFs of ??$ExecuteReader@V_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@Z @ 0x180158398
 * Callers:
 *     ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x180158330 (-GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800744D0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_55dd35247359f778cf6aad0ce20c5cf3_>(
        PSRWLOCK *this,
        __int64 a2)
{
  __int64 (*Ptr)(void); // rax
  char IsResourceReady; // al
  bool (__fastcall *v6)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *); // rax
  bool v7; // al
  signed int v8; // edi

  Ptr = (__int64 (*)(void))(*this)->Ptr;
  if ( (char *)Ptr == (char *)CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
    IsResourceReady = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  else
    IsResourceReady = Ptr();
  if ( !IsResourceReady
    || ((AcquireSRWLockShared(this[1]),
         v6 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *))(*this)->Ptr,
         v6 != CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady)
      ? (v7 = v6((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this))
      : (v7 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this)),
        !v7
      ? (v8 = -2147024875)
      : (***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 616LL), v8 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0),
        ReleaseSRWLockShared(this[1]),
        v8 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v8 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v8 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 616LL);
      v8 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v8;
}
