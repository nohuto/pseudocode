/*
 * XREFs of ??$QueueEventInvocation@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@PEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x18045FC9C
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x180468980 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$QueueTask@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@Z @ 0x18045FD64 (--$QueueTask@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_ @ 0x1804602C4 (_lambda_0a2d047b332e6101fd54da92b14d0a67_--_lambda_0a2d047b332e6101fd54da92b14d0a67_.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18047AD28 (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--__lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>>(
        SizeConversionViewInfo **a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[56]; // [rsp+30h] [rbp-38h] BYREF
  SizeConversionViewInfo *v9; // [rsp+78h] [rbp+10h] BYREF

  v7[1] = -2LL;
  v7[0] = 0LL;
  v9 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal((__int64 *)&v9, (__int64)&GUID_13043da7_7fca_4c2b_9eca_6890f9f00185, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(_BYTE *, SizeConversionViewInfo **, SizeConversionViewInfo **, _QWORD *))lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_)(
           v8,
           a1,
           &v9,
           v7);
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_bf3cb08b7efb8776891318e15e10cbef_>(v5, v4);
    lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_(v8);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
  return (unsigned int)v3;
}
