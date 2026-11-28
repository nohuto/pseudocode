/*
 * XREFs of StampIconForElevation @ 0x18027D690
 * Callers:
 *     ?_StampIcons@@YAXPEAPEAUHICON__@@@Z @ 0x1802819A8 (-_StampIcons@@YAXPEAPEAUHICON__@@@Z.c)
 *     SHELL32_StampIconForElevation @ 0x1802C12D0 (SHELL32_StampIconForElevation.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHStampIcon @ 0x18027D2FC (SHStampIcon.c)
 */

__int64 __fastcall StampIconForElevation(HICON a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SHStampIcon(a1, SIID_SHIELD, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xEEB,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
