/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x180453F18
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x1804542C0 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1804544F4 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 */

HBITMAP __fastcall CopyTileAnimationUtils::CreateBitmapFromElement(struct tagRECT *this, struct DirectUI::Element *a2)
{
  HBITMAP v3; // rdi
  int v4; // r15d
  HDC DC; // rax
  HDC v6; // r14
  HDC CompatibleDC; // rsi
  __int64 v8; // rbx
  WORD DeviceCaps; // ax
  HBITMAP v10; // rax
  HGDIOBJ v11; // r12
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-41h]
  HDC__ v14[2]; // [rsp+40h] [rbp-31h] BYREF
  void *ppvBits; // [rsp+48h] [rbp-29h] BYREF
  RECT rc; // [rsp+50h] [rbp-21h] BYREF
  struct DirectUI::Value *v17; // [rsp+60h] [rbp-11h] BYREF
  BITMAPINFO pbmi; // [rsp+68h] [rbp-9h] BYREF

  v3 = 0LL;
  v4 = -2147467259;
  DC = GetDC(0LL);
  v6 = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v17 = 0LL;
      v8 = (__int64)*DirectUI::Element::GetExtent((DirectUI::Element *)this, &v17);
      memset_0(&pbmi, 0, sizeof(pbmi));
      pbmi.bmiHeader.biSize = 40;
      *(_QWORD *)&pbmi.bmiHeader.biWidth = v8;
      pbmi.bmiHeader.biPlanes = 1;
      DeviceCaps = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      ppvBits = 0LL;
      pbmi.bmiHeader.biBitCount = DeviceCaps;
      pbmi.bmiHeader.biSizeImage = 4 * v8 * HIDWORD(v8);
      v10 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v3 = v10;
      if ( v10 )
      {
        v11 = SelectObject(CompatibleDC, v10);
        if ( v11 )
        {
          *(_QWORD *)&rc.right = v8;
          rc.left = 0;
          rc.top = 0;
          *(_QWORD *)&v14[0].unused = 0LL;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v4 = CopyTileAnimationUtils::PaintElementTree(
                 (CopyTileAnimationUtils *)CompatibleDC,
                 v14,
                 (const struct tagPOINT *const)&rc,
                 this,
                 (struct DirectUI::Element *)this,
                 v13);
          SelectObject(CompatibleDC, v11);
        }
      }
      DeleteDC(CompatibleDC);
      CValuePtr::Release(&v17);
    }
    ReleaseDC(0LL, v6);
    if ( v4 < 0 && v3 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, (__int64)&WPP_299cadda9e5d85a2419dc88660e7179b_Traceguids);
      DeleteObject(v3);
      return 0LL;
    }
  }
  return v3;
}
