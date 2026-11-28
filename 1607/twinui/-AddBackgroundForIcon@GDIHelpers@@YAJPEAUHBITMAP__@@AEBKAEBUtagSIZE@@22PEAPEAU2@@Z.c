/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18001FEDC
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x180062AE0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18002011C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        HBITMAP a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  unsigned int LastError; // r15d
  HDC v10; // rdi
  HDC v11; // rax
  HDC v12; // rbx
  HGDIOBJ v13; // r14
  const char *v14; // r9
  HBITMAP v15; // rax
  HBITMAP v16; // r13
  HGDIOBJ v17; // r14
  LONG cx; // r10d
  const struct tagRECT *cy; // r8
  LONG v20; // eax
  int v21; // r11d
  int v22; // r9d
  int hSection; // [rsp+20h] [rbp-E0h]
  unsigned int hSectiona; // [rsp+20h] [rbp-E0h]
  bool offset; // [rsp+28h] [rbp-D8h]
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-A0h] BYREF
  const struct tagSIZE *v28; // [rsp+68h] [rbp-98h]
  HBITMAP v29; // [rsp+70h] [rbp-90h]
  const struct tagSIZE *v30; // [rsp+78h] [rbp-88h]
  struct tagSIZE *v31; // [rsp+80h] [rbp-80h]
  HGDIOBJ ha; // [rsp+88h] [rbp-78h]
  void *ppvBits; // [rsp+90h] [rbp-70h] BYREF
  char pv[4]; // [rsp+98h] [rbp-68h] BYREF
  int wSrc; // [rsp+9Ch] [rbp-64h]
  int hSrc; // [rsp+A0h] [rbp-60h]
  HDC__ rcSrc; // [rsp+B8h] [rbp-48h] BYREF
  int v38; // [rsp+BCh] [rbp-44h]
  LONG v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C4h] [rbp-3Ch]
  BITMAPINFO pbmi; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v30 = a5;
  v31 = a6;
  v28 = a4;
  v29 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  LastError = 0;
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    v11 = CreateCompatibleDC(CompatibleDC);
    v12 = v11;
    if ( v11 )
    {
      ha = SelectObject(v11, h);
      v13 = ha;
      if ( GetObjectW(h, 32, pv) )
      {
        pbmi.bmiHeader.biSize = 44;
        memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
        pbmi.bmiHeader.biWidth = *a3;
        pbmi.bmiHeader.biHeight = a3[1];
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        v15 = CreateDIBSection(v10, &pbmi, 0, &ppvBits, 0LL, 0);
        *(_QWORD *)&ftn[0].BlendOp = v15;
        v16 = v15;
        if ( v15 )
        {
          v17 = SelectObject(v10, v15);
          cx = v28->cx;
          cy = (const struct tagRECT *)(unsigned int)v28->cy;
          rcSrc.unused = (*a3 - v28->cx) / 2;
          v20 = a3[1] - (_DWORD)cy;
          v39 = cx + rcSrc.unused;
          v38 = v20 / 2;
          v40 = (_DWORD)cy + v20 / 2;
          GDIHelpers::FillRectARGB(v10, &rcSrc, cy, *(_DWORD *)v29, hSectiona, offset);
          v21 = hSrc;
          v22 = wSrc;
          ftn[0] = (BLENDFUNCTION)33488896;
          if ( v30->cx < wSrc )
            v22 = v30->cx;
          if ( v30->cy < hSrc )
            v21 = v30->cy;
          GdiAlphaBlend(v10, (*a3 - v22) / 2, (a3[1] - v21) / 2, v22, v21, v12, 0, 0, wSrc, hSrc, ftn[0]);
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          *v31 = (struct tagSIZE)v16;
          SelectObject(v10, v17);
          v13 = ha;
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (unsigned int)"shell\\inc\\gdihelpers.h",
            (const char *)0x8007000ELL,
            hSectiona);
        }
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(ftn);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x181,
                      (unsigned int)"shell\\inc\\gdihelpers.h",
                      v14);
      }
      SelectObject(v12, v13);
      DeleteDC(v12);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (unsigned int)"shell\\inc\\gdihelpers.h",
        (const char *)0x8007000ELL,
        hSection);
    }
    DeleteDC(v10);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (unsigned int)"shell\\inc\\gdihelpers.h",
      (const char *)0x8007000ELL,
      hSection);
  }
  return LastError;
}
