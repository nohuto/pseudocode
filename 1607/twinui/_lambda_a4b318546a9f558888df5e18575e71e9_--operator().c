/*
 * XREFs of _lambda_a4b318546a9f558888df5e18575e71e9_::operator() @ 0x18033CFC8
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_a4b318546a9f558888df5e18575e71e9_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_a4b318546a9f558888df5e18575e71e9_@@@Z @ 0x18033AFE4 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@A_ea_18033AFE4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180332E74 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180337228 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_a4b318546a9f558888df5e18575e71e9_::operator()(IAgileReference **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rax
  IAgileReference *v7; // rcx
  IUnknown *v8; // r13
  HSTRING_HEADER *v9; // rax
  HSTRING v10; // r15
  HSTRING v11; // r12
  HSTRING Reserved1; // r14
  HSTRING v13; // rsi
  HSTRING v14; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rdi
  int v16; // eax
  HSTRING v18; // [rsp+50h] [rbp-59h] BYREF
  __int64 v19; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  int v21; // [rsp+68h] [rbp-41h] BYREF
  IAgileReference **v22; // [rsp+70h] [rbp-39h]
  const WCHAR *v23; // [rsp+78h] [rbp-31h] BYREF
  HSTRING_HEADER v24; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER v25; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v22 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v21);
  if ( v5 >= 0 && v21 == 1 )
  {
    v18 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *a2;
    v18 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v18);
    if ( v5 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v18, &string);
      if ( v5 >= 0 )
      {
        v7 = *a1;
        v19 = 0LL;
        v23 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v7->__vftable[3].Resolve)(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v8 = (IUnknown *)(*a1)[13].__vftable;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)&off_180628690);
        v10 = v18;
        v11 = string;
        Reserved1 = (HSTRING)v9[1].Reserved.Reserved1;
        v13 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v23)[1].Reserved.Reserved1;
        v14 = (HSTRING)(*v22)[7].__vftable;
        v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v22)[12].__vftable;
        v16 = ((__int64 (__fastcall *)(IAgileReference *))(*v22)->__vftable[3].Release)(*v22);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v16,
               v15,
               v14,
               v13,
               v11,
               v10,
               Reserved1,
               v8,
               v22[1],
               &v19);
        if ( v5 >= 0 && v19 )
          v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *))(*v22)[10].QueryInterface + 13))((*v22)[10].__vftable);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v18);
  }
  return (unsigned int)v5;
}
