/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1805793F4
 * Callers:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1805B3A48 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180579790 (-GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@.c)
 */

__int64 __fastcall GetApplicationWithTargetingIndicator(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveApplication **a3)
{
  void *v6; // rbx
  signed int MostRecentApplication; // ebx
  struct IImmersiveApplication *v8; // rbx
  struct IUnknown *v10; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  struct IImmersiveApplication *v13; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ApplicationTargetingTracker,
         &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
         &ppvOut) < 0 )
    goto LABEL_11;
  v13 = 0LL;
  v6 = ppvOut;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  MostRecentApplication = (*(__int64 (__fastcall **)(void *, int *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 24LL))(
                            v6,
                            &v12,
                            &v13);
  if ( MostRecentApplication >= 0 )
  {
    if ( v12 == 1 )
    {
      if ( !a2 )
        goto LABEL_9;
      v10 = 0LL;
      v8 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      MostRecentApplication = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v8 + 232LL))(
                                v8,
                                &v10);
      if ( MostRecentApplication >= 0 )
        MostRecentApplication = (unsigned int)SHIsSameObject_14(v10, a2) == 0 ? 0x80004004 : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
        MostRecentApplication = 0;
        *a3 = v13;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( MostRecentApplication < 0 )
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(punk, (struct IImmersiveMonitor *)a2, a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)MostRecentApplication;
}
