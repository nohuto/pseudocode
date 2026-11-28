/*
 * XREFs of sub_1800ED548 @ 0x1800ED548
 * Callers:
 *     sub_1800ED644 @ 0x1800ED644 (sub_1800ED644.c)
 *     sub_1800F10A0 @ 0x1800F10A0 (sub_1800F10A0.c)
 *     sub_1801401A0 @ 0x1801401A0 (sub_1801401A0.c)
 *     sub_1801483C0 @ 0x1801483C0 (sub_1801483C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_1800ED548(__int64 a1, bool *a2)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( a2 )
  {
    LODWORD(v5) = 1;
    sub_180113F18(-2147483647LL, L"Software\\Microsoft\\GameBar", L"UseNexusForGameBarEnabled", &v5);
    result = 0LL;
    *a2 = (_DWORD)v5 != 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      2125,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024809);
    return 2147942487LL;
  }
  return result;
}
