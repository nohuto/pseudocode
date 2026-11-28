/*
 * XREFs of sub_1800CFCFC @ 0x1800CFCFC
 * Callers:
 *     sub_1800CFC90 @ 0x1800CFC90 (sub_1800CFC90.c)
 * Callees:
 *     sub_1800BEA60 @ 0x1800BEA60 (sub_1800BEA60.c)
 *     sub_1800CFDA4 @ 0x1800CFDA4 (sub_1800CFDA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CFCFC(_QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  __int64 (__fastcall *v5)(); // rsi
  _DWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    v3[5] = 4;
    *(_QWORD *)v3 = off_1805F3980;
    v7 = v3;
    v5 = off_1805F3980[1];
    if ( (char *)v5 == (char *)sub_1800BEA60 )
      sub_1800BEA60((__int64)v3);
    else
      ((void (__fastcall *)(_DWORD *))v5)(v3);
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_1800CFDA4(&v7);
  return v1;
}
