/*
 * XREFs of sub_18049AFC0 @ 0x18049AFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18049A758 @ 0x18049A758 (sub_18049A758.c)
 */

__int64 __fastcall sub_18049AFC0(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  sub_18008C238(&v12);
  v4 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 80), &v12);
  if ( v4 >= 0 )
  {
    v9 = v12;
    sub_180007414(&v9);
    v5 = *(_DWORD *)(a1 + 72);
    v10 = a2;
    sub_18049A758(v7, v6, v5, (__int64)&v9);
    sub_18008C238(&v9);
  }
  else
  {
    sub_180145174((int)retaddr, 373, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v4);
  }
  sub_18008C238(&v12);
  return 0LL;
}
