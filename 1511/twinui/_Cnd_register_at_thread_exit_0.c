/*
 * XREFs of _Cnd_register_at_thread_exit_0 @ 0x1804097A0
 * Callers:
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180409494 @ 0x180409494 (sub_180409494.c)
 *     sub_18040C754 @ 0x18040C754 (sub_18040C754.c)
 */

void __cdecl Cnd_register_at_thread_exit_0(_Cnd_t a1, _Mtx_t a2, int *a3)
{
  __int64 v3; // r9
  __int64 v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // r9

  v6 = v3;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    *v7 = off_180687308;
    sub_18040C754(v7 + 1, v6);
    sub_18040C754(v7 + 3, v6 + 16);
  }
  else
  {
    v7 = 0LL;
  }
  sub_180409494(
    (__int64 *)a2,
    (__int64)a1,
    (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.Streams.IRandomAccessStreamWithContentType>",
    v8,
    (__int64)v7);
}
