/*
 * XREFs of sub_180038CB0 @ 0x180038CB0
 * Callers:
 *     sub_18001DF58 @ 0x18001DF58 (sub_18001DF58.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180038CB0(__int64 a1, _OWORD *a2, int a3)
{
  __int64 result; // rax
  __int128 v4; // xmm1
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 96) )
  {
    sub_1800E45D0(
      retaddr,
      109LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      2147500037LL);
    return 2147500037LL;
  }
  else
  {
    result = 0LL;
    *(_OWORD *)(a1 + 64) = *a2;
    v4 = a2[1];
    *(_DWORD *)(a1 + 100) = a3;
    *(_BYTE *)(a1 + 96) = 1;
    *(_OWORD *)(a1 + 80) = v4;
  }
  return result;
}
