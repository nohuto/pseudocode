/*
 * XREFs of sub_1802FCB24 @ 0x1802FCB24
 * Callers:
 *     sub_1802F80BC @ 0x1802F80BC (sub_1802F80BC.c)
 *     sub_1802F831C @ 0x1802F831C (sub_1802F831C.c)
 *     sub_1802F850C @ 0x1802F850C (sub_1802F850C.c)
 *     sub_1802F87B4 @ 0x1802F87B4 (sub_1802F87B4.c)
 *     sub_1802F8B6C @ 0x1802F8B6C (sub_1802F8B6C.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_1802FC6D0 @ 0x1802FC6D0 (sub_1802FC6D0.c)
 */

__int64 __fastcall sub_1802FCB24(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  unsigned int v7; // edi
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx

  v7 = 0;
  *a5 = 0LL;
  v10 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 && (v11 = sub_1802FC6D0((__int64)v10), (v12 = v11) != 0) )
  {
    sub_180262154((__int64 *)(v11 + 48), a1);
    sub_1800CE5C0((__int64 *)(v12 + 64), a2);
    sub_1800CE5C0((__int64 *)(v12 + 56), a3);
    *(_DWORD *)(v12 + 72) = a4;
    if ( !a4 )
      *(_BYTE *)(v12 + 16) = 1;
    *a5 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
