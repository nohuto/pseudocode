/*
 * XREFs of ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z @ 0x18007C9E0
 * Callers:
 *     ?_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiveApplication@@@Z @ 0x180104870 (-_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiv.c)
 *     ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104A60 (-OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104DB0 (-OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095A20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationFrameProxy@@UIApplicati.c)
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x180098DE0 (-GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z @ 0x1800BDB40 (-IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF6F4 (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CApplicationManager::GetApplicationByFrameProxyInternal(
        CApplicationManager *this,
        struct IApplicationFrameProxy *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rsi
  int v10; // edi
  CImmersiveApp *v11; // r12
  __int64 (__fastcall *v12)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  bool (__fastcall *v14)(CApplicationFrameWrapper *__hidden, struct IApplicationFrameProxy *); // rax
  bool IsEqualByProxy; // al
  bool v16; // di
  int v17; // edi
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD); // rcx
  void (__fastcall *v19)(struct IApplicationFrameProxy *); // rax
  __int64 (__fastcall ***v20)(_QWORD, const struct _GUID *, void **); // rcx
  CImmersiveApp *v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+28h] [rbp-30h] BYREF
  struct IApplicationFrameProxy *v24; // [rsp+30h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-20h]
  __int64 v26; // [rsp+40h] [rbp-18h]
  __int64 v27; // [rsp+48h] [rbp-10h]
  __int64 (__fastcall ***v28)(_QWORD, const struct _GUID *, void **); // [rsp+A0h] [rbp+48h] BYREF
  CApplicationFrameWrapper *v29; // [rsp+A8h] [rbp+50h] BYREF
  const struct _GUID *v30; // [rsp+B0h] [rbp+58h]
  void **v31; // [rsp+B8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v25 = -2LL;
  *a4 = 0LL;
  v28 = 0LL;
  v24 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v6)[2])(v6);
  }
  v28 = 0LL;
  v26 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( *((_QWORD *)this + 47) )
  {
    while ( 1 )
    {
      v27 = 0LL;
      v9 = *(_QWORD *)(*((_QWORD *)this + 46) + 8 * v8);
      v23 = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = -1;
      v22 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(&v23, &v22) >= 0 )
      {
        v29 = 0LL;
        v11 = v22;
        Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v29);
        v12 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v11
                                                                                                  + 496LL);
        if ( v12 == CImmersiveApp::GetFrameInternal )
          FrameInternal = CImmersiveApp::GetFrameInternal(v11, &v29);
        else
          FrameInternal = v12(v11, &v29);
        if ( FrameInternal >= 0 )
        {
          v14 = *(bool (__fastcall **)(CApplicationFrameWrapper *__hidden, struct IApplicationFrameProxy *))(*(_QWORD *)v29 + 184LL);
          if ( v14 == CApplicationFrameWrapper::IsEqualByProxy )
            IsEqualByProxy = CApplicationFrameWrapper::IsEqualByProxy(v29, a2);
          else
            IsEqualByProxy = v14(v29, a2);
          v10 = IsEqualByProxy - 1;
        }
        Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v16 = v10 == 0;
      if ( v9 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( v16 )
        break;
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 47) )
        goto LABEL_35;
    }
    v7 = v8;
    v17 = 0;
  }
  else
  {
LABEL_35:
    v17 = -2147319765;
  }
  if ( v17 >= 0 )
  {
    v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))(*((_QWORD *)this + 46) + 8 * v7);
    v17 = (**v18)(v18, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v28);
  }
  if ( a2 )
  {
    v24 = 0LL;
    v19 = *(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)a2 + 16LL);
    if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a2);
    else
      v19(a2);
  }
  if ( v17 >= 0 )
    v17 = (**v28)(v28, v30, v31);
  v20 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v20)[2])(v20);
  }
  return (unsigned int)v17;
}
