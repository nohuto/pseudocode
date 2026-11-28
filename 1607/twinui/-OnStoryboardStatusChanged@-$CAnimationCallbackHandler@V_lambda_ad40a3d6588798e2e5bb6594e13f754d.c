/*
 * XREFs of ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_ad40a3d6588798e2e5bb6594e13f754d_@@V_lambda_8282e43d19605b8bda0fa017156e9de9_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1803DCF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AEE24 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF990 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ad40a3d6588798e2e5bb6594e13f754d_,_lambda_8282e43d19605b8bda0fa017156e9de9_>::OnStoryboardStatusChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  __int64 v8; // rcx
  void (*v9)(void); // rax
  __int64 v10; // rcx
  __int64 (__fastcall ***v12)(__int64, GUID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 == 1 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v12);
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, &v12, 0LL) >= 0 )
    {
      v13 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v12, &v13) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v13);
    }
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v12);
    return 0LL;
  }
  if ( a3 != 5 )
  {
    if ( ((a3 - 2) & 0xFFFFFFFD) != 0 )
      return 0LL;
    v10 = *(_QWORD *)(a1 + 24);
    if ( !v10 )
      return 0LL;
    v9 = *(void (**)(void))(*(_QWORD *)v10 + 56LL);
LABEL_18:
    v9();
    return 0LL;
  }
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
    TlgWrite(v7, &unk_18068F357, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 48LL);
    goto LABEL_18;
  }
  return 0LL;
}
