/*
 * XREFs of ?CanPinAppShortcut@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x1805677F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 */

__int64 __fastcall CAppResolver::CanPinAppShortcut(CAppResolver *this, struct IShellLinkW *a2, struct IShellItem *a3)
{
  void *v7[10]; // [rsp+20h] [rbp-78h] BYREF

  AppResolverTelemetry::WatchCurrentThread((__int64)v7, (__int64)"AppResolver_CanPinAppShortcut");
  LODWORD(this) = CAppResolver::_CanPinAppImpl((CAppResolver *)((char *)this - 8), a3, a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v7);
  return (unsigned int)this;
}
