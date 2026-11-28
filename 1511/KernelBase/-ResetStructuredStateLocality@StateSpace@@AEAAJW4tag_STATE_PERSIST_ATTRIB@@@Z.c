/*
 * XREFs of ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B78A4
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B7750 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E1F0 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegDeleteTreeW @ 0x180054840 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateSpace::ResetStructuredStateLocality(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  hKey = 0LL;
  result = StateSpace::GetHive(a1, a2, &hKey);
  if ( !(_DWORD)result )
  {
    v3 = RegDeleteTreeW(hKey, 0LL);
    v4 = v3;
    if ( !v3 )
    {
LABEL_10:
      RegCloseKey(hKey);
      return v4;
    }
    if ( v3 != 4312 )
    {
      if ( v3 == 2 )
      {
LABEL_8:
        v4 = 4312;
        goto LABEL_10;
      }
      if ( v3 != 3 )
        Logging::LogWriteSettingError(v3);
    }
    if ( v4 != 2 )
    {
      v4 = 15803;
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  return result;
}
