/*
 * XREFs of ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x1804ED348
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804EE1A4 (SHGetUserPictureBytes.c)
 *     SHGetUserPictureFromTileData @ 0x18050F5AC (SHGetUserPictureFromTileData.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x1804ECA54 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

__int64 __fastcall _GetPicture(
        __int64 a1,
        const unsigned __int16 *a2,
        const struct _USER_PICTURE_ELEMENTS *a3,
        unsigned int a4,
        const unsigned __int8 **a5,
        unsigned int *a6,
        const unsigned __int16 **a7)
{
  unsigned int v7; // ecx
  __int64 v9; // r11
  unsigned int v10; // r8d
  const WCHAR *lpString2; // r13
  const unsigned __int8 *v12; // rbp
  unsigned int v13; // r14d
  unsigned int v14; // r9d
  unsigned int v15; // esi
  int v16; // ebx
  char *v17; // r15
  int v18; // r12d
  unsigned __int64 v19; // r10
  int v20; // r11d
  _DWORD *v21; // r10
  unsigned int v22; // r11d
  unsigned __int64 v23; // rcx
  const unsigned __int16 *v24; // rcx
  unsigned int v26; // [rsp+30h] [rbp-48h]
  unsigned int v27; // [rsp+34h] [rbp-44h] BYREF
  const unsigned __int16 *v28; // [rsp+38h] [rbp-40h]
  unsigned int v29; // [rsp+80h] [rbp+8h]
  const unsigned __int16 *v30; // [rsp+88h] [rbp+10h]

  v30 = a2;
  v7 = 0;
  v28 = 0LL;
  v9 = a4;
  v10 = 0;
  lpString2 = 0LL;
  v29 = 0;
  *a5 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v26 = 0;
  v14 = -2147023890;
  *a6 = 0;
  *a7 = 0LL;
  if ( (unsigned int)v9 < 0x14 || *(_DWORD *)a3 != 1 || (v15 = *((_DWORD *)a3 + 1), v15 - 1 > 8) )
  {
    v16 = -2147023890;
    goto LABEL_26;
  }
  v16 = 0;
  v17 = (char *)a3 + v9;
  v18 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v27 = 0;
      if ( (int)AddUserPictureElementSize(0, &v27) < 0
        || v19 < (unsigned __int64)a3
        || v19 > (unsigned __int64)&v17[-v27] )
      {
        break;
      }
      v20 = *(_DWORD *)(v19 + 4);
      v27 = 0;
      if ( (int)AddUserPictureElementSize(v20, &v27) < 0 )
        v23 = 0LL;
      else
        v23 = ((unsigned __int64)v21 + v27 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v23 )
      {
        v16 = 0;
        if ( v23 < (unsigned __int64)v21 || v23 > (unsigned __int64)v17 || !v22 || (v22 & 3) != 0 )
          return v14;
        if ( *v21 )
        {
          if ( *v21 == 1 )
          {
            v12 = (const unsigned __int8 *)(v21 + 2);
            v13 = v22;
          }
          else if ( *v21 == 2 )
          {
            v26 = v22;
            v28 = (const unsigned __int16 *)(v21 + 2);
          }
        }
        else
        {
          lpString2 = (const WCHAR *)(v21 + 2);
          v29 = v22;
        }
      }
      else
      {
        v16 = -2147467259;
      }
      if ( ++v18 >= v15 )
        goto LABEL_25;
    }
    v16 = v14;
LABEL_25:
    v10 = v26;
    v7 = v29;
    a2 = v30;
    LODWORD(v9) = a4;
LABEL_26:
    if ( v16 < 0 )
      return (unsigned int)v16;
  }
  if ( v7 + v10 + v13 <= (unsigned int)v9 && v12 && lpString2 )
  {
    if ( !a2 || CompareStringW(0x7Fu, 1u, a2, -1, lpString2, -1) == 2 )
    {
      v24 = v28;
      *a5 = v12;
      *a6 = v13;
      *a7 = v24;
    }
    else
    {
      return (unsigned int)-2147024894;
    }
  }
  else
  {
    return v14;
  }
  return (unsigned int)v16;
}
