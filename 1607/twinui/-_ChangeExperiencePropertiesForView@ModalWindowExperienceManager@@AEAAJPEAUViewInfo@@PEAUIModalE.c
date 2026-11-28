/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x180414514
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x18040F0F0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1801142E4 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040B81C (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1804155C0 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180416674 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x1804167E8 (-_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x180417A44 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperie.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
        ModalWindowExperienceManager *this,
        struct IApplicationFrameWrapper **a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        bool a4)
{
  ModalWindowExperienceManager *v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  ModalWindowExperienceManager *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  bool v14; // bl
  __int64 v15; // r8
  int v16; // eax
  ModalWindowExperienceManager *v17; // rcx
  struct IApplicationFrameWrapper *v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  ModalWindowExperienceManager *v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // r8
  int v29; // eax
  char v30; // cl
  struct IApplicationFrameWrapper *v31; // rbx
  int v32; // eax
  unsigned __int8 v34[8]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v35; // [rsp+40h] [rbp-61h] BYREF
  __int64 v36; // [rsp+48h] [rbp-59h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-51h] BYREF
  struct IPropertyStore *v38; // [rsp+58h] [rbp-49h] BYREF
  CTaskWindow *v39; // [rsp+60h] [rbp-41h] BYREF
  HSTRING string; // [rsp+68h] [rbp-39h] BYREF
  __int64 v41[2]; // [rsp+70h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-21h] BYREF
  __int64 v43; // [rsp+98h] [rbp-9h]
  HSTRING_HEADER v44; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v45; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v41[1] = -2LL;
  v41[0] = (__int64)a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a3 + 8LL))(a3);
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, HSTRING *))(*(_QWORD *)a3 + 104LL))(
         a3,
         &string) < 0 )
  {
    if ( a4 )
    {
      v11 = ModalWindowExperienceManager::_SetWindowTitle(v8, a2[1], L" ");
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 1600LL;
        goto LABEL_9;
      }
    }
LABEL_10:
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)&lpCriticalSection);
    v14 = *((_DWORD *)a2 + 22) == 1;
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    if ( v14 )
      goto LABEL_53;
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      v41,
      (__int64 *)&v38);
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v39, v38);
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ModalExperienceOption.ShouldDisplayFullscreen",
      0x2Eu,
      0x2Du);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(&v39, v43, v15, (__int64)v34);
    v17 = (ModalWindowExperienceManager *)v34[0];
    if ( v16 < 0 )
      v17 = 0LL;
    v43 = 0LL;
    if ( (_BYTE)v17 )
    {
      v35 = 0LL;
      v18 = a2[1];
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
      v19 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v35);
      v12 = v19;
      if ( v19 < 0 )
      {
        v20 = 1624LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
LABEL_32:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
LABEL_43:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
        goto LABEL_54;
      }
      v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 112LL))(v35, 7LL);
      v12 = v19;
      if ( v19 < 0 )
      {
        v20 = 1627LL;
        goto LABEL_20;
      }
      v36 = 0LL;
      v21 = v35;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 144LL))(v21, &v36);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 1632LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        goto LABEL_32;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v36 + 48LL))(v36, 1LL, 1LL);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 1633LL;
        goto LABEL_31;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 32LL))(v36, 0LL);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 1634LL;
        goto LABEL_31;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)&lpCriticalSection);
      *((_DWORD *)a2 + 22) = 1;
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      v22 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(this, a2[1], 1LL);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 1646LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
      goto LABEL_52;
    }
    if ( ModalWindowExperienceManager::_GetModalWindowPosition(
           v17,
           a3,
           (const struct ViewInfo *)a2,
           a4,
           (struct tagRECT *)&hstringHeader) >= 0 )
    {
      v25 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
              v24,
              (const struct ViewInfo *)a2,
              a3,
              (const struct tagRECT *)&hstringHeader,
              a4);
      v12 = v25;
      if ( v25 < 0 )
      {
        v26 = 1659LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_43;
      }
      if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a3 + 184LL))(
             a3,
             &v36) >= 0 )
      {
        LODWORD(v35) = (int)*(float *)&v36;
        HIDWORD(v35) = (int)*((float *)&v36 + 1);
        v27 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                a2[1],
                &v35);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x680,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v27);
      }
      v25 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
              a2[1],
              &hstringHeader);
      v12 = v25;
      if ( v25 < 0 )
      {
        v26 = 1666LL;
        goto LABEL_42;
      }
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&lpCriticalSection, v38);
      v45 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v44,
        L"ModalExperienceOption.ForceFitWindowToWorkArea",
        0x2Fu,
        0x2Eu);
      v29 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
              &lpCriticalSection,
              v45,
              v28,
              (__int64)v34);
      v30 = v34[0];
      if ( v29 < 0 )
        v30 = 1;
      v45 = 0LL;
      if ( v30 )
      {
        v35 = 0LL;
        v31 = a2[1];
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
        if ( (*(int (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v31 + 32LL))(v31, &v35) >= 0 )
        {
          v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 96LL))(v35);
          if ( v32 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x68E,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v32);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&lpCriticalSection);
    }
LABEL_52:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
LABEL_53:
    v12 = 0;
    goto LABEL_54;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v11 = ModalWindowExperienceManager::_SetWindowTitle(v10, a2[1], StringRawBuffer);
  v12 = v11;
  if ( v11 >= 0 )
    goto LABEL_10;
  v13 = 1595LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_54:
  Windows::Internal::String::~String(&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
  return v12;
}
