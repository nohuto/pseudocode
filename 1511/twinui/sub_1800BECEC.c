/*
 * XREFs of sub_1800BECEC @ 0x1800BECEC
 * Callers:
 *     sub_1800BF120 @ 0x1800BF120 (sub_1800BF120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BEE78 @ 0x1800BEE78 (sub_1800BEE78.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_18012E1C8 @ 0x18012E1C8 (sub_18012E1C8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180145E90 @ 0x180145E90 (sub_180145E90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BECEC(__int64 a1)
{
  unsigned int v1; // esi
  IUnknown **v3; // rax
  void *v4; // rdi
  char v5; // bl
  IUnknown **v6; // rax
  char v7; // bl
  volatile signed __int32 *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  void *v12; // [rsp+70h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  v11 = 0LL;
  ppvOut = 0LL;
  v12 = 0LL;
  v10 = 0;
  sub_1800CA7D0(&ppvOut);
  v3 = (IUnknown **)sub_180112850(a1, v9);
  if ( IUnknown_QueryService(*v3, &stru_1805F5350, &stru_18060F628, &ppvOut) < 0
    || (v4 = ppvOut,
        sub_1800CA7D0(&v11),
        v5 = 1,
        (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v11) < 0) )
  {
    v5 = 0;
  }
  sub_1800B27BC(v9);
  if ( v5 )
  {
    v1 = 1;
  }
  else
  {
    sub_180008184((__int64 *)&v12);
    v6 = (IUnknown **)sub_180112850(a1, v9);
    if ( IUnknown_QueryService(*v6, &stru_1806088B8, &stru_180608778, &v12) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v10) < 0
      || (v7 = 1, !(unsigned __int8)sub_180145E90(v10)) )
    {
      v7 = 0;
    }
    sub_1800B27BC(v9);
    if ( v7 && v10 == 1 )
      v1 = 2;
  }
  sub_1800D466C(a1 + 184, v9);
  *(_DWORD *)(a1 + 192) = v1;
  sub_18012E1C8(a1 + 200, &v11);
  sub_1800BEE78(a1, v1, v11);
  sub_180133920(v9);
  sub_180008184((__int64 *)&v12);
  sub_1800CA7D0(&ppvOut);
  return sub_1800CA7D0(&v11);
}
