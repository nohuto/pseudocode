/*
 * XREFs of sub_18009F360 @ 0x18009F360
 * Callers:
 *     sub_18001EBE8 @ 0x18001EBE8 (sub_18001EBE8.c)
 *     sub_180021E28 @ 0x180021E28 (sub_180021E28.c)
 *     sub_180028284 @ 0x180028284 (sub_180028284.c)
 *     sub_18003F690 @ 0x18003F690 (sub_18003F690.c)
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     sub_18009CB40 @ 0x18009CB40 (sub_18009CB40.c)
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_1800B1720 @ 0x1800B1720 (sub_1800B1720.c)
 *     sub_1800F9EB0 @ 0x1800F9EB0 (sub_1800F9EB0.c)
 *     sub_18011BF9C @ 0x18011BF9C (sub_18011BF9C.c)
 *     sub_180128320 @ 0x180128320 (sub_180128320.c)
 *     sub_180138250 @ 0x180138250 (sub_180138250.c)
 *     sub_180139DC8 @ 0x180139DC8 (sub_180139DC8.c)
 *     sub_180146A3C @ 0x180146A3C (sub_180146A3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18009F360(__int64 a1, _DWORD *a2)
{
  unsigned __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 > 0xFFFFFFFF )
  {
    *a2 = -1;
    return 2147942934LL;
  }
  else
  {
    *a2 = v2;
    return 0LL;
  }
}
