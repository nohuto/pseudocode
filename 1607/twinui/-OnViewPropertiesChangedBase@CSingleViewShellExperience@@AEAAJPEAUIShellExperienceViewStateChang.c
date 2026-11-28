/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180110CFC
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180111270 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7140 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FBA80 (-OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ @ 0x180110CD8 (-UnstashPendingShow@CSingleViewShellExperience@@AEAA-AW4ShowOptions@1@XZ.c)
 *     ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180117100 (-get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  __int64 v3; // r14
  __int64 (__fastcall *v4)(CShellExperienceViewStateChangedEventArgs *__hidden, struct Windows::Foundation::Collections::IPropertySet **); // rax
  int PropertySet; // eax
  unsigned int v6; // edi
  struct Windows::Foundation::Collections::IPropertySet *v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  HRESULT v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  char v13; // r13
  __int64 v14; // rdi
  __int64 *v15; // r15
  int v16; // eax
  int v17; // esi
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r14
  int v21; // edi
  int v22; // eax
  __int64 v23; // rsi
  HRESULT v24; // eax
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  char v27; // r13
  __int64 v28; // rsi
  __int64 *v29; // r15
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  CCortanaExperienceManager *v33; // rcx
  __int64 (__fastcall *v34)(CCortanaExperienceManager *, struct CSingleViewShellExperience *); // rax
  __int64 v35; // rcx
  char v37; // al
  int v38; // r8d
  __int64 v39; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v40; // [rsp+28h] [rbp-49h] BYREF
  __int64 v41; // [rsp+30h] [rbp-41h] BYREF
  __int64 v42; // [rsp+38h] [rbp-39h] BYREF
  __int64 v43; // [rsp+40h] [rbp-31h] BYREF
  int v44; // [rsp+48h] [rbp-29h]
  __int64 *v45; // [rsp+50h] [rbp-21h]
  _QWORD v46[2]; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v46[1] = -2LL;
  v3 = 0LL;
  v40 = 0LL;
  v4 = *(__int64 (__fastcall **)(CShellExperienceViewStateChangedEventArgs *__hidden, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a2 + 72LL);
  if ( v4 == CShellExperienceViewStateChangedEventArgs::get_PropertySet )
    PropertySet = CShellExperienceViewStateChangedEventArgs::get_PropertySet(a2, &v40);
  else
    PropertySet = v4(a2, &v40);
  v6 = PropertySet;
  if ( PropertySet < 0 )
  {
    v39 = 708LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v40);
    return v6;
  }
  if ( !v40 )
  {
    v6 = -2147467259;
    v39 = 710LL;
    goto LABEL_54;
  }
  v7 = (struct Windows::Foundation::Collections::IPropertySet *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v40;
  v40 = v7;
  if ( v7 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v41 = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
         *((_QWORD *)this + 5),
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v41);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v43 = 0LL;
    v44 = 0;
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 14) = 0;
    v9 = v41;
    v45 = &v43;
    v46[0] = 0LL;
    string = 0LL;
    v10 = WindowsCreateStringReference(L"desiredSize", 0xBu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      RaiseException(v10, 1u, 0, 0LL);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, string, v46);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        v13 = 1;
        goto LABEL_11;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)0x2D2,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
    v13 = 0;
LABEL_11:
    string = 0LL;
    v14 = v46[0];
    v15 = v45;
    LODWORD(v40) = 3;
    if ( v46[0] )
    {
      v16 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v46[0])(
              v46[0],
              &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              &v42);
      v17 = v16;
      if ( v16 < 0 )
      {
        if ( v16 == -2147467262 )
        {
          v3 = v14;
          v17 = 3;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      else
      {
        v3 = v42;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        v17 = 7;
      }
    }
    else
    {
      v17 = 0;
    }
    v18 = *v15;
    *v15 = v3;
    v19 = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v17;
    v20 = 0LL;
    if ( v18 && ((v19 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    v21 = -2147467261;
    if ( v13 )
    {
      if ( this == (CSingleViewShellExperience *)-52LL )
      {
        v22 = -2147467261;
      }
      else
      {
        v42 = 0LL;
        *(_QWORD *)((char *)this + 52) = 0LL;
        if ( v44 == 7 )
        {
          v22 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v43 + 192LL))(v43, (char *)this + 52);
        }
        else
        {
          v22 = -2147316576;
          if ( v44 < 0 )
            v22 = v44;
        }
      }
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D4,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v22);
    }
    *((_BYTE *)this + 60) = 0;
    v23 = v41;
    v45 = &v43;
    v46[0] = 0LL;
    string = 0LL;
    v24 = WindowsCreateStringReference(L"fullScreen", 0xAu, &hstringHeader, &string);
    if ( v24 < 0 )
    {
      RaiseException(v24, 1u, 0, 0LL);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v23 + 48LL))(v23, string, v46);
      v26 = retaddr;
      if ( v25 >= 0 )
      {
        v27 = 1;
LABEL_24:
        string = 0LL;
        v28 = v46[0];
        v29 = v45;
        if ( v46[0] )
        {
          v30 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v46[0])(
                  v46[0],
                  &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                  &v42);
          if ( v30 < 0 )
          {
            if ( v30 == -2147467262 )
            {
              v20 = v28;
            }
            else
            {
              LODWORD(v40) = v30;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          else
          {
            v20 = v42;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            LODWORD(v40) = 7;
          }
        }
        else
        {
          LODWORD(v40) = 0;
        }
        v31 = *v29;
        *v29 = v20;
        v32 = *((_DWORD *)v29 + 2);
        *((_DWORD *)v29 + 2) = (_DWORD)v40;
        if ( v31 && ((v32 - 3) & 0xFFFFFFFB) == 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        if ( v27 )
        {
          if ( this != (CSingleViewShellExperience *)-60LL )
          {
            *((_BYTE *)this + 60) = 0;
            if ( v44 == 7 )
            {
              v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v43 + 144LL))(v43, (char *)this + 60);
            }
            else
            {
              v21 = -2147316576;
              if ( v44 < 0 )
                v21 = v44;
            }
          }
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DA,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v21);
        }
        v33 = (CCortanaExperienceManager *)*((_QWORD *)this + 11);
        v34 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v33 + 16LL);
        if ( v34 == CCortanaExperienceManager::OnViewPropertiesChanging )
        {
          CCortanaExperienceManager::OnViewPropertiesChanging(v33, this);
        }
        else if ( v34 == CStartExperienceManager::OnViewPropertiesChanging )
        {
          CStartExperienceManager::OnViewPropertiesChanging(v33, this);
        }
        else
        {
          v34(v33, this);
        }
        if ( !*((_DWORD *)this + 12) )
        {
          if ( *((_QWORD *)this + 4) )
          {
            *((_DWORD *)this + 12) = 1;
            v37 = CSingleViewShellExperience::UnstashPendingShow((__int64)this);
            *((_QWORD *)this + 9) = 0LL;
            if ( v38 == 1 )
              CSingleViewShellExperience::ShowViewAsync(this, v37);
          }
        }
        v6 = 0;
        if ( v43 && ((v44 - 3) & 0xFFFFFFFB) == 0 )
          (*(void (**)(void))(*(_QWORD *)v43 + 16LL))();
        goto LABEL_42;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      v26,
      (void *)0x2D8,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v25);
    v27 = 0;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CB,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
LABEL_42:
  v35 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  return v6;
}
