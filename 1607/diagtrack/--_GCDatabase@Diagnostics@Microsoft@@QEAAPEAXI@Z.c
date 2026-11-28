/*
 * XREFs of ??_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800945E4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::CDatabase *__fastcall Microsoft::Diagnostics::CDatabase::`scalar deleting destructor'(
        HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
    RegCloseKey(v2);
  operator delete(this);
  return (Microsoft::Diagnostics::CDatabase *)this;
}
