/*
 * XREFs of _lambda_db1e469db7901375c42936813cdbb77a_::operator() @ 0x1802DE730
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_db1e469db7901375c42936813cdbb77a_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1802DEAC0 (-Invoke@-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_db1e469db7901375c42.c)
 * Callees:
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180066330 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_db1e469db7901375c42936813cdbb77a_::operator()(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+48h] [rbp+10h] BYREF
  CTaskWindow *v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, CTaskWindow **))(*(_QWORD *)a2 + 80LL))(a2, &v7);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v7, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 96LL))(v8, &v6);
      if ( v4 >= 0 )
        *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v6;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7);
  return (unsigned int)v4;
}
