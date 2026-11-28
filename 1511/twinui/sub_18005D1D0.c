/*
 * XREFs of sub_18005D1D0 @ 0x18005D1D0
 * Callers:
 *     sub_18005D124 @ 0x18005D124 (sub_18005D124.c)
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_1802A3968 @ 0x1802A3968 (sub_1802A3968.c)
 *     sub_1802D5964 @ 0x1802D5964 (sub_1802D5964.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005D1D0(__int64 a1, int a2)
{
  int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp-9h] BYREF
  __int64 v8; // [rsp+48h] [rbp-1h] BYREF
  __int64 v9; // [rsp+50h] [rbp+7h] BYREF
  int v10; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h] BYREF
  __int64 v12; // [rsp+68h] [rbp+1Fh] BYREF
  int v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+74h] [rbp+2Bh]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]

  v7 = 0LL;
  v10 = a2;
  sub_180008184(&v7);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805EDE10,
         &v7,
         &v11);
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v4 = v7;
    sub_180008184(&v9);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v9);
    v8 = 0LL;
    v5 = v9;
    sub_180008184(&v8);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 320LL))(v5, &v8);
    v13 = 0;
    v12 = v11;
    v14 = v11 + 1;
    v15 = HIDWORD(v11) + 1;
    v16 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v8 + 384LL))(
      v8,
      v7,
      0LL,
      &v12,
      &v10,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    sub_180008184(&v8);
    sub_180008184(&v9);
  }
  sub_180008184(&v7);
  return (unsigned int)v3;
}
