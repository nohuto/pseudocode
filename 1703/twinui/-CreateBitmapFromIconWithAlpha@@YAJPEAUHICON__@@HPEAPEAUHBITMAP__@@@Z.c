/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800EFB5C
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800EFA70 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800EFC2C (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800F0050 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     CreateBitmapFromIcon @ 0x1803136C0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON__ *hico, unsigned int cxy, HBITMAP__ **phbmp)
{
  int v6; // r8d
  HBITMAP__ *hbmColor; // rcx
  char cx; // al
  HRESULT HaveAlpha; // eax
  int Error; // ebx
  int v11; // eax
  int v12; // ecx
  HRESULT v13; // eax
  HBITMAP__ *v15; // rax
  _ICONINFO ii; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pv[4]; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  tagSIZE size; // [rsp+A0h] [rbp+30h] BYREF

  *phbmp = 0LL;
  if ( GetIconInfo(hico, &ii) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    hbmColor = ii.hbmColor;
    cx = 0;
    LOBYTE(size.cx) = 0;
    if ( ii.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(ii.hbmColor, (bool *)&size);
      hbmColor = ii.hbmColor;
      Error = HaveAlpha;
      cx = size.cx;
    }
    else
    {
      Error = 0;
    }
    if ( Error < 0 )
      goto LABEL_14;
    if ( !cx )
    {
      size.cx = cxy;
      size.cy = cxy;
      v13 = CreateBitmapFromIcon(hico, 0, v6, &size, phbmp);
      goto LABEL_12;
    }
    if ( GetObjectW(hbmColor, 32, pv) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v11 = 0;
        v12 = 0;
        goto LABEL_9;
      }
    }
    v11 = v18;
    v12 = v19;
LABEL_9:
    if ( Error < 0 )
    {
LABEL_13:
      hbmColor = ii.hbmColor;
LABEL_14:
      if ( hbmColor )
        DeleteObject(hbmColor);
      goto LABEL_16;
    }
    if ( cxy == v11 && v11 == v12 )
    {
      v15 = ii.hbmColor;
      ii.hbmColor = 0LL;
      *phbmp = v15;
LABEL_16:
      DeleteObject(ii.hbmMask);
      return (unsigned int)Error;
    }
    v13 = _ScaleBitmap(ii.hbmColor, cxy, phbmp);
LABEL_12:
    Error = v13;
    goto LABEL_13;
  }
  return (unsigned int)Error;
}
