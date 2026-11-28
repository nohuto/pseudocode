/*
 * XREFs of sub_1804FE490 @ 0x1804FE490
 * Callers:
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804FE8EC @ 0x1804FE8EC (sub_1804FE8EC.c)
 */

__int64 __fastcall sub_1804FE490(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))sub_1804FE8EC(v8, a4, a5);
  return sub_1804FE334(a2, a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.StorageFolder>", v9, v10);
}
