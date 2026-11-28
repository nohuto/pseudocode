/*
 * XREFs of ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x180299274
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180297880 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1FB0 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18029917C (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::_AddLocationInBrowser(CCommonPlaceFolder *this, const struct _GUID *a2)
{
  IUnknown *v2; // rcx
  int CurrentItem; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 15);
  punk = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(v2, a2, (void **)&punk);
  if ( CurrentItem >= 0 )
    CurrentItem = CCommonPlaceFolder::_AddItem(punk);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return (unsigned int)CurrentItem;
}
