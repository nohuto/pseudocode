/*
 * XREFs of sub_18052AE80 @ 0x18052AE80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033F4E0 @ 0x18033F4E0 (sub_18033F4E0.c)
 *     sub_18052A8F4 @ 0x18052A8F4 (sub_18052A8F4.c)
 *     sub_18052AAE4 @ 0x18052AAE4 (sub_18052AAE4.c)
 */

__int64 __fastcall sub_18052AE80(_DWORD *a1, _QWORD *a2)
{
  volatile signed __int32 *v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18052AAE4((__int64)v5), (v4 = (volatile signed __int32 *)v6) != 0LL) )
    v7 = sub_18052A8F4(v6, a1, a2);
  else
    v7 = -2147024882;
  if ( v4 )
    sub_18033F4E0(v4);
  return v7;
}
