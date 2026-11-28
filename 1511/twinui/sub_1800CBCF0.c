/*
 * XREFs of sub_1800CBCF0 @ 0x1800CBCF0
 * Callers:
 *     sub_180022890 @ 0x180022890 (sub_180022890.c)
 *     sub_1800CBB70 @ 0x1800CBB70 (sub_1800CBB70.c)
 *     sub_1800CBC28 @ 0x1800CBC28 (sub_1800CBC28.c)
 *     sub_1801465C4 @ 0x1801465C4 (sub_1801465C4.c)
 *     sub_18015B590 @ 0x18015B590 (sub_18015B590.c)
 *     sub_18015B5A0 @ 0x18015B5A0 (sub_18015B5A0.c)
 *     sub_18015B5B0 @ 0x18015B5B0 (sub_18015B5B0.c)
 *     sub_18015B5C0 @ 0x18015B5C0 (sub_18015B5C0.c)
 *     sub_1804700F0 @ 0x1804700F0 (sub_1804700F0.c)
 * Callees:
 *     sub_180022950 @ 0x180022950 (sub_180022950.c)
 *     sub_1800B64A0 @ 0x1800B64A0 (sub_1800B64A0.c)
 *     sub_1800B7820 @ 0x1800B7820 (sub_1800B7820.c)
 *     sub_1801466D0 @ 0x1801466D0 (sub_1801466D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CBCF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // esi
  char *(__fastcall *v3)(char *, char); // rdi

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
  {
    v3 = *(char *(__fastcall **)(char *, char))(*(_QWORD *)a1 + 128LL);
    if ( v3 == sub_1800B7820 )
    {
      sub_1800B7820((char *)a1, 1);
    }
    else if ( v3 == sub_1800B64A0 )
    {
      sub_1800B64A0((char *)a1, 1);
    }
    else if ( v3 == sub_180022950 )
    {
      sub_180022950((char *)a1, 1);
    }
    else if ( (char *)v3 == (char *)sub_1801466D0 )
    {
      sub_1801466D0(a1, 1LL);
    }
    else
    {
      v3((char *)a1, 1);
    }
  }
  return v1;
}
