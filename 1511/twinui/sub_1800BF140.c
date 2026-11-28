/*
 * XREFs of sub_1800BF140 @ 0x1800BF140
 * Callers:
 *     sub_180138250 @ 0x180138250 (sub_180138250.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180139C54 @ 0x180139C54 (sub_180139C54.c)
 *     sub_180139DA0 @ 0x180139DA0 (sub_180139DA0.c)
 */

__int64 __fastcall sub_1800BF140(__int64 a1, int a2)
{
  int v4; // esi
  int v5; // eax
  HRESULT v6; // ebx
  IUnknown **v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  volatile signed __int32 *v12; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+30h] [rbp-10h]
  void *v15; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v18; // [rsp+70h] [rbp+30h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF

  if ( !*(_DWORD *)(a1 + 88) )
    return 0LL;
  sub_1800D466C(a1 + 104, &v19);
  v4 = a2 == 0;
  if ( v4 == *(_DWORD *)(a1 + 96) )
  {
LABEL_7:
    sub_180133920(&v19);
    return 0LL;
  }
  v18 = 0LL;
  *(_DWORD *)(a1 + 96) = v4;
  sub_18008C238(&v18);
  v5 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 40), &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 113LL, "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp", (unsigned int)v5);
  }
  else
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v7 = (IUnknown **)sub_180112850(a1 - 88, &v12);
    v6 = IUnknown_QueryService(*v7, &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
    sub_1800B27BC(&v12);
    if ( v6 < 0 )
    {
      v11 = 117LL;
    }
    else
    {
      v13 = v18;
      sub_180007414(&v13);
      v15 = ppvOut;
      v14 = v4;
      sub_180007414(&v15);
      v6 = sub_180139C54(v9, v8, *(unsigned int *)(a1 + 92), &v13);
      sub_180139DA0(&v13);
      if ( v6 >= 0 )
      {
        sub_180008184((__int64 *)&ppvOut);
        sub_18008C238(&v18);
        goto LABEL_7;
      }
      v11 = 136LL;
    }
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp", (unsigned int)v6);
    sub_180008184((__int64 *)&ppvOut);
  }
  sub_18008C238(&v18);
  sub_180133920(&v19);
  return (unsigned int)v6;
}
