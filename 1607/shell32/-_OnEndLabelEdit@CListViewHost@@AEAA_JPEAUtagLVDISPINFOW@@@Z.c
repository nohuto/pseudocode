/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180448758
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnEndLabelEdit(HWND *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  int v4; // esi
  HWND v6; // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-20h]
  struct IListControlHost *v10; // [rsp+38h] [rbp-18h] BYREF
  struct IItem *v11; // [rsp+40h] [rbp-10h] BYREF

  iItem = a2->item.iItem;
  v4 = 0;
  v11 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, iItem, &v11) < 0 )
    goto LABEL_7;
  v6 = this[36];
  IUnknown_Set((IUnknown **)v6 + 6, 0LL);
  *((_DWORD *)v6 + 14) = -1;
  v10 = 0LL;
  v7 = 1;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
  {
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v10 + 224LL))(v10);
    if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v10 + 104LL))(
           v10,
           v11,
           a2->item.pszText,
           0LL) < 0 )
    {
      LODWORD(v9) = a2->item.iItem;
      HIDWORD(v9) = a2->item.iGroup;
      (*(void (__fastcall **)(HWND, __int64, LPWSTR, _QWORD))(*(_QWORD *)this[38] + 440LL))(
        this[38],
        v9,
        a2->item.pszText,
        0LL);
    }
    else
    {
      v4 = 1;
      SetFocus(this[32]);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  if ( !v4 )
LABEL_7:
    v7 = 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return v7;
}
