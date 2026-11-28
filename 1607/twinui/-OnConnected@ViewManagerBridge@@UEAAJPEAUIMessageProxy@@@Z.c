/*
 * XREFs of ?OnConnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z @ 0x180124780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180065C20 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Start@$$V@OnConnected@ViewManagerInteropTelemetry@@SA?AV01@XZ @ 0x1800D5638 (--$Start@$$V@OnConnected@ViewManagerInteropTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D76A0 (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D7740 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800D778C (--1-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CloseOrphanedShellWindows@ViewManagerBridge@@AEAAJAEBV?$CCoSimpleArray@URecoveredViewInfo@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@URecoveredViewInfo@@@@@@@Z @ 0x180125CE4 (-CloseOrphanedShellWindows@ViewManagerBridge@@AEAAJAEBV-$CCoSimpleArray@URecoveredViewInfo@@$0PP.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801A50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_Add@$$QEAURecoveredViewInfo@@@?$CTSimpleArray@URecoveredViewInfo@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredViewInfo@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredViewInfo@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredViewInfo@@@@@@QEAAJ$$QEAURecoveredViewInfo@@PEA_K@Z @ 0x180546800 (--$_Add@$$QEAURecoveredViewInfo@@@-$CTSimpleArray@URecoveredViewInfo@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z @ 0x180546D40 (-GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ViewManagerBridge::OnConnected(ViewManagerBridge *this, unsigned __int64 a2)
{
  char *v2; // r14
  _QWORD *v3; // r15
  ViewManagerBridge *v5; // rdi
  int i; // esi
  char *v7; // rdx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  char *v11; // rdx
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  void *v18; // rdx
  struct IMessageProxy *v20; // r9
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rbx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  ViewManagerBridge *v27; // rcx
  int v28; // eax
  int v29; // [rsp+34h] [rbp-284h] BYREF
  struct IShellView *v30; // [rsp+38h] [rbp-280h] BYREF
  CDCompAbstractThumbnail *v31; // [rsp+40h] [rbp-278h] BYREF
  _DWORD v32[2]; // [rsp+48h] [rbp-270h] BYREF
  CDCompAbstractThumbnail *v33; // [rsp+50h] [rbp-268h] BYREF
  int v34; // [rsp+58h] [rbp-260h]
  unsigned int v35; // [rsp+5Ch] [rbp-25Ch] BYREF
  void *v36; // [rsp+60h] [rbp-258h] BYREF
  ViewManagerBridge *v37; // [rsp+68h] [rbp-250h]
  __int64 v38; // [rsp+70h] [rbp-248h]
  _DWORD v39[52]; // [rsp+80h] [rbp-238h] BYREF
  _QWORD v40[40]; // [rsp+150h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v38 = -2LL;
  v5 = this;
  v37 = this;
  try
  {
    ViewManagerInteropTelemetry::OnConnected::Start<>((__int64)v40);
    i = (_DWORD)v5 - 8;
    if ( v5 == (ViewManagerBridge *)8 )
      v7 = 0LL;
    else
      v7 = (char *)v5 + 24;
    v8 = (*(__int64 (__fastcall **)(unsigned __int64, char *, _QWORD))(*(_QWORD *)a2 + 72LL))(
           a2,
           v7,
           *((unsigned int *)v5 + 20));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      a2 = *((_QWORD *)v5 + 11);
      v3 = (_QWORD *)((char *)v5 + 104);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v5 + 13);
      v9 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, (__int64)v5 + 104);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        if ( v5 != (ViewManagerBridge *)8 )
        {
          v11 = (char *)v5 + 8;
          goto LABEL_8;
        }
LABEL_20:
        v11 = 0LL;
LABEL_8:
        v12 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 64LL))(*v3, v11);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x223,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
            (const char *)(unsigned int)v12);
        }
        else
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v3 + 48LL))(*v3, &v29);
          v14 = retaddr;
          if ( v13 >= 0 )
          {
            v15 = v29;
            v2 = (char *)v5 + 136;
            v16 = 2147942522LL;
            a2 = 4294967294LL;
            if ( (unsigned __int64)v29 > 0xFFFFFFFE || (v17 = *((_QWORD *)v5 + 20), v16 = 0LL, v29 <= v17) )
            {
LABEL_12:
              if ( (int)v16 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x22B,
                  (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
                  (const char *)v16);
                goto LABEL_36;
              }
              for ( i = 0; ; ++i )
              {
                v32[1] = i;
                if ( i >= v29 )
                  break;
LABEL_36:
                v31 = 0LL;
                v23 = *v3;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
                v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, CDCompAbstractThumbnail **))(*(_QWORD *)v23 + 56LL))(
                        v23,
                        (unsigned int)i,
                        &v31);
                if ( v24 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x230,
                    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
                    (const char *)(unsigned int)v24);
                v30 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                v25 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, struct IShellView **))v31)(
                        v31,
                        &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e,
                        &v30);
                if ( v25 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x232,
                    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
                    (const char *)(unsigned int)v25);
                v26 = ((__int64 (__fastcall *)(struct IShellView *, _DWORD *))v30->lpVtbl[1].GetWindow)(v30, v32);
                if ( v26 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x235,
                    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
                    (const char *)(unsigned int)v26);
                v33 = 0LL;
                v34 = 0;
                v35 = 0;
                Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&v33, (__int64 *)&v31);
                v34 = v32[0];
                ViewManagerBridge::GetShellWindowIdForView(v27, v30, &v35);
                v28 = CTSimpleArray<RecoveredViewInfo,4294967294,CTPolicyCoTaskMem<RecoveredViewInfo>,CSimpleArrayStandardCompareHelper<RecoveredViewInfo>,CSimpleArrayStandardMergeHelper<RecoveredViewInfo>>::_Add<RecoveredViewInfo &&>(
                        v2,
                        &v33);
                if ( v28 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x23F,
                    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
                    (const char *)(unsigned int)v28);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
              }
              ViewManagerBridge::CloseOrphanedShellWindows((ViewManagerBridge *)((char *)v5 - 8));
              wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v40);
              *((_BYTE *)v5 + 129) = 0;
              v40[0] = &ViewManagerInteropTelemetry::OnConnected::`vftable';
              wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v40);
              wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v40);
              goto LABEL_47;
            }
LABEL_23:
            v20 = (struct IMessageProxy *)(2 * v17);
            if ( !is_mul_ok(v17, 2uLL) )
              goto LABEL_34;
            if ( v17 > 0x1000 )
              v20 = (struct IMessageProxy *)(v17 + 4096);
            v21 = (unsigned __int64)v20;
            if ( v15 > (unsigned __int64)v20 )
              v21 = v15;
            if ( v21 <= a2 )
            {
              a2 = (unsigned __int64)v20;
              if ( v15 > (unsigned __int64)v20 )
                a2 = v15;
            }
            v36 = 0LL;
            if ( is_mul_ok(a2, 0x10uLL) )
            {
              v22 = CTCoAllocPolicy::Realloc(
                      (IMalloc *)&v36,
                      (a2 * (unsigned __int128)0x10uLL) >> 64,
                      *(void **)v2,
                      16 * a2,
                      &v36);
              v16 = (unsigned int)v22;
              if ( v22 >= 0 )
              {
                *((_QWORD *)v2 + 3) = a2;
                *(_QWORD *)v2 = v36;
              }
            }
            else
            {
LABEL_34:
              v16 = 2147942934LL;
            }
            goto LABEL_12;
          }
        }
        wil::details::in1diag3::Throw_Hr(
          v14,
          (void *)0x22A,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_23;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x222,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_20;
  }
  catch ( wil::ResultException v39 )
  {
    *((_DWORD *)v37 + 33) = v39[7];
    wil::ResultException::~ResultException((wil::ResultException *)v39);
    v5 = v37;
  }
LABEL_47:
  wil::details::SetEvent(*((wil::details **)v5 + 14), v18);
  return 0LL;
}
