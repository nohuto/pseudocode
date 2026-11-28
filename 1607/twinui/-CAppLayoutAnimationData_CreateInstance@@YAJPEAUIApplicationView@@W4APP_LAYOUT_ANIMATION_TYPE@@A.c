/*
 * XREFs of ?CAppLayoutAnimationData_CreateInstance@@YAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18003C82C
 * Callers:
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057328 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutAnimationData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003C990 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutAnimationData@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppLayoutAnimationData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003CA00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppLayoutAnimationData@@VNil@Details@WRL@Micro.c)
 *     ??0CAppLayoutAnimationData@@QEAA@PEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057A20 (--0CAppLayoutAnimationData@@QEAA@PEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutAnimationData_CreateInstance(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  void *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall *v10)(_QWORD, GUID *, _QWORD *); // rax
  int Interface; // eax
  unsigned int v12; // edi
  void (__fastcall *v13)(_QWORD); // rax
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v6 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))CAppLayoutAnimationData::CAppLayoutAnimationData(
                                                                   v8,
                                                                   a1,
                                                                   a2),
        (v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9) != 0LL) )
  {
    v10 = **v9;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v6,
                    &GUID_7c93abb6_c8f6_47f7_b9be_628444a831bc,
                    a4);
    else
      Interface = v10(v6, &GUID_7c93abb6_c8f6_47f7_b9be_628444a831bc, a4);
    v12 = Interface;
    if ( Interface >= 0 )
      goto LABEL_6;
    v15 = 49LL;
  }
  else
  {
    v12 = -2147024882;
    v15 = 48LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutanimationdata.cpp",
    (const char *)v12,
    v16);
LABEL_6:
  if ( v6 )
  {
    v13 = (void (__fastcall *)(_QWORD))(*v6)[2];
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    else
      v13(v6);
  }
  return v12;
}
