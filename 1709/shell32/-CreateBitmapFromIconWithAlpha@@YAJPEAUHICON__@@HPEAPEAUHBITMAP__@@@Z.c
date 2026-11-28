/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18009BF94
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180099588 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180016B58 (CreateBitmapFromIcon.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x18009C094 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1802307D4 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  HBITMAP hbmColor; // rcx
  bool v9; // al
  int HaveAlpha; // eax
  int Error; // ebx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ecx
  HBITMAP v15; // rax
  int v17; // eax
  bool v18; // [rsp+30h] [rbp-29h] BYREF
  struct tagSIZE v19; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp+7h] BYREF
  int v22; // [rsp+64h] [rbp+Bh]
  int v23; // [rsp+68h] [rbp+Fh]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (Error = ResultFromKnownLastError(v6), Error >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v9 = 0;
    v18 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v18);
      hbmColor = piconinfo.hbmColor;
      Error = HaveAlpha;
      v9 = v18;
    }
    else
    {
      Error = 0;
    }
    if ( Error < 0 )
      goto LABEL_18;
    if ( !v9 )
    {
      v19.cx = a2;
      v19.cy = a2;
      v17 = CreateBitmapFromIcon(hicon, 0, v7, &v19, a3);
      goto LABEL_16;
    }
    if ( GetObjectW(hbmColor, 32, pv) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError(v12);
      if ( Error < 0 )
      {
        v13 = 0;
        v14 = 0;
        goto LABEL_9;
      }
    }
    v13 = v22;
    v14 = v23;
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
    if ( v13 == v14 && a2 == v13 )
    {
      v15 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      *a3 = v15;
LABEL_13:
      DeleteObject(piconinfo.hbmMask);
      return (unsigned int)Error;
    }
    v17 = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
LABEL_16:
    Error = v17;
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
