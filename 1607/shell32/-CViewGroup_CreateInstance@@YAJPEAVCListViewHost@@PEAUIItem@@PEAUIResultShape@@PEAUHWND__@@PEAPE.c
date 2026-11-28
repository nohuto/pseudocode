/*
 * XREFs of ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x180443F08
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180446978 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CViewGroup@@QEAA@PEAVCListViewHost@@PEAUIItem@@@Z @ 0x180443CBC (--0CViewGroup@@QEAA@PEAVCListViewHost@@PEAUIItem@@@Z.c)
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180444FE8 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x180445A10 (-Release@CViewGroup@@UEAAKXZ.c)
 */

__int64 __fastcall CViewGroup_CreateInstance(
        struct CListViewHost *a1,
        struct IItem *a2,
        struct IResultShape *a3,
        HWND a4,
        struct CViewGroup **a5)
{
  int inited; // edi
  CViewGroup *v10; // rax
  volatile signed __int32 *v11; // rbx

  inited = -2147024882;
  *a5 = 0LL;
  v10 = (CViewGroup *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  if ( v10 )
    v11 = (volatile signed __int32 *)CViewGroup::CViewGroup(v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    inited = CViewGroup::InitCollection((CViewGroup *)v11, a3, a4);
    if ( inited >= 0 )
    {
      *a5 = (struct CViewGroup *)v11;
      _InterlockedIncrement(v11 + 4);
    }
    CViewGroup::Release((CViewGroup *)v11);
  }
  return (unsigned int)inited;
}
