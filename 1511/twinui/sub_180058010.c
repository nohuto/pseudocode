/*
 * XREFs of sub_180058010 @ 0x180058010
 * Callers:
 *     sub_180054EF0 @ 0x180054EF0 (sub_180054EF0.c)
 *     sub_180056948 @ 0x180056948 (sub_180056948.c)
 *     unknown_libname_127 @ 0x18017583F (unknown_libname_127.c)
 *     sub_180175A66 @ 0x180175A66 (sub_180175A66.c)
 *     sub_180226DC8 @ 0x180226DC8 (sub_180226DC8.c)
 *     sub_18044D835 @ 0x18044D835 (sub_18044D835.c)
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044DBAE @ 0x18044DBAE (sub_18044DBAE.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_180453477 @ 0x180453477 (sub_180453477.c)
 *     sub_180477A9C @ 0x180477A9C (sub_180477A9C.c)
 *     sub_1804DC930 @ 0x1804DC930 (sub_1804DC930.c)
 * Callees:
 *     sub_180057EF8 @ 0x180057EF8 (sub_180057EF8.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_180058010(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 16) )
    sub_180057EF8(a1);
  sub_1800B31EC(a1 + 8);
  return sub_18005858C(a1);
}
