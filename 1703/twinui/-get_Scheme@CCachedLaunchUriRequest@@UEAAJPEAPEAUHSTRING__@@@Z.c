/*
 * XREFs of ?get_Scheme@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D3BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::get_Scheme(CCachedLaunchUriRequest *this, HSTRING__ **value)
{
  void *obj; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HSTRING__ *hstr; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString scheme; // [rsp+40h] [rbp+8h] BYREF

  *value = 0LL;
  scheme.hstr_ = 0LL;
  obj = this->_callerToken._obj;
  WindowsDeleteString(0LL);
  scheme.hstr_ = 0LL;
  v4 = (*(__int64 (__fastcall **)(void *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)obj + 136LL))(obj, &scheme);
  v5 = v4;
  if ( v4 >= 0 )
  {
    hstr = scheme.hstr_;
    scheme.hstr_ = 0LL;
    *value = hstr;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA3u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v4);
  }
  WindowsDeleteString(scheme.hstr_);
  return v5;
}
