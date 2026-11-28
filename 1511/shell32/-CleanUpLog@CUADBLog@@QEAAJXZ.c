/*
 * XREFs of ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x1804CEF18
 * Callers:
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804CE720 (-CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008CDC4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008CEB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::CleanUpLog(__int64 SecuritySet)
{
  HKEY v2; // rcx
  LSTATUS v3; // eax
  signed int v4; // ebx
  HKEY v5; // rcx
  LSTATUS v6; // eax
  DWORD v7; // eax
  __int64 result; // rax
  DWORD cValues; // [rsp+60h] [rbp-238h] BYREF
  DWORD cchValueName[3]; // [rsp+64h] [rbp-234h] BYREF
  WCHAR ValueName[264]; // [rsp+70h] [rbp-228h] BYREF

  CUADBLog::_LockLong((CUADBLog *)SecuritySet);
  v2 = *(HKEY *)(SecuritySet + 1208);
  cValues = 0;
  v3 = RegQueryInfoKeyW(v2, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  while ( 1 )
  {
    v7 = cValues;
    if ( (int)cValues <= 0 || v4 < 0 )
      break;
    v5 = *(HKEY *)(SecuritySet + 1208);
    cchValueName[0] = 260;
    --cValues;
    v6 = RegEnumValueW(v5, v7 - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v4 >= 0 )
      RegDeleteValueW(*(HKEY *)(SecuritySet + 1208), ValueName);
  }
  CUADBLog::_UnlockLong(SecuritySet);
  result = (unsigned int)v4;
  *(_DWORD *)(SecuritySet + 1220) = 1;
  return result;
}
