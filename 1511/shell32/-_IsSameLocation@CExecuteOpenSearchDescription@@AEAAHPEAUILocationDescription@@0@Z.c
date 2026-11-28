/*
 * XREFs of ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x1804D4DE4
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804D4F98 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_IsSameLocation(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        struct ILocationDescription *a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  __int64 v6; // rax
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = 0;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v3 + 192))(
         a2,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v9) >= 0 )
  {
    v6 = *(_QWORD *)a3;
    v10 = 0LL;
    if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v6 + 192))(
           a3,
           &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
           &v10) < 0 )
    {
LABEL_11:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
      goto LABEL_12;
    }
    memset(&propvar1, 0, sizeof(propvar1));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
           v9,
           L"OpenSearchQueryTemplate",
           &propvar1) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
             v9,
             L"OpenSearchListTemplate",
             &propvar1) < 0 )
      {
LABEL_10:
        PropVariantClear(&propvar1);
        goto LABEL_11;
      }
      memset(&propvar2, 0, sizeof(propvar2));
      v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
             v10,
             L"OpenSearchListTemplate",
             &propvar2);
    }
    else
    {
      memset(&propvar2, 0, sizeof(propvar2));
      v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
             v10,
             L"OpenSearchQueryTemplate",
             &propvar2);
    }
    if ( v7 >= 0 )
      LOBYTE(v4) = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) == 0;
    PropVariantClear(&propvar2);
    goto LABEL_10;
  }
LABEL_12:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return v4;
}
