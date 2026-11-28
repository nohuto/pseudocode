/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920
 * Callers:
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4 (-_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArr.c)
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z @ 0x18000DAD8 (-_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIImmersiveMoni.c)
 *     ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180033C90 (-GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     _lambda_3f60f63a4a257cea773901abfa2ead7a_::operator() @ 0x180033FCC (_lambda_3f60f63a4a257cea773901abfa2ead7a_--operator().c)
 *     ?AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x1800343E0 (-AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800358C0 (-GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180059218 (-GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x18005CC8C (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C (-_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800A2850 (-GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?AddObject@CImmersiveAppArray@@UEAAJPEAUIUnknown@@@Z @ 0x1800C1BB0 (-AddObject@CImmersiveAppArray@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800C1C50 (-GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148440 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  unsigned __int64 v2; // r8
  char *v3; // rbx
  int v4; // edi
  __int64 result; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  char *v11; // r14
  unsigned __int64 v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((int *)this + 7);
  v3 = (char *)this + 40;
  v4 = 0;
  result = 2147942522LL;
  if ( v2 <= 0xFFFFFFFE )
  {
    v7 = *((_QWORD *)this + 8);
    result = 0LL;
    if ( v2 > v7 )
    {
      v8 = 2 * v7;
      if ( !is_mul_ok(v7, 2uLL) )
        return 2147942934LL;
      if ( v7 > 0x1000 )
        v8 = v7 + 4096;
      if ( v2 <= v8 )
        v9 = v8;
      else
        v9 = *((int *)this + 7);
      if ( v9 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      else if ( v2 > v8 )
      {
        v8 = *((int *)this + 7);
      }
      v10 = 8 * v8;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v11 = (char *)CoTaskMemRealloc(*(LPVOID *)v3, 8 * v8);
        if ( !v11 )
          return 2147942414LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          if ( v12 > v10 )
            memset_0(&v11[v10], 0, v12 - v10);
        }
        result = 0LL;
        *((_QWORD *)v3 + 3) = v8;
        *(_QWORD *)v3 = v11;
      }
      else
      {
        result = 2147942934LL;
      }
    }
  }
  if ( (int)result >= 0 )
  {
    v13 = *((_QWORD *)v3 + 1);
    if ( v13 != *((_QWORD *)v3 + 3)
      || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                 v3,
                 v13 + 1),
          v4 >= 0) )
    {
      v14 = (_QWORD *)(*(_QWORD *)v3 + 8 * (*((_QWORD *)v3 + 1))++);
      if ( v14 )
        *v14 = a2;
    }
    if ( v4 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    return (unsigned int)v4;
  }
  return result;
}
