/*
 * XREFs of sub_1803693D0 @ 0x1803693D0
 * Callers:
 *     sub_180164860 @ 0x180164860 (sub_180164860.c)
 *     sub_180375030 @ 0x180375030 (sub_180375030.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_180369380 @ 0x180369380 (sub_180369380.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 */

__int64 __fastcall sub_1803693D0(__int64 a1, const wchar_t *a2, _DWORD *a3)
{
  unsigned int v6; // eax
  int v7; // ecx
  unsigned int v8; // edi

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(a1, &stru_18065AD80, a2);
  v6 = sub_180369380(a1, (__int64)a2, a3);
  v8 = v6;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180374608(v7, (unsigned int)&unk_18065A400, (_DWORD)a2, *a3, v6);
  return v8;
}
