/*
 * XREFs of ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HPEAU3@@Z @ 0x1803AF4D8
 * Callers:
 *     _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4 (_lambda_189914dff71b4682c1f295e71cb85ca9_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800C6E80 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CListViewHost::PlaceItemWithLogicalDisplacement(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        int a5,
        struct tagPOINT *a6)
{
  struct tagPOINT *v6; // rdi
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  struct tagPOINT *v12; // rbx
  int v13; // eax
  unsigned int v14; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = a6;
  if ( a6 )
    *a6 = 0LL;
  v9 = a5 * a4->y;
  LODWORD(a6) = a5 * a4->x / 96;
  v10 = (unsigned __int64)(715827883LL * v9) >> 32;
  v11 = (_DWORD)a6 + a3->x;
  HIDWORD(a6) = ((unsigned int)v10 >> 31) + (v10 >> 4);
  HIDWORD(a6) += a3->y;
  LODWORD(a6) = v11;
  v12 = a6;
  v13 = CListViewHost::SetItemPosition((CListViewHost *)((char *)this + 72), a2, (const struct tagPOINT *)&a6);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( v6 )
      *v6 = (struct tagPOINT)v12;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x409,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
}
