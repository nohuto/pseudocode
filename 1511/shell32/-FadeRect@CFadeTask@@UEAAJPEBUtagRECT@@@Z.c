/*
 * XREFs of ?FadeRect@CFadeTask@@UEAAJPEBUtagRECT@@@Z @ 0x18053F040
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopFade@CFadeTask@@AEAAXH@Z @ 0x18053F3EC (-_StopFade@CFadeTask@@AEAAXH@Z.c)
 */

__int64 __fastcall CFadeTask::FadeRect(CFadeTask *this, const struct tagRECT *a2)
{
  unsigned int v3; // edi
  BOOL v4; // r15d
  int x1; // r12d
  int y1; // r13d
  int v7; // ebp
  int cy; // r14d
  HDC DC; // rax
  HDC hdcSrc; // rsi
  HDC CompatibleDC; // rax
  HBITMAP CompatibleBitmap; // rax

  v3 = 0;
  v4 = 0;
  *(struct tagRECT *)((char *)this + 24) = *a2;
  x1 = *((_DWORD *)this + 6);
  y1 = *((_DWORD *)this + 7);
  v7 = *((_DWORD *)this + 8) - x1;
  cy = *((_DWORD *)this + 9) - y1;
  DC = GetDC(0LL);
  hdcSrc = DC;
  if ( !DC )
    goto LABEL_8;
  if ( *((_QWORD *)this + 5) )
    goto LABEL_6;
  CompatibleDC = CreateCompatibleDC(DC);
  *((_QWORD *)this + 5) = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, cy);
    *((_QWORD *)this + 6) = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      *((_QWORD *)this + 7) = SelectObject(*((HDC *)this + 5), CompatibleBitmap);
LABEL_6:
      BitBlt(*((HDC *)this + 5), 0, 0, v7, cy, hdcSrc, x1, y1, 0xCC0020u);
      v4 = SHCreateThread(CFadeTask::s_FadeThreadProc, this, 0, (LPTHREAD_START_ROUTINE)CFadeTask::s_FadeSyncProc);
    }
  }
  ReleaseDC(0LL, hdcSrc);
  if ( !v4 )
  {
LABEL_8:
    CFadeTask::_StopFade(this, 0);
    return (unsigned int)-2147467259;
  }
  return v3;
}
