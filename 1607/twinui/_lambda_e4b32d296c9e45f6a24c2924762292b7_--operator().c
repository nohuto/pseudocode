/*
 * XREFs of _lambda_e4b32d296c9e45f6a24c2924762292b7_::operator() @ 0x180330D38
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IIterator@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F8CC (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e4b32d296c9e45f6a24c2924762292b7_::operator()(__int64 *a1, __int64 *a2, _BYTE *a3)
{
  __int64 v6; // rax
  int v7; // esi
  HSTRING v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  HSTRING v12; // rdi
  __int64 v13; // rbx
  HSTRING string; // [rsp+58h] [rbp+38h] BYREF
  HSTRING v16; // [rsp+68h] [rbp+48h] BYREF

  v16 = 0LL;
  WindowsDeleteString(0LL);
  v6 = *a2;
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    if ( v16 )
    {
      v9 = *a1;
      v16 = 0LL;
      WindowsDeleteString(*(HSTRING *)(v9 + 48));
      *(_QWORD *)(v9 + 48) = v8;
      *a3 = 0;
    }
    else
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      v10 = *a2;
      string = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v10 + 64))(a2, &string);
      v12 = string;
      v7 = v11;
      if ( v11 >= 0 && string )
      {
        v13 = *a1;
        string = 0LL;
        WindowsDeleteString(*(HSTRING *)(v13 + 48));
        *(_QWORD *)(v13 + 48) = v12;
        v12 = string;
        *a3 = 0;
      }
      WindowsDeleteString(v12);
    }
  }
  WindowsDeleteString(v16);
  return (unsigned int)v7;
}
