/*
 * XREFs of sub_1804EB330 @ 0x1804EB330
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804EAE44 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     sub_1804EB36C @ 0x1804EB36C (sub_1804EB36C.c)
 *     sub_1804EB498 @ 0x1804EB498 (sub_1804EB498.c)
 *     sub_1804EB6F8 @ 0x1804EB6F8 (sub_1804EB6F8.c)
 *     sub_1804EB7A0 @ 0x1804EB7A0 (sub_1804EB7A0.c)
 *     sub_1804EB808 @ 0x1804EB808 (sub_1804EB808.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804EB330(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
