/*
 * XREFs of ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801EA384
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E9CB8 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_0f019ea8ed54d5abedb416214c35a9fa___ @ 0x1801E7784 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows--A.c)
 */

__int64 __fastcall _CreateActivatedEventArgs(
        HSTRING hstrVerb,
        IShellItemArray *pShellItemArray,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppActivatedEventArgs)
{
  IUnknown *v5; // rdx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  HRESULT v7; // edx
  _APTTYPE v8; // ecx
  int v9; // ebx
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_0f019ea8ed54d5abedb416214c35a9fa> dwCallingContext; // [rsp+20h] [rbp-10h] BYREF
  const wchar_t *pszVerb; // [rsp+58h] [rbp+28h] BYREF
  CMarshalInterfaceOnce<IShellItemArray> marshal; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *arg2; // [rsp+68h] [rbp+38h] BYREF

  *ppActivatedEventArgs = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&marshal);
  LODWORD(pszVerb) = 1;
  arg2 = v5;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshal);
  ptr = marshal._spMarshaledInterface._spMarshal.ptr_;
  if ( marshal._spMarshaledInterface._spMarshal.ptr_ )
  {
    marshal._spMarshaledInterface._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &marshal._spMarshaledInterface._spMarshal.ptr_,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &arg2,
         (MARSHAL_KIND *)&pszVerb);
  if ( v9 >= 0 )
  {
    if ( hstrVerb )
      pszVerb = WindowsGetStringRawBuffer(hstrVerb, 0LL);
    else
      pszVerb = 0LL;
    dwCallingContext.tParam1 = &marshal;
    dwCallingContext.tParam2 = &pszVerb;
    v9 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_0f019ea8ed54d5abedb416214c35a9fa___(
           v8,
           v7,
           ppActivatedEventArgs,
           &dwCallingContext);
  }
  CMarshaledInterface::~CMarshaledInterface(&marshal._spMarshaledInterface);
  return (unsigned int)v9;
}
