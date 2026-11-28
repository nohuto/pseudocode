/*
 * XREFs of SHGetUserPictureBytes @ 0x18046FC28
 * Callers:
 *     SHCopyUserTile @ 0x18046F38C (SHCopyUserTile.c)
 *     SHGetUserPicture @ 0x18047E7C4 (SHGetUserPicture.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18046E8EC (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18046EA5C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18046EB30 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18046EC08 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18046EDE4 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     _UseDefaultTile @ 0x18046F328 (_UseDefaultTile.c)
 *     SHGetPictureFromDataFileForUser @ 0x18048330C (SHGetPictureFromDataFileForUser.c)
 */

__int64 __fastcall SHGetUserPictureBytes(
        unsigned __int16 *lpString2,
        const unsigned __int16 *a2,
        int a3,
        void **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  int v8; // edi
  int Picture; // ebx
  unsigned int *v11; // r12
  char *v12; // rsi
  __int64 v13; // r8
  int v14; // r15d
  void *v15; // rcx
  __int64 v16; // rcx
  void *v17; // rcx
  unsigned __int16 *v20; // [rsp+40h] [rbp-40h] BYREF
  void *Src; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyStore *v22; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int8 *v23; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-18h] BYREF
  size_t Size; // [rsp+D8h] [rbp+58h] BYREF

  v8 = a3;
  Picture = -2147024809;
  if ( !a4 )
    return (unsigned int)Picture;
  v11 = a5;
  if ( !a5 )
    return (unsigned int)Picture;
  v12 = (char *)a6;
  *a4 = 0LL;
  if ( v12 )
    *(_WORD *)v12 = 0;
  if ( a3 == 1 )
  {
    Picture = 0;
LABEL_38:
    if ( Picture < 0 )
      return (unsigned int)Picture;
    goto LABEL_39;
  }
  if ( !(unsigned int)UseDefaultTile() )
  {
    if ( !lpString2 )
      return (unsigned int)Picture;
    v14 = 0;
    if ( (int)_GetAccountProps(lpString2, &v22, v13) < 0 )
      goto LABEL_25;
    memset(&pvar, 0, sizeof(pvar));
    Picture = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v22->lpVtbl->GetValue)(
                v22,
                &PKEY_SAM_UserPicture,
                &pvar);
    if ( Picture < 0 )
    {
      if ( v8 != 3 )
      {
        Picture = 0;
        v14 = 1;
      }
    }
    else
    {
      if ( pvar.bstrblobVal.pData && pvar.lVal )
      {
        Src = 0LL;
        LODWORD(Size) = 0;
        v20 = 0LL;
        Picture = _GetPicture(
                    (__int64)&Src,
                    a2,
                    (const struct _USER_PICTURE_ELEMENTS *)pvar.bstrblobVal.pData,
                    pvar.ulVal,
                    (const unsigned __int8 **)&Src,
                    (unsigned int *)&Size,
                    (const unsigned __int16 **)&v20);
        if ( Picture >= 0 )
        {
          Picture = CTLocalAllocPolicy::Alloc(v15, 64, (unsigned int)Size, a4);
          if ( Picture >= 0 )
          {
            memcpy_0(*a4, Src, (unsigned int)Size);
            if ( v12 && v20 )
              StringCchCopyW(v12, a7, (char *)v20);
            *v11 = Size;
          }
        }
      }
      else if ( v8 != 3 )
      {
        v14 = 1;
      }
      PropVariantClear(&pvar);
    }
    ((void (__fastcall *)(struct IPropertyStore *))v22->lpVtbl->Release)(v22);
    if ( Picture < 0 )
    {
LABEL_25:
      Src = 0LL;
      LODWORD(v20) = 0;
      Picture = SHGetPictureFromDataFileForUser(lpString2, &Src, &v20);
      if ( Picture < 0 )
        goto LABEL_33;
      v23 = 0LL;
      LODWORD(Size) = 0;
      v24 = 0LL;
      Picture = _GetPicture(
                  v16,
                  a2,
                  (const struct _USER_PICTURE_ELEMENTS *)Src,
                  (unsigned int)v20,
                  (const unsigned __int8 **)&v23,
                  (unsigned int *)&Size,
                  (const unsigned __int16 **)&v24);
      if ( Picture >= 0 )
      {
        Picture = CTLocalAllocPolicy::Alloc(v17, 64, (unsigned int)Size, a4);
        if ( Picture >= 0 )
        {
          memcpy_0(*a4, v23, (unsigned int)Size);
          if ( v12 && v24 )
            StringCchCopyW(v12, a7, (char *)v24);
          *v11 = Size;
        }
      }
      LocalFree(Src);
      if ( Picture < 0 )
      {
LABEL_33:
        if ( v8 != 3 )
        {
          Picture = 0;
          v14 = 1;
        }
      }
    }
    if ( v14 )
      v8 = SHIsAccountGuest(lpString2) + 1;
    goto LABEL_38;
  }
  v8 = SHIsAccountGuest(lpString2) + 1;
  Picture = 0;
LABEL_39:
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    if ( v8 == 2 )
      return (unsigned int)_GetDefaultGuestPictureBytes(a4, v11, v12, a7);
    else
      return (unsigned int)_GetDefaultUserPictureBytes(a4, v11, v12, a7);
  }
  return (unsigned int)Picture;
}
