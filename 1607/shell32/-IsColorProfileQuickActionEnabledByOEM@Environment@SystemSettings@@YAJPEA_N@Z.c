/*
 * XREFs of ?IsColorProfileQuickActionEnabledByOEM@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsColorProfileQuickActionEnabledByOEM(
        SystemSettings::Environment *this,
        bool *a2)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 4;
  v4 = 0;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\Shell\\OEM\\QuickActions",
    L"ColorProfileQuickAction",
    0x20000010u,
    0LL,
    &v4,
    &v5);
  result = 0LL;
  *(_BYTE *)this = v4 != 0;
  return result;
}
