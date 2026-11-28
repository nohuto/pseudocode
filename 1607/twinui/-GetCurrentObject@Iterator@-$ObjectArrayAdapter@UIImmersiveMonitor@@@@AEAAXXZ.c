/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800D5F10
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800D5ED8 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     ??$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_6e78acd6cdb03808e36747500fc72462_@@@Z @ 0x1804B16BC (--$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@Z @ 0x1804B17F4 (--$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_ddff1850849426442df23d9d45795861_@@@Z @ 0x1804B192C (--$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  CEnumerableObjectCollection *v4; // rsi
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1 + 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(CEnumerableObjectCollection **)a1[2];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    v5 = *(unsigned int *)a1;
    v6 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
    if ( v6 == CEnumerableObjectCollection::GetAt )
      result = CEnumerableObjectCollection::GetAt(v4, v5, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)v1);
    else
      result = v6(v4, v5, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result,
      v7);
    ++*(_DWORD *)a1;
  }
  return result;
}
