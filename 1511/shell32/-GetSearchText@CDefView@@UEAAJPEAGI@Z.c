/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x1800821B0
 * Callers:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180099720 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1802AE680 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     FindIDListbyFilterFlags @ 0x1801132E0 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  v3 = a3;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 67)) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &pv);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else
  {
    if ( *((_QWORD *)this + 44) || (v6 = (const unsigned __int16 *)*((_QWORD *)this + 111)) == 0LL )
      v6 = &pvParam;
    v7 = StringCchCopyW(a2, v3, v6);
  }
  ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&v10);
  return (unsigned int)v7;
}
