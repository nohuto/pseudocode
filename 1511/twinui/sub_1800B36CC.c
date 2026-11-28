/*
 * XREFs of sub_1800B36CC @ 0x1800B36CC
 * Callers:
 *     sub_1800B3610 @ 0x1800B3610 (sub_1800B3610.c)
 * Callees:
 *     sub_180098500 @ 0x180098500 (sub_180098500.c)
 *     sub_180098584 @ 0x180098584 (sub_180098584.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B36CC(volatile signed __int64 **a1, HSTRING *a2, HSTRING *a3)
{
  unsigned __int32 v3; // ebx
  void *v7; // rax
  volatile signed __int64 *v8; // rax
  HSTRING v9; // rcx
  HSTRING v10; // rbp
  volatile signed __int64 *v11; // rdi
  HRESULT v12; // esi
  HSTRING v13; // rcx
  HSTRING v14; // rcx
  __int64 (__fastcall *v15)(__int64); // rsi
  HSTRING v17; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int64 *v18; // [rsp+50h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v18 = 0LL;
  v7 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v7 )
  {
    v12 = -2147024882;
LABEL_9:
    v3 = v12;
    goto LABEL_8;
  }
  v8 = (volatile signed __int64 *)sub_180098584((__int64)v7);
  v9 = *a2;
  v10 = *a3;
  v11 = v8;
  v18 = v8;
  v12 = WindowsDuplicateString(v9, &newString);
  if ( v12 < 0 )
    goto LABEL_9;
  v13 = (HSTRING)*((_QWORD *)v11 + 28);
  *((_QWORD *)v11 + 28) = newString;
  WindowsDeleteString(v13);
  v12 = WindowsDuplicateString(v10, &v17);
  if ( v12 < 0 )
    goto LABEL_9;
  v14 = (HSTRING)*((_QWORD *)v11 + 29);
  *((_QWORD *)v11 + 29) = v17;
  WindowsDeleteString(v14);
  if ( v11 )
  {
    v15 = *(__int64 (__fastcall **)(__int64))(*v11 + 8);
    if ( v15 == sub_180098500 )
      sub_180098500((__int64)v11);
    else
      v15((__int64)v11);
  }
  *a1 = v11;
LABEL_8:
  sub_1800B0904(&v18);
  return v3;
}
