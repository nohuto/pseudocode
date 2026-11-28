/*
 * XREFs of _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x18033CC24
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_5830ad5a92bbb85241a65ffe53ef9bde_@@@Z @ 0x18033AF4C (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationMod.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1803329E0 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180332E74 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180333DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180337228 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator()(IAgileReference **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  unsigned __int64 v6; // rdi
  unsigned int v7; // ebx
  char *StringRawBuffer; // rax
  int v9; // eax
  IAgileReference *v10; // rcx
  IUnknown *v11; // r12
  HSTRING Reserved1; // r13
  HSTRING v13; // r14
  HSTRING v14; // rsi
  HSTRING v15; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v16; // rdi
  int v17; // eax
  HSTRING string; // [rsp+50h] [rbp-89h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-81h] BYREF
  __int64 v21; // [rsp+60h] [rbp-79h] BYREF
  int v22; // [rsp+68h] [rbp-71h] BYREF
  PCWSTR sourceString[3]; // [rsp+70h] [rbp-69h] BYREF
  const WCHAR *v24; // [rsp+88h] [rbp-51h] BYREF
  HSTRING v25; // [rsp+90h] [rbp-49h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-41h] BYREF
  HSTRING v27; // [rsp+B0h] [rbp-29h]
  HSTRING_HEADER v28; // [rsp+B8h] [rbp-21h] BYREF
  HSTRING_HEADER v29; // [rsp+D8h] [rbp-1h] BYREF

  v20 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v20 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v20);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v20, &string);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v22);
      if ( v5 >= 0 )
      {
        v6 = -1LL;
        v7 = -1;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v7 = 11303;
          }
          else if ( v22 == 2 )
          {
            v7 = 11302;
          }
        }
        else
        {
          v7 = 11301;
        }
        memset(sourceString, 0, sizeof(sourceString));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v7 == -1 )
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)sourceString,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)sourceString,
                 (HINSTANCE)&_ImageBase,
                 v7,
                 StringRawBuffer);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v10 = *a1;
          v21 = 0LL;
          v24 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v10->__vftable[3].Resolve)(v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          v11 = (IUnknown *)(*a1)[13].__vftable;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                 &v28,
                                 (const WCHAR **)&off_180628690)[1].Reserved.Reserved1;
          v25 = v20;
          v27 = 0LL;
          do
            ++v6;
          while ( sourceString[0][v6] );
          if ( v6 > 0xFFFFFFFF )
          {
            RaiseException(0x80070216, 1u, 0, 0LL);
            __debugbreak();
          }
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, sourceString[0], v6 + 1, v6);
          v13 = v27;
          v14 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v24)[1].Reserved.Reserved1;
          v15 = (HSTRING)(*a1)[7].__vftable;
          v16 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*a1)[12].__vftable;
          v17 = ((__int64 (__fastcall *)(IAgileReference *))(*a1)->__vftable[3].Release)(*a1);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v17,
                 v16,
                 v15,
                 v14,
                 v13,
                 v25,
                 Reserved1,
                 v11,
                 a1[1],
                 &v21);
          if ( v5 >= 0 && v21 )
            v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *))(*a1)[10].QueryInterface + 13))((*a1)[10].__vftable);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v20);
  return (unsigned int)v5;
}
