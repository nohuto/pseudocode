/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DB860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC9A8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        CSelectGroupByColumnCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  const struct _GUID *v6; // rdx
  int ViewSettingsFromSite; // ebx
  struct IUnknown *v8; // rcx
  void *v10; // [rsp+20h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-40h] BYREF

  ppvOut = 0LL;
  *a4 = 16;
  if ( !(unsigned int)operator==((__int64)this + 64, (__int64)&PKEY_Null)
    || IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
  {
    v8 = (struct IUnknown *)*((_QWORD *)this - 1);
    v10 = 0LL;
    ViewSettingsFromSite = _GetViewSettingsFromSite(v8, v6, &v10);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _BYTE *, _BYTE *))(*(_QWORD *)v10 + 24LL))(
                               v10,
                               v13,
                               v12);
      if ( ViewSettingsFromSite >= 0 )
      {
        if ( (unsigned int)operator==((__int64)v13, (__int64)this + 64) )
          *a4 |= 8u;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  else
  {
    ViewSettingsFromSite = 0;
    *a4 |= 2u;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)ViewSettingsFromSite;
}
