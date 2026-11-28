/*
 * XREFs of sub_140059860 @ 0x140059860
 * Callers:
 *     sub_1400596C4 @ 0x1400596C4 (sub_1400596C4.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140059AF4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     sub_140028ED8 @ 0x140028ED8 (sub_140028ED8.c)
 *     sub_140028EFC @ 0x140028EFC (sub_140028EFC.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 sub_140059860()
{
  __int64 result; // rax
  LSTATUS v1; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  result = sub_140028EFC(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    v1 = RegDeleteValueW(hKey, L"SetupShutdownRequired");
    if ( v1
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids,
        v1);
    }
    return sub_140028ED8(hKey);
  }
  return result;
}
