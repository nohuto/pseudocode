/*
 * XREFs of ??$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_f329a5258adeaf0b864da9eba3198796_@@@Z @ 0x1801DBEEC
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DDA40 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DBDB8 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     _lambda_f329a5258adeaf0b864da9eba3198796_::operator() @ 0x1801DC840 (_lambda_f329a5258adeaf0b864da9eba3198796_--operator().c)
 */

__int64 __fastcall CBranchListJsonDescriptor::ForEachBranch<_lambda_f329a5258adeaf0b864da9eba3198796_>(
        __int64 *a1,
        int a2)
{
  unsigned int v3; // r15d
  int v5; // edi
  int v6; // ebx
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  HSTRING v17; // rbx
  unsigned int StringRawBuffer; // edi
  unsigned int v19; // eax
  int v20; // r9d
  int v21; // eax
  _BYTE v22[8]; // [rsp+30h] [rbp-39h] BYREF
  HSTRING string; // [rsp+38h] [rbp-31h] BYREF
  __int64 v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  HSTRING v27; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v28[4]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  string = 0LL;
  v3 = 0;
  v5 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
         a1,
         (__int64 *)&string);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)string + 56LL))(string, &v24);
    if ( v5 >= 0 )
      v3 = v24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  v6 = v5;
  if ( v5 < 0 )
    return (unsigned int)v5;
  v8 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      v9 = *a1;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v24);
      if ( v6 < 0 )
        break;
      v10 = v24;
      v27 = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchNameTag);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v10 + 80LL))(v10, v28[0], &v27);
      if ( v6 < 0 )
        goto LABEL_22;
      v11 = v24;
      v22[0] = 0;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchFlightingDisabledTag);
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 96LL))(v11, v28[0], v22);
      v12 = v24;
      string = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchMigrateTag);
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v12 + 80LL))(v12, v28[0], &string) < 0 )
        Windows::Internal::String::Initialize(&string, &PreviousValue, 0);
      v13 = v24;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v28,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchRingsTag);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 72LL))(v13, v28[0], &v25);
      v6 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x42,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\branchlistjsondescriptor.h",
          (const char *)(unsigned int)v14);
        goto LABEL_21;
      }
      v26 = 0LL;
      v15 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
              &v25,
              &v26);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x46,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\branchlistjsondescriptor.h",
          (const char *)(unsigned int)v15);
        goto LABEL_19;
      }
      v16 = v26;
      v17 = v27;
      StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(string, 0LL);
      v19 = (unsigned int)WindowsGetStringRawBuffer(v17, 0LL);
      LOBYTE(v20) = v22[0];
      v21 = lambda_f329a5258adeaf0b864da9eba3198796_::operator()(a2, v19, StringRawBuffer, v20, v16);
      v6 = v21;
      if ( v21 == -2147467260 )
      {
        v6 = 0;
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Windows::Internal::String::~String(&string);
LABEL_22:
        Windows::Internal::String::~String(&v27);
        break;
      }
      if ( v21 < 0 )
        goto LABEL_19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Windows::Internal::String::~String(&string);
      Windows::Internal::String::~String(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      if ( ++v8 >= v3 )
        return (unsigned int)v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  return (unsigned int)v6;
}
