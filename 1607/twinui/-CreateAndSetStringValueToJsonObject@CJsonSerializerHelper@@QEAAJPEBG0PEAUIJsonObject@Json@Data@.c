/*
 * XREFs of ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803A23BC
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18039CF2C (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
        CJsonSerializerHelper *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 v5; // rdi
  HSTRING_HEADER *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING_HEADER *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v14[2]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]

  v14[1] = (const WCHAR *)-2LL;
  v14[0] = a2;
  v13 = a3;
  v12 = 0LL;
  v5 = *((_QWORD *)this + 1);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, v6[1].Reserved.Reserved1, &v12);
  v8 = v7;
  v16 = 0LL;
  if ( v7 < 0 )
  {
    v9 = 60LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, v14);
  v7 = (*(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL))(
         a4,
         v10[1].Reserved.Reserved1,
         v12);
  v8 = v7;
  v16 = 0LL;
  if ( v7 < 0 )
  {
    v9 = 61LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v8;
}
