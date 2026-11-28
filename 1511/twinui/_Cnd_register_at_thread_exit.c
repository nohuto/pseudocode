/*
 * XREFs of _Cnd_register_at_thread_exit @ 0x180208AE8
 * Callers:
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F83E0 @ 0x1801F83E0 (sub_1801F83E0.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_18020E80C @ 0x18020E80C (sub_18020E80C.c)
 */

void __cdecl Cnd_register_at_thread_exit(_Cnd_t a1, _Mtx_t a2, int *a3)
{
  __int64 v3; // r9
  __int64 v6; // rsi
  _DWORD *v7; // rdi

  v6 = v3;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    *(_QWORD *)v7 = off_180660B18;
    sub_1802098E8(v7 + 2, v6);
    v7[10] = *(_DWORD *)(v6 + 32);
    *((_QWORD *)v7 + 6) = *(_QWORD *)(v6 + 40);
    sub_18020E80C(v7 + 12);
  }
  else
  {
    v7 = 0LL;
  }
  sub_1801F83E0((__int64 *)a2, (__int64)a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>", 1u, (__int64)v7);
}
