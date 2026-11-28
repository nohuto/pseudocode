/*
 * XREFs of sub_1802CA010 @ 0x1802CA010
 * Callers:
 *     sub_1803993D0 @ 0x1803993D0 (sub_1803993D0.c)
 *     sub_1803A2E30 @ 0x1803A2E30 (sub_1803A2E30.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802C94C4 @ 0x1802C94C4 (sub_1802C94C4.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 */

__int64 __fastcall sub_1802CA010(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 40) = a2;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = -1;
    *((_DWORD *)v3 + 4) = 1028443341;
  }
  else
  {
    v4 = 0LL;
  }
  sub_1802CA1DC(a1 + 32);
  *(_QWORD *)(a1 + 32) = v4;
  if ( !v4 )
    return 2147942414LL;
  v6 = a1;
  return sub_1802C94C4(v4, &v6);
}
