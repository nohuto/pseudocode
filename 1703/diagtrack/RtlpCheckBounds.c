/*
 * XREFs of RtlpCheckBounds @ 0x180070480
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18006FC70 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpGetVerValue @ 0x180070074 (RtlpGetVerValue.c)
 *     RtlpGetFirstVerChild @ 0x180070150 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1800701F0 (RtlpGetNextVerSibling.c)
 *     RtlpFindVersionResource @ 0x180070254 (RtlpFindVersionResource.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1800704B4 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpCheckBounds(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 + a2 <= a3 + a4 && a1 >= a3 && a1 <= v5 && v4 >= a3 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
