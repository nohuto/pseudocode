/*
 * XREFs of ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x18027335C
 * Callers:
 *     ?GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180270430 (-GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802705D0 (-GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180014A64 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x180276378 (-_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z.c)
 */

void __fastcall CPlayMusicCommand::_EnsurePlayMusicMode(CPlayMusicCommand *this, struct IShellItemArray *a2)
{
  WCHAR *v4; // rcx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  void *v6; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    LODWORD(pszStr1) = 0;
    *((_DWORD *)this + 13) = 1;
    if ( _SelectionContainsItems(a2, (unsigned int *)&pszStr1) )
    {
      if ( (_DWORD)pszStr1 == 1 )
      {
        v6 = 0LL;
        if ( (int)IShellItemArray_GetItemAt(a2, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &PKEY_ItemType,
                 &pszStr1) >= 0
            && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory")) )
          {
            *((_DWORD *)this + 13) = 3;
          }
          v4 = (WCHAR *)pszStr1;
          pszStr1 = 0LL;
          CoTaskMemFree(v4);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
      }
      else if ( (unsigned int)pszStr1 > 1 )
      {
        *((_DWORD *)this + 13) = 2;
      }
    }
  }
}
