/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180441A7C
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAXHH@Z @ 0x18044D308 (-_SetIconBitmap@NotesManager@@AEAAXHH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x180442518 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18044F7C8 (-replace@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(__int64 a1, HBITMAP *a2, int a3, int a4)
{
  int ThumbnailImageInfo; // eax
  unsigned int v8; // ebx
  LONG wSrc; // edi
  int hSrc; // r12d
  float v12; // xmm3_4
  float v13; // xmm1_4
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rsi
  unsigned int LastError; // edi
  const char *v17; // r9
  HBITMAP v18; // r14
  HDC v19; // r15
  HBITMAP CompatibleBitmap; // rax
  const char *v21; // r9
  HBITMAP v22; // rbx
  __int64 v23; // rdx
  int hDest; // [rsp+60h] [rbp-69h] BYREF
  int wDest; // [rsp+64h] [rbp-65h] BYREF
  int v26; // [rsp+68h] [rbp-61h]
  int cy; // [rsp+6Ch] [rbp-5Dh]
  HBITMAP v28; // [rsp+70h] [rbp-59h] BYREF
  void *Src; // [rsp+78h] [rbp-51h] BYREF
  void *ppvBits[4]; // [rsp+80h] [rbp-49h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  ppvBits[1] = (void *)-2LL;
  cy = a4;
  v26 = a3;
  Src = 0LL;
  hDest = 0;
  wDest = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(a1, &Src, &hDest, &wDest);
  v8 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ThumbnailImageInfo);
    return v8;
  }
  wSrc = hDest;
  hSrc = wDest;
  v12 = (float)wDest;
  v13 = fminf((float)a3 / (float)hDest, (float)a4 / (float)wDest);
  wDest = (int)(float)((float)hDest * v13);
  hDest = (int)(float)(v12 * v13);
  memset_0(&pbmi, 0, 0x28uLL);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -hSrc;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  ppvBits[2] = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits[0] = 0LL;
    v18 = CreateDIBSection(CompatibleDC, &pbmi, 0, ppvBits, 0LL, 0);
    ppvBits[3] = v18;
    if ( !v18 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x490,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v17);
LABEL_21:
      if ( v18 )
        DeleteObject(v18);
      goto LABEL_23;
    }
    memcpy_0(ppvBits[0], Src, 4 * wSrc * hSrc);
    v19 = CreateCompatibleDC(0LL);
    Src = v19;
    if ( !v19 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x498,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
LABEL_19:
      if ( v19 )
        DeleteDC(v19);
      goto LABEL_21;
    }
    SelectObject(hdcSrc, v18);
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v26, cy);
    v22 = CompatibleBitmap;
    v28 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      SelectObject(v19, CompatibleBitmap);
      if ( StretchBlt(v19, v26 / 2 - wDest / 2, cy / 2 - hDest / 2, wDest, hDest, hdcSrc, 0, 0, wSrc, hSrc, 0xCC0020u) )
      {
        if ( a2 != &v28 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>::replace(
            a2,
            &v28);
          v22 = v28;
        }
        LastError = 0;
        goto LABEL_17;
      }
      v23 = 1186LL;
    }
    else
    {
      v23 = 1180LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v23,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v21);
LABEL_17:
    if ( v22 )
      DeleteObject(v22);
    goto LABEL_19;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48A,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8007000ELL);
LABEL_23:
  if ( hdcSrc )
    DeleteDC(hdcSrc);
  return LastError;
}
