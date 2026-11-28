/*
 * XREFs of sub_140028EFC @ 0x140028EFC
 * Callers:
 *     sub_140028E3C @ 0x140028E3C (sub_140028E3C.c)
 *     sub_140059860 @ 0x140059860 (sub_140059860.c)
 *     sub_1400599D8 @ 0x1400599D8 (sub_1400599D8.c)
 *     sub_140059A58 @ 0x140059A58 (sub_140059A58.c)
 *     sub_140059C5C @ 0x140059C5C (sub_140059C5C.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall sub_140028EFC(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v2);
  }
  return v2;
}
