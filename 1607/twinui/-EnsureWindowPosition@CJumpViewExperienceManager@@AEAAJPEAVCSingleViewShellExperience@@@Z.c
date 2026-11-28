/*
 * XREFs of ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180364FB8
 * Callers:
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180365F40 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802734D8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@Xaml@UI@Windows@@W4VerticalAlignment@567@AEAU2@@Z @ 0x180364AA4 (-CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x1803655DC (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z @ 0x18036561C (-GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x1803656F4 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z @ 0x180380420 (-ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CJumpViewExperienceManager::EnsureWindowPosition(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rbx
  HSTRING_HEADER *v9; // rax
  struct tagPOINT v10; // rbx
  void *v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int Point; // eax
  void **v15; // rcx
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  _DWORD *Reserved1; // rbx
  void *v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int Int32; // eax
  int v23; // r15d
  __int64 v24; // rbx
  HSTRING_HEADER *v25; // rax
  _DWORD *v26; // rbx
  void *v27; // rcx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ebx
  int MonitorRect; // eax
  __int128 v33; // xmm6
  int v34; // eax
  int v35; // eax
  struct IServiceProvider *v36; // rdx
  int *v38; // [rsp+28h] [rbp-E0h]
  int v39[2]; // [rsp+48h] [rbp-C0h] BYREF
  void *v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h]
  void *v42; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h]
  __int64 v44; // [rsp+70h] [rbp-98h] BYREF
  int v45[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagPOINT v46; // [rsp+80h] [rbp-88h]
  struct IInspectable *v47; // [rsp+88h] [rbp-80h] BYREF
  struct Windows::Foundation::Size *v48[3]; // [rsp+90h] [rbp-78h] BYREF
  HSTRING_HEADER v49; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-48h]
  _DWORD v51[4]; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER v52; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v48[1] = (struct Windows::Foundation::Size *)-2LL;
  if ( *((_QWORD *)a2 + 3) )
  {
    v44 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (_QWORD *)a2 + 5,
           &v44);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 635LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v6);
      goto LABEL_32;
    }
    v40 = 0LL;
    LODWORD(v41) = 0;
    v8 = v44;
    v46 = (struct tagPOINT)&v40;
    v47 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v49,
           (const WCHAR **)&JumpViewExperienceEvents::Param_Position);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v8 + 48LL))(
           v8,
           v9[1].Reserved.Reserved1,
           &v47);
    v50 = 0LL;
    v10 = v46;
    RoVariant::RoVariant((RoVariant *)&v42, v47);
    v11 = **(void ***)&v10;
    **(_QWORD **)&v10 = v42;
    v42 = v11;
    LODWORD(v11) = *(_DWORD *)(*(_QWORD *)&v10 + 8LL);
    *(_DWORD *)(*(_QWORD *)&v10 + 8LL) = v43;
    LODWORD(v43) = (_DWORD)v11;
    RoVariant::~RoVariant((RoVariant *)&v42);
    if ( v5 < 0 )
    {
      v12 = (unsigned int)v5;
      v13 = 638LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v12);
LABEL_9:
      v15 = &v40;
LABEL_15:
      RoVariant::~RoVariant((RoVariant *)v15);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      return (unsigned int)v5;
    }
    v49.Reserved.Reserved1 = v40;
    *(_DWORD *)&v49.Reserved.Reserved2[8] = v41;
    Point = RoVariant::Accessor::GetPoint((RoVariant::Accessor *)&v49, (struct Windows::Foundation::Point *)v45);
    v5 = Point;
    if ( Point < 0 )
    {
      v12 = (unsigned int)Point;
      v13 = 641LL;
      goto LABEL_8;
    }
    v46.x = (int)*(float *)v45;
    v46.y = (int)*(float *)&v45[1];
    RoVariant::~RoVariant((RoVariant *)&v40);
    v42 = 0LL;
    LODWORD(v43) = 0;
    v16 = v44;
    v49.Reserved.Reserved1 = &v42;
    *(_QWORD *)&v49.Reserved.Reserved2[8] = 0LL;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v52,
            (const WCHAR **)&JumpViewExperienceEvents::Param_HorizontalAlign);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v16 + 48LL))(
           v16,
           v17[1].Reserved.Reserved1,
           &v49.Reserved.Reserved2[8]);
    v53 = 0LL;
    Reserved1 = v49.Reserved.Reserved1;
    RoVariant::RoVariant((RoVariant *)&v40, *(struct IInspectable **)&v49.Reserved.Reserved2[8]);
    v19 = *(void **)Reserved1;
    *(_QWORD *)Reserved1 = v40;
    v40 = v19;
    LODWORD(v19) = Reserved1[2];
    Reserved1[2] = v41;
    LODWORD(v41) = (_DWORD)v19;
    RoVariant::~RoVariant((RoVariant *)&v40);
    if ( v5 < 0 )
    {
      v20 = (unsigned int)v5;
      v21 = 650LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v20);
      v15 = &v42;
      goto LABEL_15;
    }
    v49.Reserved.Reserved1 = v42;
    *(_DWORD *)&v49.Reserved.Reserved2[8] = v43;
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v49, v39);
    v5 = Int32;
    if ( Int32 < 0 )
    {
      v20 = (unsigned int)Int32;
      v21 = 653LL;
      goto LABEL_14;
    }
    v23 = v39[0];
    RoVariant::~RoVariant((RoVariant *)&v42);
    v40 = 0LL;
    LODWORD(v41) = 0;
    v24 = v44;
    v49.Reserved.Reserved1 = &v40;
    *(_QWORD *)&v49.Reserved.Reserved2[8] = 0LL;
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v52,
            (const WCHAR **)&JumpViewExperienceEvents::Param_VerticalAlign);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v24 + 48LL))(
           v24,
           v25[1].Reserved.Reserved1,
           &v49.Reserved.Reserved2[8]);
    v53 = 0LL;
    v26 = v49.Reserved.Reserved1;
    RoVariant::RoVariant((RoVariant *)&v42, *(struct IInspectable **)&v49.Reserved.Reserved2[8]);
    v27 = *(void **)v26;
    *(_QWORD *)v26 = v42;
    v42 = v27;
    LODWORD(v27) = v26[2];
    v26[2] = v43;
    LODWORD(v43) = (_DWORD)v27;
    RoVariant::~RoVariant((RoVariant *)&v42);
    if ( v5 < 0 )
    {
      v28 = (unsigned int)v5;
      v29 = 660LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v28);
      goto LABEL_9;
    }
    v49.Reserved.Reserved1 = v40;
    *(_DWORD *)&v49.Reserved.Reserved2[8] = v41;
    v30 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v49, v39);
    v5 = v30;
    if ( v30 < 0 )
    {
      v28 = (unsigned int)v30;
      v29 = 663LL;
      goto LABEL_20;
    }
    v31 = v39[0];
    RoVariant::~RoVariant((RoVariant *)&v40);
    MonitorRect = CJumpViewExperienceManager::GetMonitorRect(v46, (struct tagRECT *)&v49, (unsigned int *)v48);
    v5 = MonitorRect;
    if ( MonitorRect < 0 )
    {
      v6 = (unsigned int)MonitorRect;
      v7 = 672LL;
      goto LABEL_31;
    }
    v33 = *(_OWORD *)&v49.Reserved.Reserved1;
    *(_OWORD *)((char *)this + 488) = *(_OWORD *)&v49.Reserved.Reserved1;
    ExperienceManagerUtils::ScaleByDPI(
      (struct CSingleViewShellExperience *)((char *)a2 + 52),
      (const struct Windows::Foundation::Size *)LODWORD(v48[0]),
      (int)v39,
      v45,
      v38);
    if ( v39[0] <= 0 || v45[0] <= 0 )
    {
      v5 = -2147024809;
      v6 = 2147942487LL;
      v7 = 682LL;
      goto LABEL_31;
    }
    *(_OWORD *)&v49.Reserved.Reserved1 = v33;
    v34 = CJumpViewExperienceManager::CalcWindowPosition((int *)&v49, *(_QWORD *)&v46, v39[0], v45[0], v23, v31, v51);
    v5 = v34;
    if ( v34 < 0 )
    {
      v6 = (unsigned int)v34;
      v7 = 685LL;
      goto LABEL_31;
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)a2 + 3) + 32LL))(*((_QWORD *)a2 + 3), v51);
    v5 = v35;
    if ( v35 < 0 )
    {
      v6 = (unsigned int)v35;
      v7 = 686LL;
      goto LABEL_31;
    }
    ExperienceManagerUtils::GetMonitorInformation(
      *((ExperienceManagerUtils **)this + 44),
      v36,
      (struct CSingleViewShellExperience *)&v49,
      (struct tagRECT *)((char *)this + 472),
      (CJumpViewExperienceManager *)((char *)this + 484),
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  }
  return 0LL;
}
