/*
 * XREFs of ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x1804ED6D4
 * Callers:
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x1804ED700 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x1804EDCDC (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x1804EE5D0 (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddUserPictureElementSize(int a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ecx

  v2 = *a2;
  v3 = a1 + 8;
  if ( v3 < 8 || (*a2 = v3, v3 + v2 < v2) )
  {
    *a2 = -1;
    return 2147942934LL;
  }
  else
  {
    *a2 = v3 + v2;
    return 0LL;
  }
}
