/*
 * XREFs of sub_18011B6A8 @ 0x18011B6A8
 * Callers:
 *     sub_18011B678 @ 0x18011B678 (sub_18011B678.c)
 * Callees:
 *     sub_18011B8A0 @ 0x18011B8A0 (sub_18011B8A0.c)
 *     sub_18011B920 @ 0x18011B920 (sub_18011B920.c)
 *     sub_18011B95C @ 0x18011B95C (sub_18011B95C.c)
 *     sub_18011BA14 @ 0x18011BA14 (sub_18011BA14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011B6A8(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, _QWORD *); // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  void (__fastcall *v7)(_QWORD); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_18011B95C(v3);
    v4 = sub_18011BA14(v2);
    if ( v4 >= 0 )
    {
      v5 = **v2;
      if ( (char *)v5 == (char *)sub_18011B8A0 )
        v6 = sub_18011B8A0(v2, &unk_18060F218, a1);
      else
        v6 = v5(v2, &unk_18060F218, a1);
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
    if ( (char *)v7 == (char *)sub_18011B920 )
      sub_18011B920(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
