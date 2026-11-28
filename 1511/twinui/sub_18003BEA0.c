/*
 * XREFs of sub_18003BEA0 @ 0x18003BEA0
 * Callers:
 *     sub_18003B830 @ 0x18003B830 (sub_18003B830.c)
 *     sub_180095440 @ 0x180095440 (sub_180095440.c)
 *     sub_1802BB580 @ 0x1802BB580 (sub_1802BB580.c)
 *     sub_1802BB694 @ 0x1802BB694 (sub_1802BB694.c)
 *     sub_1803523D0 @ 0x1803523D0 (sub_1803523D0.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803AC0F0 @ 0x1803AC0F0 (sub_1803AC0F0.c)
 *     sub_1803AD3D0 @ 0x1803AD3D0 (sub_1803AD3D0.c)
 *     sub_180469AD0 @ 0x180469AD0 (sub_180469AD0.c)
 *     sub_180516D90 @ 0x180516D90 (sub_180516D90.c)
 *     sub_180516F6C @ 0x180516F6C (sub_180516F6C.c)
 *     sub_180537D40 @ 0x180537D40 (sub_180537D40.c)
 *     sub_180537F30 @ 0x180537F30 (sub_180537F30.c)
 *     sub_180538C10 @ 0x180538C10 (sub_180538C10.c)
 *     sub_180538E68 @ 0x180538E68 (sub_180538E68.c)
 *     sub_1805A4828 @ 0x1805A4828 (sub_1805A4828.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003BEA0(const OLECHAR *a1, VARIANTARG *a2)
{
  BSTR v4; // rax
  unsigned int v5; // ebx

  a2->vt = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  a2->llVal = (LONGLONG)v4;
  if ( !v4 )
  {
    v5 = a1 != 0LL ? -2147024882 : -2147024809;
    VariantInit(a2);
  }
  return v5;
}
