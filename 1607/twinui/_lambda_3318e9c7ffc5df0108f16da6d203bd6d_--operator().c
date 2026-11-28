/*
 * XREFs of _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18033C960
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_3318e9c7ffc5df0108f16da6d203bd6d_@@@@YAJPEAU?$IIterator@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3318e9c7ffc5df0108f16da6d203bd6d_@@@Z @ 0x18033AE14 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationMod.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180332E74 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180337228 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator()(IAgileReference **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  IAgileReference *v6; // rcx
  IUnknown *v7; // r13
  HSTRING v8; // r14
  HSTRING v9; // r15
  HSTRING v10; // r12
  HSTRING Reserved1; // rsi
  IAgileReference_vtbl *v12; // rax
  HSTRING v13; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // rdi
  int v15; // eax
  HSTRING v17; // [rsp+50h] [rbp-49h] BYREF
  __int64 v18; // [rsp+58h] [rbp-41h] BYREF
  HSTRING string; // [rsp+60h] [rbp-39h] BYREF
  IAgileReference **v20; // [rsp+68h] [rbp-31h]
  const WCHAR *v21; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v23; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER v24; // [rsp+98h] [rbp-1h] BYREF

  v20 = a1;
  v17 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v17);
  if ( v5 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v17, &string);
    if ( v5 >= 0 )
    {
      v6 = *a1;
      v18 = 0LL;
      v21 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v6->__vftable[3].Resolve)(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v7 = (IUnknown *)(*a1)[13].__vftable;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v8 = v23;
      v9 = v17;
      v10 = string;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21)[1].Reserved.Reserved1;
      v12 = (*a1)->__vftable;
      v13 = (HSTRING)(*a1)[7].__vftable;
      v14 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*a1)[12].__vftable;
      v15 = ((__int64 (*)(void))v12[3].Release)();
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v15,
             v14,
             v13,
             Reserved1,
             v10,
             v9,
             v8,
             v7,
             v20[1],
             &v18);
      if ( v5 >= 0 && v18 )
        v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *))(*v20)[10].QueryInterface + 13))((*v20)[10].__vftable);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v5;
}
