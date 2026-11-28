/*
 * XREFs of sub_1800231D0 @ 0x1800231D0
 * Callers:
 *     sub_1800231C0 @ 0x1800231C0 (sub_1800231C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800110E0 @ 0x1800110E0 (sub_1800110E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800231D0(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64); // rdi
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0LL;
  sub_180008184(&v13);
  v4 = (**a2)(a2, &xmmword_1805F55D8, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 914LL;
LABEL_10:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\appcrusher\\appcrusher.cpp", v10);
    goto LABEL_6;
  }
  v6 = *a1;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL);
  if ( v7 == sub_1800110E0 )
    v8 = sub_1800110E0(v13);
  else
    v8 = ((__int64 (__fastcall *)(__int64, __int64))v7)(v13, v6);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 915LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_6:
  sub_180008184(&v13);
  return v5;
}
