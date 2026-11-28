/*
 * XREFs of ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180057B64
 * Callers:
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x180056634 (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1805AE4DC (-_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANI.c)
 * Callees:
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057C48 (--$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057D90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057E00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperationItem::s_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 (__fastcall ***a12)(_QWORD, GUID *, _QWORD))
{
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, _QWORD); // rax
  unsigned int Interface; // eax
  unsigned int v17; // edi
  void (__fastcall *v18)(_QWORD); // rax
  _QWORD v20[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+88h] [rbp+28h] BYREF
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF

  v23 = a3;
  v22 = a2;
  v21 = a1;
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a12;
  v20[1] = a5;
  v20[2] = a6;
  v13 = a7;
  *a12 = 0LL;
  v20[3] = v13;
  v20[0] = a4;
  Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
    (unsigned int)&a12,
    (unsigned int)&v21,
    (unsigned int)&v22,
    (unsigned int)&v23,
    (__int64)v20,
    (__int64)&a8,
    (__int64)&a9,
    (__int64)&a10);
  v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a12;
  if ( a12 )
  {
    v15 = **a12;
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    a12,
                    &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
                    v12);
    else
      Interface = v15(a12, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, v12);
    v17 = Interface;
    v18 = (void (__fastcall *)(_QWORD))(*v14)[2];
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    else
      v18(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v17;
}
