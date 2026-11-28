/*
 * XREFs of ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A0350
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A14FC (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAddColumnCommand::GetState(
        struct IUnknown **this,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // edi
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v10[4]; // [rsp+3Ch] [rbp-1Ch] BYREF

  *a4 = 0;
  v8 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(this - 1), a2, &v8);
  if ( ViewSettingsFromSite >= 0 )
  {
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, char *, int *))(*(_QWORD *)v8 + 216LL))(
                             v8,
                             0LL,
                             (char *)this + 64,
                             &v9);
    if ( ViewSettingsFromSite >= 0 )
    {
      if ( !v9 )
        *a4 = 1;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, char *, _BYTE *))(*(_QWORD *)v8 + 152LL))(
                               v8,
                               (char *)this + 64,
                               v10);
      if ( ViewSettingsFromSite >= 0 && (v10[0] & 0x10) != 0 )
        *a4 |= 8u;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)ViewSettingsFromSite;
}
