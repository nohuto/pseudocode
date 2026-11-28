/*
 * XREFs of ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1803C281C
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1803C3860 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1803C3FF8 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     CreateMappedBitmap @ 0x180530790 (CreateMappedBitmap.c)
 *     ImageList_Add @ 0x180530AD0 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x180530B40 (ImageList_AddMasked.c)
 */

void __fastcall CRegTreeOptions::CreateStandardImageList(CRegTreeOptions *this)
{
  UINT v2; // ebx
  LONG WindowLongW; // eax
  HWND v4; // rcx
  HDC CompatibleDC; // rdi
  HTHEME v6; // rsi
  HBITMAP v7; // r12
  int v8; // r13d
  __int64 v9; // r15
  HGDIOBJ v10; // rbx
  HBITMAP v11; // rbx
  HDC v12; // rax
  HDC v13; // r15
  HGDIOBJ v14; // rax
  int v15; // r13d
  __int64 v16; // rbx
  HBITMAP MappedBitmap; // rax
  HGDIOBJ h; // [rsp+68h] [rbp-49h]
  HGDIOBJ v19; // [rsp+70h] [rbp-41h]
  HBITMAP v20; // [rsp+78h] [rbp-39h]
  SIZE psz; // [rsp+80h] [rbp-31h] BYREF
  RECT pRect; // [rsp+88h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-19h] BYREF
  DTBGOPTS pOptions; // [rsp+C8h] [rbp+17h] BYREF

  v2 = 33;
  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -20);
  v4 = (HWND)*((_QWORD *)this + 4);
  if ( (WindowLongW & 0x400000) != 0 )
    v2 = 40993;
  psz.cx = 16;
  CompatibleDC = 0LL;
  psz.cy = 16;
  v6 = OpenThemeData(v4, L"Button");
  if ( v6 )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    if ( CompatibleDC )
      GetThemePartSize(v6, CompatibleDC, 3, 1, 0LL, TS_DRAW, &psz);
  }
  *((_QWORD *)this + 7) = ImageList_Create(psz.cx, psz.cy, v2, 5, 4);
  if ( !v6 )
  {
    MappedBitmap = CreateMappedBitmap(g_hinst, 210LL, 0, 0LL, 0);
    v11 = MappedBitmap;
    if ( !MappedBitmap )
      return;
    ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
    goto LABEL_20;
  }
  if ( CompatibleDC )
  {
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biCompression = 0;
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    pbmi.bmiHeader.biSize = 40;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v7 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    if ( v7 )
    {
      v8 = 0;
      pRect.left = 0;
      pRect.top = 0;
      *(SIZE *)&pRect.right = psz;
      v9 = 0LL;
      do
      {
        v10 = SelectObject(CompatibleDC, v7);
        SHFillRectClr(CompatibleDC, &pRect, 0LL);
        DrawThemeBackground(
          v6,
          CompatibleDC,
          *(_DWORD *)((char *)&unk_180649478 + v9),
          *(_DWORD *)((char *)&unk_180649488 + v9),
          &pRect,
          0LL);
        SelectObject(CompatibleDC, v10);
        ImageList_Add(*((HIMAGELIST *)this + 7), v7, 0LL);
        ++v8;
        v9 += 4LL;
      }
      while ( (unsigned __int64)v8 < 4 );
      v20 = CreateMappedBitmap(g_hinst, 211LL, 0, 0LL, 0);
      v11 = v20;
      if ( v20 )
      {
        v12 = CreateCompatibleDC(CompatibleDC);
        v13 = v12;
        if ( v12 )
        {
          v19 = SelectObject(v12, v20);
          v14 = SelectObject(CompatibleDC, v7);
          pOptions.dwSize = 24;
          h = v14;
          pOptions.dwFlags = 2;
          pOptions.rcClip = 0LL;
          SetStretchBltMode(CompatibleDC, 4);
          v15 = 0;
          v16 = 0LL;
          do
          {
            DrawThemeBackgroundEx(
              v6,
              v13,
              *(_DWORD *)((char *)&unk_180649478 + v16),
              *(_DWORD *)((char *)&unk_180649488 + v16),
              &pRect,
              &pOptions);
            SHFillRectClr(CompatibleDC, &pRect, 0LL);
            StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, v13, 0, 0, 16, 16, 0xCC0020u);
            ImageList_AddMasked(*((HIMAGELIST *)this + 7), v7, 0xFF000000);
            ++v15;
            v16 += 4LL;
          }
          while ( (unsigned __int64)v15 < 4 );
          SelectObject(CompatibleDC, h);
          SelectObject(v13, v19);
          DeleteDC(v13);
          v11 = v20;
        }
        else
        {
          ImageList_AddMasked(*((HIMAGELIST *)this + 7), v20, 0xFF000000);
        }
      }
      DeleteObject(v7);
LABEL_20:
      if ( v11 )
        DeleteObject(v11);
    }
  }
  if ( v6 )
  {
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    CloseThemeData(v6);
  }
}
