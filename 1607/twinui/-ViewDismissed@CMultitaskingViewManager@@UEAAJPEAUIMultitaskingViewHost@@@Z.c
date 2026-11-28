/*
 * XREFs of ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18014D760
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7d4fab6c161d4dc93915730d1208882c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180018670 (-Run@-$CTaskWrapper@V_lambda_7d4fab6c161d4dc93915730d1208882c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18013A2B8 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18014D818 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18014DDEC (-_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z.c)
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18014E234 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewManager::ViewDismissed(CMultitaskingViewManager *this, struct IUnknown *a2)
{
  CMultitaskingViewManager *v2; // rsi
  char *v4; // rcx
  unsigned int MTVHostType; // eax
  unsigned int v6; // ebx
  int MTVHost; // eax
  unsigned int v8; // ebx
  int v10; // ebx
  unsigned __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  char *v12; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown *v15; // [rsp+70h] [rbp+20h] BYREF
  struct IUnknown *v16; // [rsp+80h] [rbp+30h] BYREF
  struct IUnknown *v17; // [rsp+88h] [rbp+38h] BYREF

  v2 = (CMultitaskingViewManager *)((char *)this - 16);
  if ( this == (CMultitaskingViewManager *)16 )
    v4 = 0LL;
  else
    v4 = (char *)this + 16;
  v12 = v4;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  MTVHostType = CMultitaskingViewManager::s_GetMTVHostType(a2);
  v15 = 0LL;
  v6 = MTVHostType;
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease((__int64 *)&v15);
  MTVHost = CMultitaskingViewManager::_FindMTVHost(v2, v6, 0LL, &v15, &v11);
  v8 = MTVHost;
  if ( MTVHost < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)MTVHost);
  }
  else
  {
    if ( v15 && a2 )
    {
      if ( v15 == a2 )
        goto LABEL_7;
      v17 = 0LL;
      v16 = 0LL;
      if ( (int)_QueryIdentityIUnknown(v15, &v17) >= 0 )
      {
        v10 = _QueryIdentityIUnknown(a2, &v16);
        if ( v10 >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v16->Release)(v16);
        ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
        if ( v10 >= 0 && v17 == v16 )
LABEL_7:
          CMultitaskingViewManager::_DestroyMTVHost(v2, v11);
      }
    }
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease((__int64 *)&v15);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v12);
  return v8;
}
