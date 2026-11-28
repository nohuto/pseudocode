/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800295F8
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800C0E58 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800C1A3C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180029700 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     CreateBitmapFromIcon @ 0x18002AC20 (CreateBitmapFromIcon.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1802DD1F0 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  HBITMAP hbmColor; // rcx
  bool v7; // al
  int HaveAlpha; // eax
  int Error; // ebx
  int v10; // eax
  int v11; // ecx
  HBITMAP v12; // rax
  int BitmapFromIcon; // eax
  bool v15; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-21h]
  unsigned int v17; // [rsp+3Ch] [rbp-1Dh]
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp+7h] BYREF
  int v20; // [rsp+64h] [rbp+Bh]
  int v21; // [rsp+68h] [rbp+Fh]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v7 = 0;
    v15 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v15);
      hbmColor = piconinfo.hbmColor;
      Error = HaveAlpha;
      v7 = v15;
    }
    else
    {
      Error = 0;
    }
    if ( Error < 0 )
      goto LABEL_18;
    if ( !v7 )
    {
      v16 = a2;
      v17 = a2;
      BitmapFromIcon = CreateBitmapFromIcon(hicon, (__int64)a3);
      goto LABEL_16;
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
    v10 = v20;
    v11 = v21;
LABEL_9:
    if ( Error < 0 )
    {
LABEL_17:
      hbmColor = piconinfo.hbmColor;
LABEL_18:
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
LABEL_16:
    Error = BitmapFromIcon;
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
