/*
 * XREFs of sub_1800576FC @ 0x1800576FC
 * Callers:
 *     sub_1800576C8 @ 0x1800576C8 (sub_1800576C8.c)
 * Callees:
 *     sub_18005788C @ 0x18005788C (sub_18005788C.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_180143244 @ 0x180143244 (sub_180143244.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800576FC(_QWORD *a1, __int64 *a2)
{
  unsigned int v4; // edi
  void *v5; // rax
  _QWORD *v6; // rsi
  __int64 v7; // r15
  _QWORD *v8; // rbx
  void (__fastcall *v9)(_QWORD *, _QWORD); // rbp
  _QWORD *v11; // [rsp+70h] [rbp+18h] BYREF
  void *v12; // [rsp+78h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v5;
  if ( v5 )
  {
    v6 = (_QWORD *)sub_18005788C(v5);
    v11 = v6;
    v7 = *a2;
    v8 = v6 + 2;
    v9 = *(void (__fastcall **)(_QWORD *, _QWORD))(v6[2] + 24LL);
    if ( (char *)v9 == (char *)sub_180112500 )
      sub_180112500(v8, 0LL);
    else
      v9(v8, 0LL);
    v6[7] = v7;
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    *a1 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180143244(&v11);
  return v4;
}
