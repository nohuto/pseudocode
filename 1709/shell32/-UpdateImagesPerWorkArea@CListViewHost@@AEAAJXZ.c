/*
 * XREFs of ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C5EC
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___ @ 0x1800592F0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677__.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CListViewHost::UpdateImagesPerWorkArea(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CListViewHost *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  v1 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___(
         this,
         (__int64)&v6);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE61,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v1,
      v4);
  return v2;
}
