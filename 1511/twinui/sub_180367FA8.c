/*
 * XREFs of sub_180367FA8 @ 0x180367FA8
 * Callers:
 *     sub_18036C6C0 @ 0x18036C6C0 (sub_18036C6C0.c)
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180367DF0 @ 0x180367DF0 (sub_180367DF0.c)
 *     sub_180367E3C @ 0x180367E3C (sub_180367E3C.c)
 */

__int64 __fastcall sub_180367FA8(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r10
  _QWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi

  if ( sub_180095C50(a2, dword_1806BC680) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( sub_180095C50(v3, dword_1806BC660) )
  {
    *v8 = v9;
LABEL_5:
    result = 0LL;
    goto LABEL_9;
  }
  if ( sub_180095C50(v7, dword_1806BC6A0) )
  {
    *v11 = v12 + 8;
    goto LABEL_5;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (int)result < 0 )
  {
    v13 = v10 + 176;
    result = sub_180367DF0(v10 + 176, a2);
    if ( (int)result < 0 )
      return sub_180367E3C(v13 + 8, a2);
  }
  return result;
}
