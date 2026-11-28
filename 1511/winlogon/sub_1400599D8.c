/*
 * XREFs of sub_1400599D8 @ 0x1400599D8
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140059AF4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     sub_140028ED8 @ 0x140028ED8 (sub_140028ED8.c)
 *     sub_140028EFC @ 0x140028EFC (sub_140028EFC.c)
 */

__int64 __fastcall sub_1400599D8(HKEY a1, _DWORD *a2)
{
  unsigned __int32 v3; // ebx
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  v3 = sub_140028EFC(0x20019u, &hKey);
  if ( !v3 )
  {
    Value = RegQueryValueExW(hKey, L"RespecializeFailures", 0LL, 0LL, 0LL, 0LL);
    v3 = Value;
    if ( Value )
    {
      if ( Value == 2 )
      {
        *a2 = 0;
        v3 = 0;
      }
    }
    else
    {
      *a2 = 1;
    }
    sub_140028ED8(hKey);
  }
  return v3;
}
