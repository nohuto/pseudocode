/*
 * XREFs of sub_180463010 @ 0x180463010
 * Callers:
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180463604 @ 0x180463604 (sub_180463604.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180463010(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))sub_180463604(v8, a4, a5);
  return sub_180462F18(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows.Storage.Pi"
                     "ckers.UpdateFilesResult>>",
           v9,
           v10);
}
