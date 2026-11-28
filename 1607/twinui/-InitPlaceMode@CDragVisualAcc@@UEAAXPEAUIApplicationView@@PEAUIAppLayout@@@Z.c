/*
 * XREFs of ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180564970
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIBadgeWindowAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800366F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceList@UIRawEleme.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800F29D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$?0VCPlaceModeButtonAcc@@@?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV?$ComPtr@VCPlaceModeButtonAcc@@@12@PEAPEAX@Z @ 0x180563668 (--$-0VCPlaceModeButtonAcc@@@-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@QEAA@AEBV-$ComPtr@VCP.c)
 *     ??$Make@VCPlaceModeButtonAcc@@QEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUtagRECT@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPlaceModeButtonAcc@@@12@$$QEBQEAVCDragVisualAcc@@AEAIAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUtagRECT@@@Z @ 0x18056369C (--$Make@VCPlaceModeButtonAcc@@QEAVCDragVisualAcc@@AEAIAEAV-$NativeString@V-$CoTaskMemPolicy@G@In.c)
 */

void __fastcall CDragVisualAcc::InitPlaceMode(
        IRawElementProviderSimple *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        struct IAppLayout *a3)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rcx
  struct IAppLayout *v6; // rdi
  int v7; // r15d
  __int128 *v8; // rax
  unsigned __int16 **v9; // r8
  unsigned __int16 *v10; // r13
  int v11; // esi
  __int64 v12; // rbx
  void *v13; // r8
  struct IRawElementProviderSimpleVtbl *v14; // rdx
  __int64 *v15; // rdx
  __int64 v16; // rcx
  const struct LAYOUT_ENVIRONMENT_DETAILS *v17; // rdx
  enum DEVICE_SCALE_FACTOR v18; // r8d
  int v19; // r12d
  int v20; // eax
  int v21; // ebx
  unsigned __int16 **v22; // r8
  int ViewTitle; // ebx
  __int64 v24; // rsi
  void *v25; // r8
  struct IRawElementProviderSimpleVtbl *v26; // rdx
  __int64 *v27; // rdx
  IRawElementProviderSimple *v28; // rcx
  struct IRawElementProviderSimpleVtbl *v29; // rax
  bool v30; // sf
  __int128 *v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  IRawElementProviderSimple *v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h]
  struct IAppLayout *v38; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  __int64 *v42; // [rsp+88h] [rbp-78h] BYREF
  IRawElementProviderSimple *v43; // [rsp+90h] [rbp-70h] BYREF
  WCHAR *v44[3]; // [rsp+98h] [rbp-68h] BYREF
  char v45[16]; // [rsp+B0h] [rbp-50h] BYREF
  ApplicationViewHelpers *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+E8h] [rbp-18h]
  __int64 v50; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-8h]
  __int128 v52; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v53[40]; // [rsp+110h] [rbp+10h] BYREF

  v38 = a3;
  lpVtbl = this[4].lpVtbl;
  v6 = a3;
  v32 = 0;
  v7 = 0;
  v8 = (__int128 *)(*((__int64 (__fastcall **)(struct IRawElementProviderSimpleVtbl *, __int64 *))lpVtbl->QueryInterface
                    + 15))(
                     lpVtbl,
                     &v50);
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v52 = *v8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  v40 = -1LL;
  v41 = -1LL;
  if ( (int)ApplicationViewHelpers::GetViewTitle(a2, &v39, v9) >= 0 )
  {
    v10 = v39;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            (__int64)&v35,
            (HINSTANCE)&_ImageBase,
            0x2828u,
            v39);
    if ( v11 >= 0 )
    {
      v31 = &v52;
      v33 = this - 4;
      Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc * const,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
        &v34,
        &v33,
        &v32,
        (int)&v35,
        (__int64 *)&v31);
      v12 = v34;
      if ( v34 )
      {
        Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>((__int64 *)&v31, &v34);
        v11 = 0;
        v14 = this[23].lpVtbl;
        if ( v14 == this[25].lpVtbl
          && (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      (__int64)&this[22],
                      (unsigned __int64)&v14->QueryInterface + 1,
                      v13),
              v11 < 0)
          || (++this[23].lpVtbl,
              (v15 = (__int64 *)(&this[22].lpVtbl->QueryInterface
                               + (__int64)&this[23].lpVtbl[-1].get_HostRawElementProvider
                               + 7)) == 0LL)
          || (*v15 = 0LL, v15 == (__int64 *)&v31) )
        {
          v16 = (__int64)v31;
        }
        else
        {
          v16 = 0LL;
          *v15 = (__int64)v31;
        }
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        v7 = 1;
        v32 = 1;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v12,
          (volatile int *)v15);
        v6 = v38;
      }
      else
      {
        v11 = -2147024882;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(struct IAppLayout *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v53);
      v19 = (int)ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v53, v17, v18) / 2;
      v20 = (*(__int64 (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v6 + 72LL))(v6);
      v31 = 0LL;
      v21 = v20;
      LODWORD(v38) = v20;
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v31);
      if ( (*(int (__fastcall **)(struct IAppLayout *, __int128 **))(*(_QWORD *)v6 + 112LL))(v6, &v31) >= 0 )
      {
        do
        {
          if ( (*(int (__fastcall **)(__int128 *, __int64, char *))(*(_QWORD *)v31 + 24LL))(v31, 1LL, v45) < 0 )
            break;
          v50 = v47;
          v51 = v48;
          if ( v49 )
            LODWORD(v50) = v47 - v19;
          if ( v49 != v21 - 1 )
            LODWORD(v51) = v48 + v19;
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          v36 = -1LL;
          v37 = -1LL;
          ViewTitle = ApplicationViewHelpers::GetViewTitle(
                        (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))v46,
                        &v35,
                        v22);
          if ( ViewTitle >= 0 )
          {
            memset(v44, 0, sizeof(v44));
            ViewTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          v44,
                          (HINSTANCE)&_ImageBase,
                          10281LL,
                          v35,
                          v10);
            if ( ViewTitle >= 0 )
            {
              v42 = &v50;
              v43 = this - 4;
              Microsoft::WRL::Details::Make<CPlaceModeButtonAcc,CDragVisualAcc * const,unsigned int &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,tagRECT *>(
                &v34,
                &v43,
                &v32,
                (int)v44,
                (__int64 *)&v42);
              v24 = v34;
              if ( v34 )
              {
                Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>::ComPtr<IPlaceModeButtonAcc>((__int64 *)&v33, &v34);
                ViewTitle = 0;
                v26 = this[23].lpVtbl;
                if ( v26 == this[25].lpVtbl
                  && (ViewTitle = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                    (__int64)&this[22],
                                    (unsigned __int64)&v26->QueryInterface + 1,
                                    v25),
                      ViewTitle < 0)
                  || (++this[23].lpVtbl,
                      (v27 = (__int64 *)(&this[22].lpVtbl->QueryInterface
                                       + (__int64)&this[23].lpVtbl[-1].get_HostRawElementProvider
                                       + 7)) == 0LL)
                  || (*v27 = 0LL, v27 == (__int64 *)&v33) )
                {
                  v28 = v33;
                }
                else
                {
                  v28 = 0LL;
                  *v27 = (__int64)v33;
                  v33 = 0LL;
                }
                if ( v28 )
                {
                  v29 = v28->lpVtbl;
                  v33 = 0LL;
                  ((void (__fastcall *)(IRawElementProviderSimple *))v29->Release)(v28);
                }
                ++v7;
                v34 = 0LL;
                v32 = v7;
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                  v24,
                  (volatile int *)v27);
              }
              else
              {
                ViewTitle = -2147024882;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          v30 = ViewTitle < 0;
          v21 = (int)v38;
        }
        while ( !v30 );
      }
      Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v31);
    }
  }
  LODWORD(this[2].lpVtbl) = 2;
  UiaRaiseStructureChangedEvent(this - 4, StructureChangeType_ChildrenBulkAdded, 0LL, 0);
  UiaRaiseAutomationEvent(this - 4, 20002);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
}
