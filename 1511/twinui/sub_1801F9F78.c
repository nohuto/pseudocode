/*
 * XREFs of sub_1801F9F78 @ 0x1801F9F78
 * Callers:
 *     sub_1801FA02C @ 0x1801FA02C (sub_1801FA02C.c)
 *     sub_1801FABD0 @ 0x1801FABD0 (sub_1801FABD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

__int64 __fastcall sub_1801F9F78(__int64 a1)
{
  bool v1; // zf

  v1 = *(_DWORD *)(a1 + 8) == 0;
  *(_QWORD *)a1 = off_18065E790;
  if ( v1 )
    sub_180466ED0();
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
