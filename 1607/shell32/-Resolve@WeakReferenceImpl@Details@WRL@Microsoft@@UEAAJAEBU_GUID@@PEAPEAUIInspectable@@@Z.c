/*
 * XREFs of ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032D30
 * Callers:
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032CA4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032F90 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x180033030 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  signed __int32 v4; // eax
  SystemSettings::Environment::SettingsEnvironmentImpl *v5; // rcx
  int (*v6)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  SystemSettings::Environment::SettingsEnvironmentImpl *v8; // rcx
  unsigned int v9; // edi
  void (*v10)(void); // rax

  *a3 = 0LL;
  do
  {
    v4 = *((_DWORD *)this + 4);
    if ( !v4 )
      return 0LL;
  }
  while ( v4 != _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v4 + 1, v4) );
  v5 = (SystemSettings::Environment::SettingsEnvironmentImpl *)*((_QWORD *)this + 3);
  v6 = **(int (***)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden, const struct _GUID *, void **))v5;
  if ( v6 == SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface )
    Interface = SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(v5, a2, (void **)a3);
  else
    Interface = ((__int64 (__fastcall *)(SystemSettings::Environment::SettingsEnvironmentImpl *, const struct _GUID *))v6)(
                  v5,
                  a2);
  v8 = (SystemSettings::Environment::SettingsEnvironmentImpl *)*((_QWORD *)this + 3);
  v9 = Interface;
  v10 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
  if ( (char *)v10 == (char *)SystemSettings::Environment::SettingsEnvironmentImpl::Release )
    SystemSettings::Environment::SettingsEnvironmentImpl::Release(v8);
  else
    v10();
  return v9;
}
