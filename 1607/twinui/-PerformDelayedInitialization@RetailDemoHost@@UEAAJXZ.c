/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x180164240
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x1804B15C0 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RetailDemoHost *this)
{
  int v3; // eax
  int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rbx
  void **GITSitePtr; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v10);
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 11))(
         *((_QWORD *)this + 11),
         &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = v10;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((RetailDemoHost *)((char *)this - 32), &v11);
    v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 24LL))(v7, *GITSitePtr);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v11);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v10);
      return 0LL;
    }
    v5 = (unsigned int)v4;
    v6 = 82LL;
  }
  else
  {
    v5 = (unsigned int)v3;
    v6 = 81LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)v5);
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v10);
  return (unsigned int)v4;
}
