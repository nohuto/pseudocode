/*
 * XREFs of sub_1804099D4 @ 0x1804099D4
 * Callers:
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040C544 @ 0x18040C544 (sub_18040C544.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804099D4(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // r9
  void (__fastcall ***v11)(_QWORD, __int64); // rax

  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = 0LL;
  if ( v9 )
    v11 = (void (__fastcall ***)(_QWORD, __int64))sub_18040C544(v9, a4, a5, a6);
  return sub_1804095A0(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Contacts.Contact>",
           v10,
           v11);
}
