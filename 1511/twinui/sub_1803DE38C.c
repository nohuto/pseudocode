/*
 * XREFs of sub_1803DE38C @ 0x1803DE38C
 * Callers:
 *     sub_1802341B8 @ 0x1802341B8 (sub_1802341B8.c)
 *     sub_180234308 @ 0x180234308 (sub_180234308.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_1803D59EC @ 0x1803D59EC (sub_1803D59EC.c)
 *     sub_1803D5A40 @ 0x1803D5A40 (sub_1803D5A40.c)
 *     sub_1803D5AFC @ 0x1803D5AFC (sub_1803D5AFC.c)
 *     sub_1803DAB60 @ 0x1803DAB60 (sub_1803DAB60.c)
 * Callees:
 *     sub_1803DBE5C @ 0x1803DBE5C (sub_1803DBE5C.c)
 */

void __fastcall sub_1803DE38C(__int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      sub_1803DBE5C(a1, v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
