/*
 * XREFs of ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18046EDE4
 * Callers:
 *     SHGetUserPictureBytes @ 0x18046FC28 (SHGetUserPictureBytes.c)
 *     SHGetUserPictureFromTileData @ 0x18047E838 (SHGetUserPictureFromTileData.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18046E86C (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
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
  const WCHAR *lpString2; // rcx
  int v9; // r8d
  const unsigned __int8 *v10; // r12
  unsigned int v11; // ebp
  int v12; // r10d
  unsigned int v13; // r15d
  char *v14; // rdi
  char *v15; // r13
  unsigned int v16; // ebx
  int v17; // ebp
  unsigned __int64 v18; // rcx
  const unsigned __int16 *v19; // rcx
  int v21; // [rsp+30h] [rbp-58h]
  int v22; // [rsp+34h] [rbp-54h]
  unsigned int v23; // [rsp+38h] [rbp-50h] BYREF
  int v24; // [rsp+3Ch] [rbp-4Ch]
  const WCHAR *v25; // [rsp+40h] [rbp-48h]
  const unsigned __int16 *v26; // [rsp+48h] [rbp-40h]
  unsigned int v27; // [rsp+90h] [rbp+8h]
  const unsigned __int16 *v28; // [rsp+98h] [rbp+10h]
  unsigned int v29; // [rsp+A8h] [rbp+20h]

  v29 = a4;
  v28 = a2;
  v21 = 0;
  lpString2 = 0LL;
  v25 = 0LL;
  v27 = 0;
  v9 = 0;
  *a5 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v26 = 0LL;
  v12 = 0;
  v22 = 0;
  *a6 = 0;
  *a7 = 0LL;
  if ( a4 >= 0x14 && *(_DWORD *)a3 == 1 )
  {
    v13 = *((_DWORD *)a3 + 1);
    if ( v13 - 1 <= 8 )
    {
      v14 = (char *)(((unsigned __int64)a3 + 11) & 0xFFFFFFFFFFFFFFFCuLL);
      v24 = 0;
      v15 = (char *)a3 + a4;
      v16 = 0;
      if ( !v13 )
      {
LABEL_28:
        if ( v9 + v12 + v11 <= a4 && v10 && lpString2 )
        {
          if ( !a2 || CompareStringW(0x7Fu, 1u, a2, -1, lpString2, -1) == 2 )
          {
            v19 = v26;
            *a5 = v10;
            *a6 = v11;
            *a7 = v19;
          }
          else
          {
            return (unsigned int)-2147024894;
          }
        }
        else
        {
          return (unsigned int)-2147023890;
        }
        return v16;
      }
      while ( 1 )
      {
        v23 = 0;
        if ( (int)AddUserPictureElementSize(0, &v23) < 0 || v14 < (char *)a3 || v14 > &v15[-v23] )
          break;
        v17 = *((_DWORD *)v14 + 1);
        v23 = 0;
        if ( (int)AddUserPictureElementSize(v17, &v23) < 0 )
          v18 = 0LL;
        else
          v18 = (unsigned __int64)&v14[v23 + 3] & 0xFFFFFFFFFFFFFFFCuLL;
        v16 = v18 == 0 ? 0x80004005 : 0;
        if ( v18 )
        {
          if ( v18 < (unsigned __int64)v14 || v18 > (unsigned __int64)v15 || !v17 || (v17 & 3) != 0 )
            return (unsigned int)-2147023890;
          if ( *(_DWORD *)v14 )
          {
            if ( *(_DWORD *)v14 == 1 )
            {
              v10 = (const unsigned __int8 *)(v14 + 8);
              v27 = v17;
            }
            else if ( *(_DWORD *)v14 == 2 )
            {
              v22 = v17;
              v26 = (const unsigned __int16 *)(v14 + 8);
            }
          }
          else
          {
            v21 = v17;
            v25 = (const WCHAR *)(v14 + 8);
          }
          v14 = (char *)v18;
        }
        if ( ++v24 >= v13 )
        {
          v11 = v27;
          lpString2 = v25;
          a4 = v29;
          a2 = v28;
          v9 = v21;
          v12 = v22;
          goto LABEL_27;
        }
      }
      v11 = v27;
      lpString2 = v25;
      a4 = v29;
      a2 = v28;
      v9 = v21;
      v12 = v22;
    }
  }
  v16 = -2147023890;
LABEL_27:
  if ( (v16 & 0x80000000) == 0 )
    goto LABEL_28;
  return v16;
}
