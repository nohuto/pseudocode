/*
 * XREFs of sub_1801F2170 @ 0x1801F2170
 * Callers:
 *     sub_180021A0C @ 0x180021A0C (sub_180021A0C.c)
 *     sub_1802048E4 @ 0x1802048E4 (sub_1802048E4.c)
 *     sub_1802144C0 @ 0x1802144C0 (sub_1802144C0.c)
 *     sub_18022275C @ 0x18022275C (sub_18022275C.c)
 *     sub_180362F74 @ 0x180362F74 (sub_180362F74.c)
 *     sub_180487D40 @ 0x180487D40 (sub_180487D40.c)
 *     sub_18049ED40 @ 0x18049ED40 (sub_18049ED40.c)
 *     _Cnd_register_at_thread_exit_1 @ 0x1804AEBB8 (_Cnd_register_at_thread_exit_1.c)
 *     sub_1804AEC90 @ 0x1804AEC90 (sub_1804AEC90.c)
 *     sub_1804C7740 @ 0x1804C7740 (sub_1804C7740.c)
 *     sub_1804C7E74 @ 0x1804C7E74 (sub_1804C7E74.c)
 *     sub_1804DB6B0 @ 0x1804DB6B0 (sub_1804DB6B0.c)
 *     sub_1804DB870 @ 0x1804DB870 (sub_1804DB870.c)
 *     sub_18051C410 @ 0x18051C410 (sub_18051C410.c)
 *     sub_1805905A0 @ 0x1805905A0 (sub_1805905A0.c)
 *     sub_1805AA720 @ 0x1805AA720 (sub_1805AA720.c)
 *     sub_1805AAAE0 @ 0x1805AAAE0 (sub_1805AAAE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F2170(__int64 a1, const wchar_t *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a1 = 16;
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 4) = 2;
  return result;
}
