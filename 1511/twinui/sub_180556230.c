/*
 * XREFs of sub_180556230 @ 0x180556230
 * Callers:
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 *     sub_180555C70 @ 0x180555C70 (sub_180555C70.c)
 *     sub_18055615C @ 0x18055615C (sub_18055615C.c)
 * Callees:
 *     sub_180556340 @ 0x180556340 (sub_180556340.c)
 */

__int64 __fastcall sub_180556230(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  int v11; // r10d

  v11 = sub_180556340();
  if ( v11 >= 0 )
    v11 = SHELL32_814(a2, a3, a4);
  *a8 = 0LL;
  return (unsigned int)v11;
}
