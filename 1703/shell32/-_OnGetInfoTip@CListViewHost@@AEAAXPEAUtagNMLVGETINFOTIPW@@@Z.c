/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803B27A4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800CB4B8 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1803B1854 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

void __fastcall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  struct IItem **v2; // r15
  LPWSTR *v5; // r14
  int v6; // esi
  signed int iItem; // edx
  CListViewHost *v8; // rcx
  const unsigned __int16 *pszText; // rdi
  int InfoTipText; // eax
  struct IItem *v11; // rcx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+20h] [rbp-68h] BYREF
  struct IItem *v13; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF

  v2 = (struct IItem **)((char *)this + 1032);
  SafeRelease<IShellFolder3>((__int64 *)this + 129);
  v5 = (LPWSTR *)((char *)this + 1040);
  CoTaskMemFree(*((LPVOID *)this + 130));
  *((_QWORD *)this + 130) = 0LL;
  v6 = 1;
  SHGetSetSettings(&v12, 0x2000u, 0);
  if ( (*(_WORD *)&v12 & 0x800) == 0 || !a2->pszText )
    goto LABEL_14;
  iItem = a2->iItem;
  v13 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, iItem, &v13) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
      pszText = a2->pszText;
    pv = 0LL;
    InfoTipText = CListViewHost::_GetInfoTipText(v8, v13, pszText, (unsigned __int16 **)&pv);
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v11 = v13;
        *v2 = v13;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 8LL))(v11);
        if ( pszText )
          SHStrDupW(pszText, v5);
      }
    }
    else
    {
      v6 = 0;
      StringCchCopyW((char *)a2->pszText, a2->cchTextMax, (char *)pv);
    }
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  if ( v6 )
LABEL_14:
    *a2->pszText = 0;
}
