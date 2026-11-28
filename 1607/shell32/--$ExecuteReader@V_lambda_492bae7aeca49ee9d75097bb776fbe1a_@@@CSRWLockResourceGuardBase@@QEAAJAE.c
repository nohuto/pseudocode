/*
 * XREFs of ??$ExecuteReader@V_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@Z @ 0x1800741E0
 * Callers:
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1801033A0 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800744D0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x1800744F0 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_492bae7aeca49ee9d75097bb776fbe1a_>(
        PSRWLOCK *this,
        __int64 a2)
{
  __int64 (*Ptr)(void); // rax
  char IsResourceReady; // al
  bool (__fastcall *v6)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rax
  bool v7; // al
  unsigned int v8; // edi
  bool (__fastcall *v10)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rax
  bool v11; // al
  __int64 (__fastcall *v12)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rax
  int Resource; // eax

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
        !v7 ? (v8 = -2147024875) : (v8 = 0, ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL)),
        ReleaseSRWLockShared(this[1]),
        v8 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    v10 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr;
    if ( v10 == CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
      v11 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
    else
      v11 = v10((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
    if ( v11
      || ((v12 = (__int64 (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)[1].Ptr,
           v12 != CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_LoadResource)
        ? (Resource = v12((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this))
        : (Resource = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_LoadResource((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this)),
          v8 = Resource,
          Resource >= 0) )
    {
      v8 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v8;
}
