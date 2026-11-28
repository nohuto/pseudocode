/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C1B5C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800EFDA4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800C1C40 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18050A40C (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  HBITMAP hbmColor; // rcx
  char v7; // al
  signed int HaveAlpha; // eax
  signed int Error; // ebx
  int v10; // eax
  int v11; // ecx
  HBITMAP v12; // rax
  signed int BitmapFromIcon; // eax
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
      goto LABEL_24;
    if ( !v7 )
    {
      v19 = a2;
      v20 = a2;
      BitmapFromIcon = CreateBitmapFromIcon(hicon, (__int64)a3);
      goto LABEL_23;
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
LABEL_16:
      hbmColor = piconinfo.hbmColor;
LABEL_24:
      if ( hbmColor )
        DeleteObject(hbmColor);
      goto LABEL_13;
    }
    if ( v10 == v11 && a2 == v10 )
    {
      v12 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      *a3 = v12;
LABEL_13:
      DeleteObject(piconinfo.hbmMask);
      return (unsigned int)Error;
    }
    BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
LABEL_23:
    Error = BitmapFromIcon;
    goto LABEL_16;
  }
  return (unsigned int)Error;
}
