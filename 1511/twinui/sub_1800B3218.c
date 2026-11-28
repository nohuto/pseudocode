/*
 * XREFs of sub_1800B3218 @ 0x1800B3218
 * Callers:
 *     sub_1800B5410 @ 0x1800B5410 (sub_1800B5410.c)
 *     sub_180274A18 @ 0x180274A18 (sub_180274A18.c)
 * Callees:
 *     sub_18004B338 @ 0x18004B338 (sub_18004B338.c)
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     sub_1800B333C @ 0x1800B333C (sub_1800B333C.c)
 *     sub_1800B4230 @ 0x1800B4230 (sub_1800B4230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B3218(
        IUnknown *punk,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  volatile signed __int64 *v8; // rbx
  char *v10; // rax
  volatile signed __int64 *v11; // rdi
  unsigned int v12; // esi
  __int64 (__fastcall *v14)(volatile signed __int64 *); // rsi
  __int64 (__fastcall *v15)(volatile signed __int64 *); // rdi
  volatile signed __int64 *v16; // [rsp+40h] [rbp-38h] BYREF
  char v17; // [rsp+48h] [rbp-30h] BYREF

  v8 = 0LL;
  if ( (a5 & 0x10001) != 0 )
  {
LABEL_8:
    v12 = sub_1800B333C(punk, a5, a7, (__int64)v8, a8);
    goto LABEL_9;
  }
  v10 = (char *)sub_1800B4230(&v16);
  if ( &v17 != v10 )
  {
    v8 = *(volatile signed __int64 **)v10;
    *(_QWORD *)v10 = 0LL;
  }
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v14 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v11 + 16);
    if ( v14 == sub_180098FC0 )
      sub_180098FC0(v11);
    else
      v14(v11);
  }
  if ( v8 )
  {
    if ( a6 )
      sub_18004B338((__int64 *)v8 + 16, a6);
    goto LABEL_8;
  }
  v12 = -2147024882;
LABEL_9:
  if ( v8 )
  {
    v15 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v8 + 16);
    if ( v15 == sub_180098FC0 )
      sub_180098FC0(v8);
    else
      v15(v8);
  }
  return v12;
}
