/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x1803CFAD4
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x1803CFE04 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1803D00C0 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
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
  struct DirectUI::Value *v16; // [rsp+50h] [rbp-21h] BYREF
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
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
      v16 = 0LL;
      v8 = (__int64)*DirectUI::Element::GetExtent((DirectUI::Element *)this, &v16);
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
      CValuePtr::Release(&v16);
    }
    ReleaseDC(0LL, v6);
    if ( v4 < 0 && v3 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1775b1541afe350d65c57b89cc476697_Traceguids);
      }
      DeleteObject(v3);
      return 0LL;
    }
  }
  return v3;
}
