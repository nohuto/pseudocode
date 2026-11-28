/*
 * XREFs of QuerySetupValueExists @ 0x14006B974
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x14006BA90 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     CloseRegKey @ 0x14002A4E8 (CloseRegKey.c)
 *     OpenSetupKey @ 0x14002A50C (OpenSetupKey.c)
 */

__int64 __fastcall QuerySetupValueExists(HKEY a1, _DWORD *a2)
{
  unsigned __int32 v3; // ebx
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  v3 = OpenSetupKey(0x20019u, &hKey);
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
    CloseRegKey(hKey);
  }
  return v3;
}
