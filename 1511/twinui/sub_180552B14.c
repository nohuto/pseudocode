/*
 * XREFs of sub_180552B14 @ 0x180552B14
 * Callers:
 *     sub_180552CE4 @ 0x180552CE4 (sub_180552CE4.c)
 *     sub_180552EFC @ 0x180552EFC (sub_180552EFC.c)
 * Callees:
 *     sub_180591F20 @ 0x180591F20 (sub_180591F20.c)
 *     sub_180591FF0 @ 0x180591FF0 (sub_180591FF0.c)
 */

bool __fastcall sub_180552B14(_DWORD *a1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  SettingSync_IsAllowedByGroupPolicy(4LL);
  LOBYTE(v2) = (unsigned int)SettingSync_IsAllowedByGroupPolicy(16LL) == 0;
  sub_180591F20(&v5, v2);
  v3 = v5;
  if ( !v5 && !(unsigned __int8)sub_180591FF0() )
    ++v3;
  if ( a1 )
    *a1 = v3;
  return v3 == 0;
}
