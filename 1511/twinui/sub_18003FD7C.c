/*
 * XREFs of sub_18003FD7C @ 0x18003FD7C
 * Callers:
 *     sub_18003FBB0 @ 0x18003FBB0 (sub_18003FBB0.c)
 * Callees:
 *     sub_180040184 @ 0x180040184 (sub_180040184.c)
 *     sub_180040D2C @ 0x180040D2C (sub_180040D2C.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18003FD7C(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  void *v7; // [rsp+60h] [rbp+18h]
  void *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v3 = sub_180040D2C(v2);
    v6 = v3;
    v4 = sub_180114274(v3 + 176);
    if ( v4 >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180040184(&v6);
  return (unsigned int)v4;
}
