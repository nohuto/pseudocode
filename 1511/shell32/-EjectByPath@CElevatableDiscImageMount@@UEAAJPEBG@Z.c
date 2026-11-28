/*
 * XREFs of ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x1802FD590
 * Callers:
 *     <none>
 * Callees:
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FD5E0 (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FDFD4 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::EjectByPath(CElevatableDiscImageMount *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v5 = 0;
    if ( GetTypeFromPath(a2, (enum DISC_IMAGE_TYPE_FLAGS *)&v5) >= 0 )
      EjectDiscImage(a2, v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
