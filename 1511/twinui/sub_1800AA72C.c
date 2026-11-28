/*
 * XREFs of sub_1800AA72C @ 0x1800AA72C
 * Callers:
 *     sub_180143418 @ 0x180143418 (sub_180143418.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180105FB0 @ 0x180105FB0 (sub_180105FB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AA72C(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  void *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  IUnknown *v16; // [rsp+88h] [rbp+58h] BYREF

  sub_1800D16C4(a1 + 56);
  v14 = 0LL;
  sub_1800CA7D0(&v14);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 24LL;
LABEL_17:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v4);
    goto LABEL_12;
  }
  if ( a1 )
    v6 = a1 + 16;
  else
    v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v6, a1 + 64);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 25LL;
    goto LABEL_17;
  }
  v4 = sub_180105FB0(&v14, a1 + 48);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 26LL;
    goto LABEL_17;
  }
  v16 = 0LL;
  v7 = *(_QWORD *)(a1 + 48);
  sub_180008184((__int64 *)&v16);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, IUnknown **))(*(_QWORD *)v7 + 72LL))(
         v7,
         0LL,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v16);
  v5 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 28LL, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v8);
    goto LABEL_11;
  }
  sub_1800AA5F8(a1, v16);
  v15 = 0LL;
  sub_180008184(&v15);
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_180602598,
         &stru_180602568,
         &v15);
  v5 = v9;
  if ( v9 < 0 )
  {
    v12 = 32LL;
LABEL_21:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v9);
    goto LABEL_10;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, a1 + 24, a1 + 68);
  v5 = v9;
  if ( v9 < 0 )
  {
    v12 = 33LL;
    goto LABEL_21;
  }
  v5 = 0;
LABEL_10:
  sub_180008184(&v15);
LABEL_11:
  sub_180008184((__int64 *)&v16);
LABEL_12:
  sub_1800CA7D0(&v14);
  return v5;
}
