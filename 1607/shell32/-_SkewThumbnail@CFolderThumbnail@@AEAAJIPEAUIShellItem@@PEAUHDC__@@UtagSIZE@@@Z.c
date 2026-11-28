/*
 * XREFs of ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x180487E58
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180485EB0 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1800488CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x180486990 (-MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z.c)
 */

__int64 __fastcall CFolderThumbnail::_SkewThumbnail(
        CFolderThumbnail *this,
        int a2,
        struct IShellItem *a3,
        HDC a4,
        struct tagSIZE a5)
{
  __int64 v5; // rcx
  unsigned int v8; // esi
  void **v9; // rax
  HDC CompatibleDC; // rax
  HDC v11; // rbx
  HPEN Pen; // rdi
  HGDIOBJ v13; // rax
  int v14; // esi
  int v15; // r9d
  HBRUSH SolidBrush; // r15
  HDC v17; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v19; // r15
  int v20; // r11d
  int v21; // r8d
  HINSTANCE v22; // rax
  HBITMAP BitmapW; // rax
  HBITMAP v24; // rsi
  HGDIOBJ v25; // r15
  HGDIOBJ v27; // [rsp+60h] [rbp-71h]
  HGDIOBJ v28; // [rsp+68h] [rbp-69h]
  HANDLE h; // [rsp+70h] [rbp-61h] BYREF
  struct tagRGBQUAD *v30; // [rsp+78h] [rbp-59h] BYREF
  int width[2]; // [rsp+80h] [rbp-51h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp-49h] BYREF
  __int64 v33; // [rsp+90h] [rbp-41h] BYREF
  __int64 v34; // [rsp+98h] [rbp-39h] BYREF
  RECT rc; // [rsp+A0h] [rbp-31h] BYREF
  _BYTE pv[4]; // [rsp+B0h] [rbp-21h] BYREF
  int wDest; // [rsp+B4h] [rbp-1Dh]
  int hDest; // [rsp+B8h] [rbp-19h]
  POINT Point[2]; // [rsp+D0h] [rbp-1h] BYREF
  int v40; // [rsp+E0h] [rbp+Fh]
  int v41; // [rsp+E4h] [rbp+13h]

  v5 = 0LL;
  *(struct tagSIZE *)width = a5;
  v34 = 0LL;
  v8 = -2147467259;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
      &v34);
    v5 = v34;
  }
  v33 = 0LL;
  ho = (HGDIOBJ)0xFE000000FELL;
  if ( v5
    && (*(int (__fastcall **)(__int64, HGDIOBJ, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, ho, 32LL, &v33) >= 0
    && (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v33 + 24LL))(v33, &h) >= 0
    && GetObjectW(h, 32, pv) )
  {
    ho = 0LL;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&(&ho);
    if ( (int)Create32BitHBITMAP(a4, (const struct tagSIZE *)width, (void **)&v30, (HBITMAP *)v9) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(a4);
      v11 = CompatibleDC;
      if ( CompatibleDC )
      {
        v28 = SelectObject(CompatibleDC, ho);
        Pen = CreatePen(0, 2, 0xB7B7B7u);
        v13 = SelectObject(v11, Pen);
        v14 = width[0];
        v27 = v13;
        v15 = width[0];
        if ( a2 )
          v15 = width[0] - 1;
        Rectangle(v11, 0, 0, v15, width[1]);
        SolidBrush = CreateSolidBrush(0xF7F7F7u);
        rc.left = 1;
        rc.top = 1;
        rc.right = v14 - ((a2 != 0) + 2);
        rc.bottom = width[1] - 1;
        FillRect(v11, &rc, SolidBrush);
        DIBSectionUtil::MakeOpaque(v14, width[1], v30);
        SelectObject(v11, v27);
        if ( Pen )
          DeleteObject(Pen);
        if ( SolidBrush )
          DeleteObject(SolidBrush);
        v17 = CreateCompatibleDC(a4);
        hdcSrc = v17;
        if ( v17 )
        {
          v19 = SelectObject(v17, h);
          v20 = (254 - wDest) / 2;
          if ( v20 < 1 )
            v20 = 1;
          v21 = (254 - hDest) / 2;
          if ( v21 < 1 )
            v21 = 1;
          GdiAlphaBlend(
            v11,
            v20,
            v21,
            wDest - ((a2 != 0) + 1),
            hDest,
            hdcSrc,
            0,
            0,
            wDest - 1,
            hDest,
            (BLENDFUNCTION)33488896);
          SelectObject(hdcSrc, v19);
          v40 = 76;
          v41 = 216;
          *(__m128i *)&Point[0].x = _mm_load_si128((const __m128i *)&_xmm);
          if ( a2 == 1 )
          {
            *(__m128i *)&Point[0].x = _mm_load_si128((const __m128i *)&_xmm);
            v40 = 60;
            v41 = 213;
          }
          PlgBlt(a4, Point, v11, 0, 0, v14, width[1], 0LL, 0, 0);
          if ( a2 == 1 )
          {
            *(_QWORD *)width = 0LL;
            v22 = Shell32Instance::get((Shell32Instance *)width);
            BitmapW = LoadBitmapW(v22, (LPCWSTR)0x137);
            v24 = BitmapW;
            if ( BitmapW )
            {
              if ( GetObjectW(BitmapW, 32, pv) )
              {
                v25 = SelectObject(hdcSrc, v24);
                GdiAlphaBlend(
                  a4,
                  Point[1].x,
                  Point[1].y,
                  wDest,
                  v41 - Point[0].y,
                  hdcSrc,
                  0,
                  0,
                  wDest,
                  hDest,
                  (BLENDFUNCTION)33488896);
                SelectObject(hdcSrc, v25);
              }
              DeleteObject(v24);
            }
            Shell32Instance::~Shell32Instance((HMODULE *)width);
          }
        }
        SelectObject(v11, v28);
        v8 = 0;
        if ( hdcSrc )
          DeleteDC(hdcSrc);
        DeleteDC(v11);
      }
    }
    if ( ho )
      DeleteObject(ho);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  return v8;
}
