/*
 * XREFs of ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x18005CC8C
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18005CE10 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_CollectItemsForSnapAssist(
        CSnapAssistControllerBase *this,
        __int64 a2,
        __int64 a3,
        CEnumerableObjectCollection **a4)
{
  CApplicationViewManager *v5; // rbx
  __int64 (__fastcall *v7)(CApplicationViewManager *__hidden, struct IObjectArray **); // rax
  int Views; // eax
  unsigned int v9; // ebx
  const struct _GUID *v10; // rdx
  int v11; // ecx
  int Instance; // eax
  struct IUnknown *v13; // rbx
  __int64 (__fastcall *v14)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  int v15; // eax
  struct IUnknown *v17; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v18[16]; // [rsp+28h] [rbp-48h] BYREF
  int v19; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  CEnumerableObjectCollection *v26; // [rsp+A0h] [rbp+30h] BYREF
  struct IObjectArray *v27; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = (CApplicationViewManager *)*((_QWORD *)this + 6);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
  v7 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IObjectArray **))(*(_QWORD *)v5 + 24LL);
  if ( v7 == CApplicationViewManager::GetViews )
    Views = CApplicationViewManager::GetViews(v5, &v27);
  else
    Views = v7(v5, &v27);
  v9 = Views;
  if ( Views < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)Views,
      (int)v17);
  }
  else
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
    Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v26);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)Instance,
        (int)v17);
    }
    else
    {
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v18, (__int64)v27);
      ObjectArrayAdapter<IApplicationView>::begin(v18, &v19);
      ObjectArrayAdapter<IApplicationView>::end(v18, &v22);
      while ( 1 )
      {
        if ( v19 == v22 && v21 == v24 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v23);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v20);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v26);
          v9 = 0;
          *a4 = v26;
          goto LABEL_14;
        }
        ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v19, &v17);
        v13 = v17;
        if ( (unsigned __int8)CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(this, (CWin32ApplicationView *)v17) )
        {
          v14 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v26 + 40LL);
          v15 = v14 == CEnumerableObjectCollection::AddObject
              ? CEnumerableObjectCollection::AddObject(v26, v13)
              : v14(v26, v13);
          v9 = v15;
          if ( v15 < 0 )
            break;
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
        ++v19;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v19);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v15,
        (int)v17);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v23);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v20);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
  return v9;
}
