/*
 * XREFs of sub_18054DD3C @ 0x18054DD3C
 * Callers:
 *     sub_18054DDC4 @ 0x18054DDC4 (sub_18054DDC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054DD3C(PROPVARIANT *ppropvarDest)
{
  unsigned __int32 v2; // ebx
  __int128 v3; // xmm0
  BYTE *v4; // xmm1_8
  PROPVARIANT propvarSrc; // [rsp+20h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF
  BYTE *v8; // [rsp+48h] [rbp-10h]

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    memcpy_s(&Destination, 0x18uLL, ppropvarDest, 0x18uLL);
    v3 = Destination;
    v4 = v8;
    *(_QWORD *)&ppropvarDest->vt = 0LL;
    ppropvarDest->hVal.QuadPart = 0LL;
    ppropvarDest->bstrblobVal.pData = 0LL;
    *(_OWORD *)&propvarSrc.vt = v3;
    propvarSrc.bstrblobVal.pData = v4;
    v2 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v2;
}
