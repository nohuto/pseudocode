/*
 * XREFs of _lambda_e5644482fbd8f2bfe422e00f476b1ca8_::operator() @ 0x1801A7FA8
 * Callers:
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z @ 0x1800EFC60 (-GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV-$CCoSimpleArray@V-$ComPtr@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMonitor@CClassicWindow@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800F1B10 (-GetMonitor@CClassicWindow@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ??$FindEx@VCImmersiveMonitorFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveMonitorFinder@@AEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801A31AC (--$FindEx@VCImmersiveMonitorFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveMonitor@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_e5644482fbd8f2bfe422e00f476b1ca8_::operator()(__int64 *a1, CClassicWindow **a2)
{
  char v3; // di
  CClassicWindow *v4; // rbx
  __int64 (__fastcall *v5)(CClassicWindow *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  IMalloc *v7; // r8
  __int64 v8; // rdx
  bool v9; // bl
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  struct IImmersiveMonitor *v15; // [rsp+70h] [rbp+30h] BYREF
  struct IUnknown *v16; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  v15 = 0LL;
  v4 = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v5 = *(__int64 (__fastcall **)(CClassicWindow *, struct IImmersiveMonitor **))(*(_QWORD *)v4 + 80LL);
  if ( v5 == CClassicWindow::GetMonitor )
    Monitor = CClassicWindow::GetMonitor(v4, &v15);
  else
    Monitor = v5(v4, &v15);
  v9 = 0;
  if ( Monitor >= 0 )
  {
    v16 = (struct IUnknown *)v15;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
    v3 = 1;
    if ( (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::FindEx<CImmersiveMonitorFinder>(
                         (_QWORD *)*a1,
                         v8,
                         &v16,
                         &v14) == -2147319765 )
      v9 = 1;
  }
  if ( (v3 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( v9 )
  {
    v11 = (_QWORD *)*a1;
    v12 = *(_QWORD *)(*a1 + 8);
    if ( v12 != *(_QWORD *)(*a1 + 24)
      || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                *a1,
                v12 + 1,
                v7) >= 0 )
    {
      ++v11[1];
      v13 = (__int64 *)(*v11 + 8LL * v11[1] - 8);
      if ( *v11 + 8LL * v11[1] != 8 )
      {
        *v13 = (__int64)v15;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return 1;
}
