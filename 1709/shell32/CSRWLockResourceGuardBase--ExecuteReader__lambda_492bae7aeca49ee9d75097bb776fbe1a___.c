/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___ @ 0x180080418
 * Callers:
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1800A2680 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800806F0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___(
        PSRWLOCK *this,
        __int64 a2)
{
  __int64 (*Ptr)(void); // rax
  char IsResourceReady; // al
  signed int v6; // ebx
  bool (__fastcall *v7)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rax
  bool v8; // al

  Ptr = (__int64 (*)(void))(*this)->Ptr;
  if ( (char *)Ptr == (char *)CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
    IsResourceReady = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  else
    IsResourceReady = Ptr();
  v6 = IsResourceReady == 0 ? 0x80070015 : 0;
  if ( IsResourceReady )
  {
    AcquireSRWLockShared(this[1]);
    v7 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr;
    if ( v7 == CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
      v8 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
    else
      v8 = v7((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
    v6 = !v8 ? 0x80070015 : 0;
    if ( v8 )
    {
      v6 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL);
    }
    ReleaseSRWLockShared(this[1]);
  }
  if ( v6 == -2147024875 )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v6 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v6 >= 0) )
    {
      v6 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v6;
}
