/*
 * XREFs of sub_180021580 @ 0x180021580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017AC0 @ 0x180017AC0 (sub_180017AC0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021580(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, _QWORD, __int64); // rdi
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v20 = 0LL;
  sub_1800CA7D0(&v20);
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &guidService,
         &stru_1805F6B00,
         &v20);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      164LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (unsigned int)v5);
    goto LABEL_11;
  }
  v7 = v20;
  v19 = 0LL;
  v16 = 0LL;
  sub_1800CA7D0(&v19);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, const GUID *, const GUID *, __int64 *))(*(_QWORD *)v7 + 96LL))(
         v7,
         &v16,
         &stru_1805F4C58,
         &stru_1805F4C58,
         &v19);
  v6 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      168LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (unsigned int)v8);
    goto LABEL_10;
  }
  v18 = 0LL;
  v9 = v19;
  sub_180008184(&v18);
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL);
  if ( v10 == sub_180017AC0 )
    v11 = sub_180017AC0(v9, &v18);
  else
    v11 = v10(v9, &v18);
  v6 = v11;
  if ( v11 < 0 )
  {
    v15 = 171LL;
  }
  else
  {
    v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL);
    if ( v12 == sub_180125B00 )
      v13 = sub_180125B00(*(_QWORD *)(a1 + 16), a2, v18);
    else
      v13 = v12(*(_QWORD *)(a1 + 16), a2, v18);
    v6 = v13;
    if ( v13 >= 0 )
      goto LABEL_9;
    v15 = 173LL;
  }
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp", v6);
LABEL_9:
  sub_180008184(&v18);
LABEL_10:
  sub_1800CA7D0(&v19);
LABEL_11:
  sub_1800CA7D0(&v20);
  return v6;
}
