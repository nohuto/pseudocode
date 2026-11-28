/*
 * XREFs of sub_18011DA04 @ 0x18011DA04
 * Callers:
 *     sub_18011D750 @ 0x18011D750 (sub_18011D750.c)
 * Callees:
 *     sub_1800DE674 @ 0x1800DE674 (sub_1800DE674.c)
 *     sub_1800DF2C4 @ 0x1800DF2C4 (sub_1800DF2C4.c)
 *     sub_18011D7E0 @ 0x18011D7E0 (sub_18011D7E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18011DA04(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  int v7; // edi
  __int64 (__fastcall *v8)(__int64, const IID *, _QWORD *); // rdi
  int v9; // eax
  void (__fastcall *v10)(_QWORD **); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xF8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_1800DF2C4((__int64)v3);
    v7 = sub_1800DE674((__int64)v2, v4, v5, v6);
    if ( v7 >= 0 )
    {
      v8 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v8 == (char *)sub_18011D7E0 )
        v9 = sub_18011D7E0((__int64)v2, &iid, a1);
      else
        v9 = v8((__int64)v2, &iid, a1);
      v7 = v9;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v2 )
  {
    v10 = (void (__fastcall *)(_QWORD **))(*v2)[2];
    if ( (char *)v10 == (char *)&loc_1800993F0 )
      ((void (__fastcall *)(_QWORD **))loc_1800993F0)(v2);
    else
      v10(v2);
  }
  return (unsigned int)v7;
}
