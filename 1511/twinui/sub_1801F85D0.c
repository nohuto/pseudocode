/*
 * XREFs of sub_1801F85D0 @ 0x1801F85D0
 * Callers:
 *     sub_180200748 @ 0x180200748 (sub_180200748.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F83E0 @ 0x1801F83E0 (sub_1801F83E0.c)
 */

__int64 __fastcall sub_1801F85D0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  _QWORD *v7; // rax
  __int64 v8; // r10

  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = (__int64)v7;
  if ( v7 )
  {
    *v7 = off_18065E880;
    v7[1] = *(_QWORD *)a4;
    *(_QWORD *)a4 = 0LL;
    *((_OWORD *)v7 + 1) = *(_OWORD *)(a4 + 8);
    *((_DWORD *)v7 + 8) = *(_DWORD *)(a4 + 24);
    *((_BYTE *)v7 + 36) = *(_BYTE *)(a4 + 28);
    v7[5] = *(_QWORD *)(a4 + 32);
    v7[6] = *(_QWORD *)(a4 + 40);
    *(_QWORD *)(a4 + 40) = 0LL;
    v7[7] = *(_QWORD *)(a4 + 48);
  }
  else
  {
    v8 = 0LL;
  }
  return sub_1801F83E0(a2, a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>", 1u, v8);
}
