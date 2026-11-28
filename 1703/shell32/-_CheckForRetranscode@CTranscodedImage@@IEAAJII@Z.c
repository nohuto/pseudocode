/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180448D58
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180446EB0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180447DF0 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x18001A6B0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180027F44 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180027FB0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x18002A5D0 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, int a2, int a3)
{
  int Path; // edi
  char v5; // si
  unsigned int v7; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v8[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF

  Path = 0;
  v5 = 0;
  if ( *((_BYTE *)this + 1477) && (*((_DWORD *)this + 153) != a2 || *((_DWORD *)this + 154) != a3)
    || (int)CMemoryCachedImage::GetSize(this, v8, &v7) >= 0
    && (*((_DWORD *)this + 368) > v7 || *((_DWORD *)this + 367) > v8[0]) )
  {
    v5 = 1;
  }
  if ( *((_BYTE *)this + 1476) )
  {
    if ( v5 )
    {
      Path = CTranscodedImage::GetPath(this, v9, 0x104u);
      if ( Path >= 0 )
      {
        if ( v9[0] )
        {
          Path = CTranscodedImage::DeleteFileW((WCHAR *)this);
          if ( Path >= 0 )
            Path = CTranscodedImage::Init(this, v9, 0, 1);
        }
      }
    }
  }
  *((_BYTE *)this + 1476) = 0;
  return (unsigned int)Path;
}
