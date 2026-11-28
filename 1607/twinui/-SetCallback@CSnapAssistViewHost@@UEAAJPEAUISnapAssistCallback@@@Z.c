/*
 * XREFs of ?SetCallback@CSnapAssistViewHost@@UEAAJPEAUISnapAssistCallback@@@Z @ 0x180016BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetCallback@CSnapAssistViewController@@UEAAXPEAUISnapAssistCallback@@@Z @ 0x180017FB0 (-SetCallback@CSnapAssistViewController@@UEAAXPEAUISnapAssistCallback@@@Z.c)
 *     ??$As@UISnapAssistViewController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistViewController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B30 (--$As@UISnapAssistViewController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistViewHost::SetCallback(CSnapAssistViewHost *this, struct ISnapAssistCallback *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void (__fastcall *v5)(CSnapAssistViewController *__hidden, struct ISnapAssistCallback *); // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSnapAssistViewController *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISnapAssistViewController>((char *)this + 168, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCC,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
      (const char *)(unsigned int)v3,
      v7);
  }
  else
  {
    v5 = *(void (__fastcall **)(CSnapAssistViewController *__hidden, struct ISnapAssistCallback *))(*(_QWORD *)v9 + 32LL);
    if ( v5 == CSnapAssistViewController::SetCallback )
      CSnapAssistViewController::SetCallback(v9, a2);
    else
      v5(v9, a2);
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v4;
}
