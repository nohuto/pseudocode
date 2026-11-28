/*
 * XREFs of ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x1803B35E4
 * Callers:
 *     _lambda_1225476409b261e529629d1814a46045_::operator() @ 0x1803B0770 (_lambda_1225476409b261e529629d1814a46045_--operator().c)
 * Callees:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180059990 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CListViewHost::PlaceItemWithLogicalDisplacement(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        int a5,
        struct tagPOINT *a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v10; // [rsp+30h] [rbp+8h]

  v10.y = a3->y + a5 * a4->y / 96;
  v10.x = a5 * a4->x / 96 + a3->x;
  *a6 = v10;
  v6 = CListViewHost::SetItemPosition((CListViewHost *)((char *)this + 72), a2, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3A8,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
