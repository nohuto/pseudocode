/*
 * XREFs of ?ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ @ 0x18001F540
 * Callers:
 *     ?ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ @ 0x18001DAE0 (-ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ.c)
 * Callees:
 *     ?AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z @ 0x18001FA80 (-AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CAppArrangementSingleTransitionTarget::ExecuteTag(CAppArrangementSingleTransitionTarget *this)
{
  int v2; // ecx
  const struct tagRECT *v3; // rdx
  int v4; // edi
  const struct tagRECT *v5; // rdx

  v2 = 0;
  v3 = (const struct tagRECT *)*((unsigned int *)this + 8);
  if ( (_DWORD)v3 == 4095 || *((_BYTE *)this + 145) && (unsigned int)((_DWORD)v3 - 45) > 1 )
    goto LABEL_17;
  v4 = *((_DWORD *)this + 9) >> 23;
  AdjustSourceRectForNonClientArea(*((HWND *)this + 6), v3, (struct tagRECT *)this + 4);
  LOBYTE(v4) = v4 & 1;
  if ( (_BYTE)v4 )
    AdjustSourceRectForNonClientArea(*((HWND *)this + 6), v5, (struct tagRECT *)this + 6);
  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 17) )
    *((_DWORD *)this + 9) &= ~0x200000u;
  v2 = DwmpTransitionWindowWithRects(
         *((_QWORD *)this + 6),
         *((_DWORD *)this + 9) ^ (*((_DWORD *)this + 8) ^ *((_DWORD *)this + 9)) & 0xFFFu,
         (char *)this + 64,
         (char *)this + 80);
  if ( v2 >= 0 )
  {
LABEL_17:
    if ( *((_QWORD *)this + 7) )
      return (unsigned int)DwmpTransitionWindow(*((_QWORD *)this + 7), *((_DWORD *)this + 10) & 0xFFFFF000 | 0x2B);
  }
  return (unsigned int)v2;
}
