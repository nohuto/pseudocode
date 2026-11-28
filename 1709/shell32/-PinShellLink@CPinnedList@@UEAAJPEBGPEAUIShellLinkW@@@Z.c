/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1803EFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180061E98 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800620F8 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DFBBC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801017B0 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1801017E4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801109C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1803EE1C8 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x1803EE2C8 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE814 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803EEDD8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsi.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0@Z @ 0x1803EFE50 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803F01B8 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x1803F05A4 (SetPinSourceForPinnedItem.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x1803F0650 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1803F0DAC (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1803F0E3C (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803F1300 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  HRESULT v8; // eax
  int BackupLnk; // eax
  __int64 v10; // rdx
  int v11; // eax
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  int v14; // eax
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int16 v19; // [rsp+34h] [rbp-CCh]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR *ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  HDSA hdsa[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  _QWORD v26[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Filename[264]; // [rsp+3C0h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+508h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetCachedFeatureEnabledState(
      (__int64)this,
      (__int64)a2,
      (__int64)a3);
  LOBYTE(v19) = 3;
  LODWORD(ppwsz) = 0;
  WORD2(ppwsz) = v19;
  LODWORD(v18) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetFeaturePropertyCache'::`2'::data,
    0x732782u,
    (const struct FEATURE_LOGGED_TRAITS *)&ppwsz,
    1u,
    v18,
    1uLL);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"PinningActivity");
  v26[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v26);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 96LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x63C,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_33;
  }
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63F,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_31;
  }
  v8 = SHStrDupW(psz, ppwsz);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x640,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_31;
  }
  pv = 0LL;
  BackupLnk = CBackupLocationManager::CreateBackupLnk(
                (CBackupLocationManager *)ppwsz,
                a2,
                a3,
                (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v7 = BackupLnk;
  if ( BackupLnk >= 0 )
  {
    BackupLnk = SetPinSourceForPinnedItem(pv, &pv, 0LL);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v10 = 1604LL;
      goto LABEL_15;
    }
    BackupLnk = CacheAppIDInIDList(pv, &pv);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v10 = 1605LL;
      goto LABEL_15;
    }
    *(_OWORD *)hdsa = 0LL;
    v11 = CPinList::Load((IStream **)hdsa, (CPinnedList *)((char *)this - 16));
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x648,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v11);
LABEL_29:
      CPinList::~CPinList((CPinList *)hdsa);
      goto LABEL_30;
    }
    appended = CPinList::AppendPidl(
                 (CPinList *)hdsa,
                 (CPinnedList *)((char *)this - 16),
                 (const struct _ITEMIDLIST_ABSOLUTE *)pv);
    if ( appended < 0 )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64A,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_29;
    }
    ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
    PINENTRY::UpdateShellLink(ItemPtr);
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v14 = (*(__int64 (__fastcall **)(CPinnedList *, LPVOID, unsigned __int16 **))(*(_QWORD *)this + 88LL))(
            this,
            pv,
            &v23);
    v7 = v14;
    if ( v14 >= 0 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
        TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
          (TaskbarPinningTelemetry::PinningActivity *)v26,
          v23,
          Filename);
      v14 = CPinList::Save((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
      v7 = v14;
      if ( v14 >= 0 )
      {
        CPinnedList::_DoNotifyPinListChange(
          (CPinnedList *)((char *)this - 16),
          (const struct _ITEMIDLIST_ABSOLUTE *)pv,
          0);
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (AppBarTelemetry::AddRemoveAppBar *)v26,
          0);
        v7 = 0;
        goto LABEL_28;
      }
      v15 = 1625LL;
    }
    else
    {
      v15 = 1618LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v14);
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    goto LABEL_29;
  }
  v10 = 1603LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)BackupLnk);
LABEL_30:
  v16 = pv;
  pv = 0LL;
  CoTaskMemFree(v16);
LABEL_31:
  if ( ppwsz )
    CPinUnpinTask::`scalar deleting destructor'((LPVOID *)ppwsz);
LABEL_33:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v26);
  return v7;
}
