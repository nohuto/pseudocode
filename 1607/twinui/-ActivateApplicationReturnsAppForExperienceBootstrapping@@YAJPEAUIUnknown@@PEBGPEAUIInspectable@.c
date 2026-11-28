/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18037FA0C
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18046FD88 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdi
  HSTRING_HEADER *v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v16; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v18; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v19[2]; // [rsp+78h] [rbp-49h] BYREF
  HSTRING_HEADER v20; // [rsp+88h] [rbp-39h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-21h]
  HSTRING_HEADER v22; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v19[1] = (const WCHAR *)-2LL;
  v19[0] = a2;
  v18 = a4;
  *a7 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = (**a1)(a1, &GUID_8a8ac515_10a5_4f40_8900_ec8358afa740, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 340LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_6;
  }
  v12 = v16;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v18);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, v19);
  v9 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v12 + 48LL))(
         v12,
         v14[1].Reserved.Reserved1,
         a3,
         v13[1].Reserved.Reserved1,
         a5,
         a6,
         0LL,
         0LL,
         v17,
         a7);
  v10 = v9;
  v21 = 0LL;
  v23 = 0LL;
  if ( v9 < 0 )
  {
    v11 = 351LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v10;
}
