/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18005C5C0
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180059E70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C0F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CListViewHost::OnImageListChanged(CListViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 852) )
    return 0LL;
  v2 = CListViewHost::ResizeImageListsPerWorkArea((CListViewHost *)((char *)this - 128));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE89,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v2,
    v4);
  return v3;
}
