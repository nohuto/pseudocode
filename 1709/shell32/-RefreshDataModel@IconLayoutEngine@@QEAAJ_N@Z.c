/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005F088
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005DA60 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18005F97C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     _lambda_1225476409b261e529629d1814a46045_::operator() @ 0x1803B0770 (_lambda_1225476409b261e529629d1814a46045_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18005FF18 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180060060 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180060F44 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180060FC4 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180060FF8 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006113C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800614AC (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009F8E0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C0DE0 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1804D7A5C (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 */

__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // esi
  char *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r12d
  char *v12; // r15
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  unsigned int SetIconFlags; // eax
  unsigned int v19; // r10d
  __int64 v20; // rcx
  int v21; // eax
  __int64 v23; // rax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-E0h]
  int *v30; // [rsp+20h] [rbp-E0h]
  bool v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h]
  char *v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  char v36; // [rsp+68h] [rbp-98h]
  _BYTE v37[320]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+1B0h] [rbp+B0h] BYREF
  int v39[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v40; // [rsp+1C0h] [rbp+C0h] BYREF
  struct tagPOINT v41; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v42; // [rsp+1D0h] [rbp+D0h] BYREF
  int v43; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v44[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD *v45; // [rsp+210h] [rbp+110h]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  if ( *((_QWORD *)this + 27) )
  {
    if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
      if ( **((_DWORD **)this + 36) == 1 )
      {
        v23 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread((char *)this + 240, v37);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(v44, v23);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v37);
      }
      v4 = *((_QWORD *)this + 27);
      v38 = 0;
      v30 = &v43;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v4 + 32LL))(
             v4,
             0LL,
             1LL,
             &v38);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x152,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v5,
          (int)&v43);
LABEL_29:
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
        return (unsigned int)v6;
      }
      wil::make_unique_nothrow<IconGridItem [0]>(&v41, v38);
      v7 = (char *)v41;
      if ( !*(_QWORD *)&v41 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x155,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)0x8007000ELL,
          (int)&v43);
LABEL_27:
        if ( v7 )
        {
          `vector destructor iterator'(v7, 0x18uLL, *((_QWORD *)v7 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
          CZeroInitNew::operator delete(v7 - 8);
        }
        goto LABEL_29;
      }
      v42 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
      v9 = (**v8)(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v42);
      v6 = v9;
      if ( v9 < 0 )
      {
        v24 = (unsigned int)v9;
        v25 = 344LL;
      }
      else
      {
        v11 = 0;
        if ( v38 )
        {
          v12 = v7;
          while ( 1 )
          {
            *(_QWORD *)v39 = 0LL;
            v13 = *((_QWORD *)this + 27);
            Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(v39);
            v30 = v39;
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v13 + 56LL))(
                    v13,
                    *((unsigned int *)this + 56),
                    v11,
                    &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
            v6 = v14;
            if ( v14 < 0 )
              break;
            v41 = 0LL;
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v42 + 48LL))(
                    v42,
                    *(_QWORD *)v39,
                    &v41);
            v6 = v14;
            if ( v14 < 0 )
            {
              v28 = 352LL;
              goto LABEL_43;
            }
            v31 = 0;
            v32 = 0LL;
            v33 = 0;
            v14 = IconLayoutEngine::PhysicalToGridPosition(this, &v41, (struct IconGridPosition *)&v32, &v31);
            v6 = v14;
            if ( v14 < 0 )
            {
              v28 = 355LL;
              goto LABEL_43;
            }
            v15 = v33;
            *(_QWORD *)v12 = v32;
            *((_DWORD *)v12 + 2) = v15;
            if ( !v31 && !a2 && *v45 == 1 )
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44,
                v41);
            v40 = 0LL;
            v16 = *(_QWORD *)v39;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
            v17 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v16 + 72LL))(
                    v16,
                    &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v40);
            v6 = v17;
            if ( v17 < 0 )
            {
              v26 = (unsigned int)v17;
              v27 = 366LL;
              goto LABEL_39;
            }
            v35 = 0LL;
            v36 = 1;
            v34 = &v7[16 * v11 + 16 + 8 * v11];
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 40LL))(
                   v40,
                   2147581953LL,
                   &v35);
            if ( v36 )
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                v34,
                v35);
            if ( v6 < 0 )
            {
              v26 = (unsigned int)v6;
              v27 = 368LL;
LABEL_39:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v27,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                (const char *)v26,
                (int)v39);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
              goto LABEL_44;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
            Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(v39);
            ++v11;
            v12 += 24;
            if ( v11 >= v38 )
              goto LABEL_20;
          }
          v28 = 348LL;
LABEL_43:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v28,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v14,
            (int)v39);
LABEL_44:
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(v39);
          goto LABEL_26;
        }
LABEL_20:
        LOBYTE(v10) = a2;
        SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v10);
        v20 = *((_QWORD *)this + 2);
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 40LL) == DesktopIconLayoutDataModel::SetIcons )
          v21 = DesktopIconLayoutDataModel::SetIcons(v20, v7, v19, SetIconFlags);
        else
          v21 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD))(*(_QWORD *)v20 + 40LL))(
                  v20,
                  v7,
                  v19,
                  SetIconFlags);
        v6 = v21;
        if ( v21 >= 0 )
        {
          if ( *v45 == 1 )
          {
            *((_BYTE *)this + 552) = 0;
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
          }
          v6 = 0;
          goto LABEL_26;
        }
        v24 = (unsigned int)v21;
        v25 = 371LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v25,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v24,
        (int)v30);
LABEL_26:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
      goto LABEL_27;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v29);
  }
  return 2147947423LL;
}
