/*
 * XREFs of _lambda_0de51b539307fccd20f7137b54ef81f5_::operator() @ 0x1802AB564
 * Callers:
 *     _lambda_0de51b539307fccd20f7137b54ef81f5_::_lambda_invoker_cdecl_ @ 0x1802AA990 (_lambda_0de51b539307fccd20f7137b54ef81f5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1802ABB8C (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     _MergeExtensionListIntoArray @ 0x1802AE124 (_MergeExtensionListIntoArray.c)
 */

__int64 __fastcall lambda_0de51b539307fccd20f7137b54ef81f5_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CSimpleCaseInsensitiveOrdinalStringArray **a4)
{
  CSimpleCaseInsensitiveOrdinalStringArray *v5; // rax
  unsigned int v6; // ebx
  CSimpleCaseInsensitiveOrdinalStringArray *v7; // rdi
  int v8; // eax
  unsigned int v9; // edx
  int v10; // edi
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+38h] [rbp-20h] BYREF

  v5 = (CSimpleCaseInsensitiveOrdinalStringArray *)operator new(
                                                     (DirectUI *)0x20,
                                                     (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = 0;
  v7 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x20uLL);
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  *a4 = v7;
  if ( v7 )
  {
    hMem = 0LL;
    v8 = SKAllocValueW(2LL, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v13, &hMem, 0LL);
    v10 = v8;
    if ( v8 < 0 )
    {
      if ( v8 == -2147024894 )
        v10 = 0;
    }
    else
    {
      if ( v13 == 7 )
        v10 = MergeExtensionListIntoArray((LPCWCH)hMem);
      LocalFree(hMem);
      hMem = 0LL;
    }
    if ( v10 < 0 || (int)MergeExtensionListIntoArray(L".exe") < 0 || atexit(DestroyLocalMachineOnlyList) )
    {
      if ( *a4 )
        CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(*a4, v9);
      *a4 = 0LL;
    }
  }
  LOBYTE(v6) = *a4 != 0LL;
  return v6;
}
