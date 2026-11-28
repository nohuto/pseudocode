/*
 * XREFs of sub_18013DB9C @ 0x18013DB9C
 * Callers:
 *     sub_18013DB10 @ 0x18013DB10 (sub_18013DB10.c)
 * Callees:
 *     sub_180099330 @ 0x180099330 (sub_180099330.c)
 *     sub_1800B154C @ 0x1800B154C (sub_1800B154C.c)
 *     sub_1800B15B0 @ 0x1800B15B0 (sub_1800B15B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

__int64 __fastcall sub_18013DB9C(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  void (__fastcall *v7)(_QWORD **); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_1800B15B0((__int64)v3);
    v4 = sub_1800B154C((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_180099330 )
        v6 = sub_180099330((__int64)v2, &iid, a1);
      else
        v6 = v5((__int64)v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (void (__fastcall *)(_QWORD **))(*v2)[2];
    if ( (char *)v7 == (char *)&loc_1800993F0 )
      ((void (__fastcall *)(_QWORD **))loc_1800993F0)(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
