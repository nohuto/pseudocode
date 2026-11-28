/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x1800B7A50
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x1803CAEA0 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180052420 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RetailDemoHost *this)
{
  int v3; // eax
  int v4; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  IObjectWithSite *ptr; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectWithSite> innerWithSite; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_QWORD *)&this->gap8 )
    return 0LL;
  innerWithSite.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&innerWithSite);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IObjectWithSite> *))&this->gap8)(
         *(_QWORD *)&this->gap8,
         &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &innerWithSite);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ptr = innerWithSite.ptr_;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((RetailDemoHost *)((char *)this - 32), &result);
    v4 = ptr->SetSite(ptr, GITSitePtr->ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&innerWithSite);
      return 0LL;
    }
    v5 = v4;
    v6 = 82;
  }
  else
  {
    v5 = v3;
    v6 = 81;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    v5);
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&innerWithSite);
  return (unsigned int)v4;
}
