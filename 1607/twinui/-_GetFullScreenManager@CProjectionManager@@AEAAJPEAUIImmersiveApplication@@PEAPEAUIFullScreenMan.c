/*
 * XREFs of ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x1804AE1C0
 * Callers:
 *     ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804ADF34 (-_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804AE024 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1804AE3F8 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_GetFullScreenManager(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IFullScreenManager **a3)
{
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 1632LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_6;
  }
  Service = IUnknown_QueryService(
              punk,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)a3);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 1633LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v6;
}
