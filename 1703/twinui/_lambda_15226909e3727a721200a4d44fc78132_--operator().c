/*
 * XREFs of _lambda_15226909e3727a721200a4d44fc78132_::operator() @ 0x1801D8210
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::Invoke @ 0x1801D8720 (Microsoft--WRL--Details--InvokeHelper_Windows--UI--Popups--IUICommandInvokedHandler__lambda_1522.c)
 * Callees:
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C780 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CA04 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_15226909e3727a721200a4d44fc78132_::operator()(Microsoft::WRL::WeakRef *pCommand, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  Microsoft::WRL::ComPtr<IInspectable> spLifetime; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h]
  unsigned int resid; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spId; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> spProperty; // [rsp+68h] [rbp+38h] BYREF

  v8 = -2LL;
  spLifetime.ptr_ = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(
         pCommand,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&spLifetime);
  v5 = v4;
  if ( spLifetime.ptr_ && v4 >= 0 )
  {
    spId.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spId);
    v5 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IInspectable> *))(*(_QWORD *)a2 + 80LL))(a2, &spId);
    if ( v5 >= 0 )
    {
      spProperty.ptr_ = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
             &spId,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> >)&spProperty);
      if ( v5 >= 0 )
      {
        v5 = spProperty.ptr_->GetUInt32(spProperty.ptr_, &resid);
        if ( v5 >= 0 )
          LODWORD(pCommand[1].ptr_[9].__vftable) = resid;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProperty);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spId);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spLifetime);
  return (unsigned int)v5;
}
