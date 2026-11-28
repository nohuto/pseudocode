/*
 * XREFs of sub_1804A8EB0 @ 0x1804A8EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A9710 @ 0x1804A9710 (sub_1804A9710.c)
 */

__int64 __fastcall sub_1804A8EB0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  int v10; // [rsp+68h] [rbp+28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF

  v11 = 0LL;
  if ( a2 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_1806D09D0, &v11);
    v10 = 0;
    v5 = v4;
    if ( v4 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 96LL))(v11, &v10);
  }
  else
  {
    v10 = 0;
    v5 = -2147024809;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( v5 >= 0 )
  {
    sub_1800C57DC((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v7);
    if ( v5 >= 0 )
      v5 = sub_1804A9710(a1, 2 - (unsigned int)(v10 != 0));
  }
  sub_1800C57DC((__int64)&v7);
  sub_180008184(&v11);
  return (unsigned int)v5;
}
