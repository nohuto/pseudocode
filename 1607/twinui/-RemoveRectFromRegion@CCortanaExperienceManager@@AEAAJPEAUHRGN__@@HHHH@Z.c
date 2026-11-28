/*
 * XREFs of ?RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z @ 0x18004D354
 * Callers:
 *     ?ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRECT@@11_N2PEAUHMONITOR__@@@Z @ 0x1800F68D0 (-ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRE.c)
 *     ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18035BC94 (-ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::RemoveRectFromRegion(
        CCortanaExperienceManager *this,
        HRGN a2,
        int a3,
        int a4,
        int x2,
        int y2)
{
  HRGN RectRgn; // rax
  HRGN v8; // rbx
  unsigned int v9; // edi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  RectRgn = CreateRectRgn(a3, a4, x2, y2);
  v8 = RectRgn;
  if ( RectRgn )
  {
    if ( CombineRgn(a2, a2, RectRgn, 4) )
    {
      v9 = 0;
      goto LABEL_4;
    }
    v11 = 1741LL;
  }
  else
  {
    v11 = 1740LL;
  }
  v9 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)0x80004005LL,
    -2);
LABEL_4:
  if ( v8 )
    DeleteObject(v8);
  return v9;
}
