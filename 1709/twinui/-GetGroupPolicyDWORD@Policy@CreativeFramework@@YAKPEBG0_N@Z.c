/*
 * XREFs of ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x1800ED2C8
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1800ED278 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::Policy::GetGroupPolicyDWORD(
        const wchar_t *regKey,
        const wchar_t *regValue,
        bool perUser)
{
  bool v3; // zf
  __int64 v6; // rcx
  unsigned int value; // [rsp+60h] [rbp+18h] BYREF
  unsigned int valueSize; // [rsp+68h] [rbp+20h] BYREF

  valueSize = 4;
  value = 0;
  v3 = !perUser;
  v6 = -2147483647LL;
  if ( v3 )
    v6 = -2147483646LL;
  RegGetValueW((HKEY)v6, regKey, regValue, 0x10u, 0LL, &value, &valueSize);
  return value;
}
