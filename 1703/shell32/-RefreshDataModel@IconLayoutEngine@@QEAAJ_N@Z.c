/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800CD360
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800CB1E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800CDA90 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4 (_lambda_189914dff71b4682c1f295e71cb85ca9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180081574 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1800AD0EC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AD120 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800AD1A0 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800AD2F8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AD5A8 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800CDEC8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800CFEF0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1804D70F8 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 */

__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, unsigned __int8 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // esi
  char *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // r12d
  char *v12; // r15
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, char *, _QWORD, __int64); // rax
  int v22; // eax
  struct wil::details::IFailureCallback *v24; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  bool v30[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h]
  char *v33; // [rsp+60h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  char v35; // [rsp+70h] [rbp-98h]
  _BYTE v36[320]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v37; // [rsp+1B8h] [rbp+B0h] BYREF
  int v38[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v39; // [rsp+1C8h] [rbp+C0h] BYREF
  struct tagPOINT v40; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v41; // [rsp+1D8h] [rbp+D0h] BYREF
  int v42; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v43[48]; // [rsp+1E8h] [rbp+E0h] BYREF
  _DWORD *v44; // [rsp+218h] [rbp+110h]
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  if ( *((_QWORD *)this + 27) )
  {
    if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v43);
      if ( **((_DWORD **)this + 36) == 1 )
      {
        v24 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
                (__int64)this + 240,
                (struct wil::details::IFailureCallback *)v36);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)v43, (__int64)v24);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v36);
      }
      v4 = *((_QWORD *)this + 27);
      v37 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, int *, char *))(*(_QWORD *)v4 + 32LL))(
             v4,
             0LL,
             1LL,
             &v37,
             &v42,
             (char *)this + 224);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x147,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_31;
      }
      wil::make_unique_nothrow<IconGridItem [0]>(&v40, v37);
      v7 = (char *)v40;
      if ( !*(_QWORD *)&v40 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_31;
      }
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
      v41 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
      v9 = (**v8)(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v41);
      v6 = v9;
      if ( v9 < 0 )
      {
        v25 = (unsigned int)v9;
        v26 = 333LL;
      }
      else
      {
        v10 = v37;
        v11 = 0;
        if ( v37 )
        {
          v12 = v7;
          while ( 1 )
          {
            *(_QWORD *)v38 = 0LL;
            v13 = *((_QWORD *)this + 27);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v13 + 56LL))(
                    v13,
                    *((unsigned int *)this + 56),
                    v11,
                    &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                    v38);
            v6 = v14;
            if ( v14 < 0 )
              break;
            v40 = 0LL;
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v41 + 48LL))(
                    v41,
                    *(_QWORD *)v38,
                    &v40);
            v6 = v14;
            if ( v14 < 0 )
            {
              v29 = 341LL;
              goto LABEL_45;
            }
            v30[0] = 0;
            v31 = 0LL;
            LODWORD(v32) = 0;
            v14 = IconLayoutEngine::PhysicalToGridPosition(this, &v40, (struct IconGridPosition *)&v31, v30);
            v6 = v14;
            if ( v14 < 0 )
            {
              v29 = 344LL;
              goto LABEL_45;
            }
            v15 = v32;
            *(_QWORD *)v12 = v31;
            *((_DWORD *)v12 + 2) = v15;
            if ( !v30[0] && !a2 && *v44 == 1 )
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
                (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v43,
                v40);
            v39 = 0LL;
            v16 = *(_QWORD *)v38;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
            v17 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v16 + 72LL))(
                    v16,
                    &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v39);
            v6 = v17;
            if ( v17 < 0 )
            {
              v27 = (unsigned int)v17;
              v28 = 355LL;
              goto LABEL_41;
            }
            v34 = 0LL;
            v35 = 1;
            v33 = &v7[16 * v11 + 16 + 8 * v11];
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v39 + 40LL))(
                   v39,
                   2147581953LL,
                   &v34);
            if ( v35 )
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                v33,
                v34);
            if ( v6 < 0 )
            {
              v27 = (unsigned int)v6;
              v28 = 357LL;
LABEL_41:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v28,
                (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                (const char *)v27);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
              goto LABEL_46;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38);
            v10 = v37;
            ++v11;
            v12 += 24;
            if ( v11 >= v37 )
              goto LABEL_20;
          }
          v29 = 337LL;
LABEL_45:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v29,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v14);
LABEL_46:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38);
          goto LABEL_30;
        }
LABEL_20:
        v18 = a2 | 2;
        if ( !*((_BYTE *)this + 212) )
          v18 = a2;
        v19 = v18 | 4;
        if ( !*((_BYTE *)this + 213) )
          v19 = v18;
        v20 = *((_QWORD *)this + 2);
        v21 = *(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64))(*(_QWORD *)v20 + 40LL);
        if ( (char *)v21 == (char *)DesktopIconLayoutDataModel::SetIcons )
          v22 = DesktopIconLayoutDataModel::SetIcons(v20, v7, v10, v19);
        else
          v22 = v21(v20, v7, v10, v19);
        v6 = v22;
        if ( v22 >= 0 )
        {
          if ( *v44 == 1 )
          {
            *((_BYTE *)this + 552) = 0;
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v43);
          }
          v6 = 0;
          goto LABEL_30;
        }
        v25 = (unsigned int)v22;
        v26 = 360LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v26,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v25);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
      `vector destructor iterator'(
        v7,
        24LL,
        *((_QWORD *)v7 - 1),
        (void (__fastcall *)(__int64))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v7 - 8);
LABEL_31:
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v43);
      return (unsigned int)v6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
  }
  return 2147947423LL;
}
