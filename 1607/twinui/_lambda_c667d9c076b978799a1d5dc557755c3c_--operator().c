/*
 * XREFs of _lambda_c667d9c076b978799a1d5dc557755c3c_::operator() @ 0x180431D78
 * Callers:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_c667d9c076b978799a1d5dc557755c3c_@@@@UEAAXXZ @ 0x180432280 (-Run@-$ObservablePropertyCallback@V_lambda_c667d9c076b978799a1d5dc557755c3c_@@@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180145EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x180197B7C (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432A44 (-_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall lambda_c667d9c076b978799a1d5dc557755c3c_::operator()(__int64 *a1)
{
  CVirtualDesktopItemElement *v1; // rbx
  unsigned int v2; // edi
  HRESULT v3; // eax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  CVirtualDesktopItemElement *v8; // [rsp+38h] [rbp+10h] BYREF

  WeakReference::CWeakReference<CSwitchItemElement>::Get(*a1, &v8);
  v1 = v8;
  if ( !v8 )
  {
    v2 = -2147220991;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)0x80040201LL);
    goto LABEL_12;
  }
  CVirtualDesktopItemElement::_IsActiveChanged(v8);
  if ( !UiaClientsAreListening()
    || !*(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 97) + 56LL))(*((_QWORD *)v1 + 97)) )
  {
    v2 = 0;
    goto LABEL_12;
  }
  pProvider = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider);
  v3 = (*(__int64 (__fastcall **)(CVirtualDesktopItemElement *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)v1 + 376LL))(
         v1,
         &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
         &pProvider);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 75LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  v3 = UiaRaiseAutomationEvent(pProvider, 20012);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 77LL;
    goto LABEL_10;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider);
LABEL_12:
  if ( v1 )
    (*(void (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)v1 + 16LL))(v1);
  return v2;
}
