/*
 * XREFs of ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800252A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x180025330 (-_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1801246F4 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     SetThreadpoolWait_0 @ 0x1801A523A (SetThreadpoolWait_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::Exec(CRegistryChangeListener *this, const struct _GUID *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  void (__fastcall *v6)(void *); // rax
  void *v7; // rcx

  v3 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    if ( !a2 )
      return (unsigned int)-2147221248;
    v5 = 0x4B2FFA9E23F53115LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x4B2FFA9E23F53115LL )
      v5 = 0x971D0D7C43B93180uLL - *(_QWORD *)a2->Data4;
    if ( v5 || a3 )
    {
      return (unsigned int)-2147221248;
    }
    else
    {
      CRegistryChangeListener::_RestoreChangeCallback(this);
      SetThreadpoolWait_0(*((PTP_WAIT *)this + 5), *((HANDLE *)this + 3), 0LL);
      v6 = (void (__fastcall *)(void *))*((_QWORD *)this + 7);
      v7 = (void *)*((_QWORD *)this + 9);
      if ( v6 == SystemSettings::Environment::RegistryObserver::_s_RegistryChangeCallback )
        SystemSettings::Environment::RegistryObserver::_s_RegistryChangeCallback(v7);
      else
        v6(v7);
    }
  }
  return v3;
}
