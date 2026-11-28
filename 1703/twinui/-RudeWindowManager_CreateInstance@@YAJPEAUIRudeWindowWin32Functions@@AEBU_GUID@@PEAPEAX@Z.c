/*
 * XREFs of ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CCE10
 * Callers:
 *     ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CCDF0 (-CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180051A34 (--$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Micr.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800524B0 (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A7EAC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCWRLObje.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RudeWindowManager_CreateInstance(IRudeWindowWin32Functions *riid, const _GUID *ppv, void **win32)
{
  HRESULT v5; // eax
  HRESULT CanCastTo; // ebx
  bool *v7; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1> *v8; // r11
  const _GUID *v10; // rcx
  __int64 v11; // r11
  Microsoft::WRL::FtmBase **v12; // r8
  IRudeWindowWin32Functions *win32a[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CRudeWindowManager> result; // [rsp+40h] [rbp+8h] BYREF

  win32a[1] = (IRudeWindowWin32Functions *)-2LL;
  win32a[0] = &RudeWindowWin32Functions::s_instance;
  *win32 = 0LL;
  result.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&result);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
         &result.ptr_,
         win32a);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Fu,
      "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v5);
  }
  else
  {
    *win32 = 0LL;
    if ( InlineIsEqualGUID(ppv, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *win32 = v8;
      v8->AddRef(v8);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
                    v8,
                    ppv,
                    win32,
                    v7);
      if ( CanCastTo < 0
        && (InlineIsEqualGUID(ppv, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763)
         || InlineIsEqualGUID(v10, &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c)
          ? (*win32 = (void *)v11, CanCastTo = 0)
          : (CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), ppv, v12)),
            CanCastTo < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x80u,
          "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          CanCastTo);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*win32 + 8LL))(*win32);
      }
    }
  }
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&result);
  return (unsigned int)CanCastTo;
}
