/*
 * XREFs of ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5140
 * Callers:
 *     ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x1800A4FD0 (-RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A51E8 (-InternalRelease@-$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UITabletModeChrome@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UITabletModeChrome@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5218 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800A5218.c)
 *     ??0JointDivider@@QEAA@XZ @ 0x1800A54C4 (--0JointDivider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall JointDivider_CreateInstance(HWND__ *owner, const _GUID *ppv, void **a3)
{
  JointDivider *v5; // rax
  JointDivider *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<JointDivider> jointDivider; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v12; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<JointDivider> v13; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  jointDivider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&jointDivider);
  jointDivider.ptr_ = 0LL;
  v5 = (JointDivider *)operator new(0x68uLL, &std::nothrow);
  v12.buffer_ = v5;
  if ( v5 )
  {
    JointDivider::JointDivider(v5);
    v13.ptr_ = v6;
    v6->m_owner = owner;
    _InterlockedIncrement(&v6->refcount_);
    jointDivider.ptr_ = v6;
    Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&v13);
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChrome>>(
           jointDivider.ptr_,
           &GUID_2c36ae3a_298c_4659_b51a_0859453e8d8f,
           a3);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x15Eu, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", v7);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v12);
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15Du,
      "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&jointDivider);
  return v8;
}
