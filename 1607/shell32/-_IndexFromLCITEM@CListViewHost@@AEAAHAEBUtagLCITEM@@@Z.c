/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180447CA4
 * Callers:
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1804441A0 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180444300 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180444930 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1804459C0 (-RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180445EF0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800BCB6C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 */

__int64 __fastcall CListViewHost::_IndexFromLCITEM(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v2; // edi
  unsigned int v5; // edx
  struct IItem *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = -1;
  if ( *(_QWORD *)a2 )
  {
    v5 = *((_DWORD *)a2 + 2);
    v7 = 0LL;
    if ( (int)CListViewHost::_GetItem(this, v5, &v7) >= 0
      && ((unsigned int)SHIsSameObject(
                          *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2,
                          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v7)
       || (*(int (__fastcall **)(struct IItem *, _QWORD, int *))(*(_QWORD *)v7 + 48LL))(v7, *(_QWORD *)a2, &v8) >= 0
       && !v8) )
    {
      v2 = *((_DWORD *)a2 + 2);
    }
    if ( *((_DWORD *)a2 + 2) == -1 )
      v2 = CListViewHost::ItemToListViewIndex(this, *(struct IItem **)a2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  }
  return v2;
}
