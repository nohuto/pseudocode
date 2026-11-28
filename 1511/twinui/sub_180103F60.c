/*
 * XREFs of sub_180103F60 @ 0x180103F60
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     sub_180136220 @ 0x180136220 (sub_180136220.c)
 */

__int64 __fastcall sub_180103F60(__int64 a1)
{
  return (unsigned int)sub_180136220(*(_QWORD *)(a1 + 16)) == 0 ? 0x80004005 : 0;
}
