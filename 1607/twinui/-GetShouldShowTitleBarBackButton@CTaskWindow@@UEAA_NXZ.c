/*
 * XREFs of ?GetShouldShowTitleBarBackButton@CTaskWindow@@UEAA_NXZ @ 0x18009AAB0
 * Callers:
 *     ?GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ @ 0x180098F80 (-GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ.c)
 * Callees:
 *     ?GetPropertyAsBool@ViewWrapperBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18011D780 (-GetPropertyAsBool@ViewWrapperBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CTaskWindow::GetShouldShowTitleBarBackButton(CTaskWindow *this)
{
  char v1; // bl
  ViewWrapperBase *v2; // rdi
  HRESULT v3; // eax
  __int64 (__fastcall *v4)(ViewWrapperBase *__hidden, HSTRING, unsigned __int8 *); // rax
  unsigned __int8 v6[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v9; // [rsp+48h] [rbp-20h] BYREF

  v7 = -2LL;
  v1 = 0;
  v6[0] = 0;
  v2 = (ViewWrapperBase *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    v9 = 0LL;
    v3 = WindowsCreateStringReference(L"BackVisible", 0xBu, &v8, &v9);
    if ( v3 < 0 )
    {
      RaiseException(v3, 1u, 0, 0LL);
      JUMPOUT(0x18020C240LL);
    }
    v4 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, HSTRING, unsigned __int8 *))(*(_QWORD *)v2 + 112LL);
    if ( v4 == ViewWrapperBase::GetPropertyAsBool )
      ViewWrapperBase::GetPropertyAsBool(v2, v9, v6);
    else
      v4(v2, v9, v6);
    v9 = 0LL;
    if ( v6[0] )
      return 1;
  }
  return v1;
}
