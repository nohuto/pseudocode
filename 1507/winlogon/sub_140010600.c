/*
 * XREFs of sub_140010600 @ 0x140010600
 * Callers:
 *     sub_140010540 @ 0x140010540 (sub_140010540.c)
 *     sub_140058210 @ 0x140058210 (sub_140058210.c)
 *     sub_140058388 @ 0x140058388 (sub_140058388.c)
 *     sub_140058408 @ 0x140058408 (sub_140058408.c)
 *     sub_14005860C @ 0x14005860C (sub_14005860C.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall sub_140010600(REGSAM samDesired, PHKEY phkResult)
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
