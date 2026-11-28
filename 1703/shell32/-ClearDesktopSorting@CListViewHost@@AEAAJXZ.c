/*
 * XREFs of ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803AD2E4
 * Callers:
 *     _lambda_67646852113641270f190260c7056f74_::operator() @ 0x1803ACE1C (_lambda_67646852113641270f190260c7056f74_--operator().c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803AF5D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ClearDesktopSorting(CListViewHost *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    *(_BYTE *)(v2 + 1020) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1008) + 88LL))(*(_QWORD *)(v2 + 1008), 0LL);
    v3 = v4;
    if ( v4 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3BF,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    *((_BYTE *)this + 1020) = 0;
  }
  else
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B5,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v3;
}
