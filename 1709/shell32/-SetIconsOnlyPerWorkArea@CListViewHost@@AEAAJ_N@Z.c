/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18005C614
 * Callers:
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18005BA50 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4___ @ 0x180059438 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4__.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  *(_QWORD *)v5 = &v7;
  v2 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4___(
         this,
         (__int64)v5);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4F,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2,
      v5[0]);
  return v3;
}
