/*
 * XREFs of ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x1805AD418
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1805ADDF4 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CScreenShooter::_Grab(const struct Geometry::CRect *a1, HBITMAP *a2)
{
  HDC hdcSrc; // rsi
  signed int Error; // edi
  HDC CompatibleDC; // rbx
  int v7; // r12d
  int cy; // r13d
  HBITMAP v9; // rbp
  HGDIOBJ v10; // rax
  int x1; // [rsp+30h] [rbp-58h]
  int y1; // [rsp+38h] [rbp-50h]
  HBITMAP CompatibleBitmap; // [rsp+98h] [rbp+10h] BYREF
  HGDIOBJ h; // [rsp+A0h] [rbp+18h]

  *a2 = 0LL;
  hdcSrc = GetDC(0LL);
  if ( !hdcSrc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  CompatibleDC = CreateCompatibleDC(hdcSrc);
  if ( CompatibleDC || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v7 = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
    cy = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, cy);
    v9 = CompatibleBitmap;
    if ( !CompatibleBitmap )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_12;
    }
    v10 = SelectObject(CompatibleDC, v9);
    y1 = *((_DWORD *)a1 + 1);
    x1 = *(_DWORD *)a1;
    h = v10;
    if ( BitBlt(CompatibleDC, 0, 0, v7, cy, hdcSrc, x1, y1, 0xCC0020u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        SelectObject(CompatibleDC, h);
LABEL_12:
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&CompatibleBitmap);
        goto LABEL_13;
      }
    }
    CompatibleBitmap = 0LL;
    *a2 = v9;
    goto LABEL_11;
  }
LABEL_13:
  ReleaseDC(0LL, hdcSrc);
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}
