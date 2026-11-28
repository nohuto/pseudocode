/*
 * XREFs of sub_1800CAF6C @ 0x1800CAF6C
 * Callers:
 *     sub_1800CAEE0 @ 0x1800CAEE0 (sub_1800CAEE0.c)
 * Callees:
 *     sub_1800CC33C @ 0x1800CC33C (sub_1800CC33C.c)
 *     sub_1800CC7D8 @ 0x1800CC7D8 (sub_1800CC7D8.c)
 *     sub_180108660 @ 0x180108660 (sub_180108660.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CAF6C(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(_QWORD, const IID *, _QWORD *); // rdi
  int v6; // eax
  void (__fastcall *v7)(_QWORD); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_1800CC33C(v3);
    v4 = sub_1800CC7D8(v2);
    if ( v4 >= 0 )
    {
      v5 = **v2;
      if ( (char *)v5 == (char *)sub_180108660 )
        v6 = sub_180108660(v2, &iid, a1);
      else
        v6 = v5(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (void (__fastcall *)(_QWORD))(*v2)[2];
    if ( (char *)v7 == (char *)&loc_1800993F0 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))loc_1800993F0)(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
