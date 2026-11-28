/*
 * XREFs of sub_18011D098 @ 0x18011D098
 * Callers:
 *     sub_18011CF50 @ 0x18011CF50 (sub_18011CF50.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_18011CB08 @ 0x18011CB08 (sub_18011CB08.c)
 *     sub_18011CFE0 @ 0x18011CFE0 (sub_18011CFE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011D098(_QWORD *a1)
{
  void *v2; // rax
  __int64 (__fastcall ***v3)(__int64, __int64, __int64); // rbx
  __int64 (__fastcall *v4)(__int64, __int64, __int64); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (__int64 (__fastcall ***)(__int64, __int64, __int64))sub_18011CB08((__int64)v2);
    v4 = **v3;
    if ( v4 == sub_18011CFE0 )
      v5 = sub_18011CFE0((__int64)v3, (__int64)&iid, (__int64)a1);
    else
      v5 = v4((__int64)v3, (__int64)&iid, (__int64)a1);
    v6 = v5;
    v7 = (__int64 (__fastcall *)(__int64))(*v3)[2];
    if ( v7 == sub_1800CD660 )
      sub_1800CD660((__int64)v3);
    else
      v7((__int64)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
