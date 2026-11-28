/*
 * XREFs of ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x180270570
 * Callers:
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x180347730 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompWindowThumbnail::_GetSize(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        struct tagSIZE *a4)
{
  unsigned int v5; // r9d
  struct tagSIZE v6; // rax

  v5 = 0;
  if ( a2 )
  {
    v6 = *a2;
  }
  else
  {
    if ( !a3 )
      return (unsigned int)DwmpQueryWindowThumbnailSourceSize(
                             *((_QWORD *)this + 72),
                             (*((unsigned __int8 *)this + 600) >> 4) & 1,
                             a4);
    v6 = (struct tagSIZE)__PAIR64__(a3->bottom - a3->top, a3->right - a3->left);
  }
  *a4 = v6;
  return v5;
}
