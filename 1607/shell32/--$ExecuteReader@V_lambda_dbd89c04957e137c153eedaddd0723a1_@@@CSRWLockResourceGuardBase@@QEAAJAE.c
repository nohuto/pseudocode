/*
 * XREFs of ??$ExecuteReader@V_lambda_dbd89c04957e137c153eedaddd0723a1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_dbd89c04957e137c153eedaddd0723a1_@@@Z @ 0x1800742FC
 * Callers:
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180103410 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800744D0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_dbd89c04957e137c153eedaddd0723a1_>(
        PSRWLOCK *this,
        __int64 a2)
{
  __int64 (*Ptr)(void); // rax
  char IsResourceReady; // al
  bool (__fastcall *v6)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rax
  bool v7; // al
  signed int v8; // edi

  Ptr = (__int64 (*)(void))(*this)->Ptr;
  if ( (char *)Ptr == (char *)CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
    IsResourceReady = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  else
    IsResourceReady = Ptr();
  if ( !IsResourceReady
    || ((AcquireSRWLockShared(this[1]),
         v6 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr,
         v6 != CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady)
      ? (v7 = v6((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this))
      : (v7 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this)),
        !v7
      ? (v8 = -2147024875)
      : (***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL), v8 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0),
        ReleaseSRWLockShared(this[1]),
        v8 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v8 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v8 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1140LL);
      v8 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v8;
}
