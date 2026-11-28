/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C4820
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4710 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800C48F4 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800C4D84 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     CreateBitmapFromIcon @ 0x1804233F4 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  HBITMAP hbmColor; // rcx
  char v7; // al
  int HaveAlpha; // eax
  int Error; // ebx
  int v10; // eax
  int v11; // ecx
  int BitmapFromIcon; // eax
  HBITMAP v14; // rax
  ICONINFO piconinfo; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pv[4]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch]
  int v18; // [rsp+58h] [rbp-18h]
  unsigned int v19; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+A4h] [rbp+34h]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v7 = 0;
    LOBYTE(v19) = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, (bool *)&v19);
      hbmColor = piconinfo.hbmColor;
      Error = HaveAlpha;
      v7 = v19;
    }
    else
    {
      Error = 0;
    }
    if ( Error < 0 )
      goto LABEL_14;
    if ( !v7 )
    {
      v19 = a2;
      v20 = a2;
      BitmapFromIcon = CreateBitmapFromIcon(hicon, (__int64)a3);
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
        v10 = 0;
        v11 = 0;
        goto LABEL_9;
      }
    }
    v10 = v17;
    v11 = v18;
LABEL_9:
    if ( Error < 0 )
    {
LABEL_13:
      hbmColor = piconinfo.hbmColor;
LABEL_14:
      if ( hbmColor )
        DeleteObject(hbmColor);
      goto LABEL_16;
    }
    if ( a2 == v10 && v10 == v11 )
    {
      v14 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      *a3 = v14;
LABEL_16:
      DeleteObject(piconinfo.hbmMask);
      return (unsigned int)Error;
    }
    BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
LABEL_12:
    Error = BitmapFromIcon;
    goto LABEL_13;
  }
  return (unsigned int)Error;
}
