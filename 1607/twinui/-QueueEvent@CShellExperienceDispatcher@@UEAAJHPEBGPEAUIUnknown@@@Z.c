/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180117D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF128 (-InternalRelease@-$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801174CC (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FC8C8 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        RTL_SRWLOCK *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  struct IUnknown *v4; // rsi
  const WCHAR *v5; // rdi
  RTL_SRWLOCK *v6; // r15
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v7; // r12
  PVOID v8; // r13
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v9; // r14
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **Ptr; // rbx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **v11; // r15
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v12; // rsi
  __int64 (__fastcall *v13)(ViewWrapperBase *__hidden, unsigned int *); // rax
  RTL_SRWLOCK *v14; // rsi
  HWND (__fastcall *v15)(ViewWrapperBase *__hidden); // rax
  PVOID v16; // rsi
  __int64 v17; // rcx
  CShellExperienceDispatcher *v18; // r13
  bool v19; // bl
  unsigned __int64 v20; // rbx
  int v21; // eax
  HRESULT v22; // eax
  struct Windows::Foundation::Collections::IPropertySet *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  struct Windows::Foundation::Collections::IPropertySet *v29; // rcx
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  ViewWrapperBase *v34; // [rsp+30h] [rbp-79h] BYREF
  __int64 v35; // [rsp+38h] [rbp-71h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v36; // [rsp+40h] [rbp-69h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v37; // [rsp+48h] [rbp-61h] BYREF
  HSTRING string; // [rsp+50h] [rbp-59h] BYREF
  int v39; // [rsp+58h] [rbp-51h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v40; // [rsp+60h] [rbp-49h]
  PSRWLOCK v41; // [rsp+68h] [rbp-41h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-39h] BYREF
  const unsigned __int16 *v43; // [rsp+78h] [rbp-31h]
  struct IUnknown *v44; // [rsp+80h] [rbp-29h]
  CShellExperienceDispatcher *v45; // [rsp+88h] [rbp-21h]
  __int64 v46; // [rsp+90h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-11h] BYREF
  HSTRING v48; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v46 = -2LL;
  v4 = a4;
  v44 = a4;
  v5 = a3;
  v43 = (const unsigned __int16 *)a3;
  v39 = a2;
  v6 = this - 18;
  v45 = (CShellExperienceDispatcher *)&this[-18];
  v7 = 0LL;
  v40 = 0LL;
  v8 = (PVOID)~a2;
  v9 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 15, &v41);
  Ptr = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)v6[26].Ptr;
  v11 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)v6[25].Ptr;
  if ( v11 != Ptr )
  {
    while ( 1 )
    {
      v12 = *v11;
      LODWORD(v35) = 0;
      v34 = 0LL;
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v12)(
             v12,
             &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
             (__int64 *)&v34) < 0 )
        break;
      v13 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v34 + 48LL);
      if ( v13 == ViewWrapperBase::get_ClientWindow )
      {
        v14 = (RTL_SRWLOCK *)((char *)v34 - 16);
        v15 = *(HWND (__fastcall **)(ViewWrapperBase *__hidden))(*((_QWORD *)v34 - 2) + 208LL);
        if ( v15 == ViewWrapperBase::GetWindow )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(v14 + 17, &SRWLock);
          v16 = v14[26].Ptr;
          if ( SRWLock )
            ReleaseSRWLockShared(SRWLock);
        }
        else
        {
          LODWORD(v16) = (__int64)v15((ViewWrapperBase *)((char *)v34 - 16));
        }
        LODWORD(v35) = (_DWORD)v16;
        if ( !(_DWORD)v16 )
          break;
      }
      else
      {
        if ( (int)v13(v34, (unsigned int *)&v35) < 0 )
          break;
        LODWORD(v16) = v35;
      }
      v16 = (PVOID)(int)v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_13:
      if ( v16 != v8 )
      {
        v11 += 3;
        if ( v11 != Ptr )
          continue;
      }
      v5 = (const WCHAR *)v43;
      v7 = 0LL;
      v4 = v44;
      goto LABEL_16;
    }
    v17 = (__int64)v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v16 = 0LL;
    goto LABEL_13;
  }
LABEL_16:
  v18 = v45;
  if ( v11 == *((struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper ***)v45 + 26) )
  {
    if ( v41 )
      ReleaseSRWLockShared(v41);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
LABEL_26:
    string = 0LL;
    LODWORD(v20) = -2147467261;
    if ( v5 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( v5[v20] );
      if ( v20 > 0xFFFFFFFF )
      {
        LODWORD(v20) = -2147024362;
      }
      else
      {
        WindowsDeleteString(string);
        string = 0LL;
        LODWORD(v20) = WindowsCreateString(v5, v20, &string);
        if ( (v20 & 0x80000000) == 0LL )
        {
          v36 = 0LL;
          if ( !v4 )
          {
LABEL_47:
            if ( v7 )
            {
              v28 = CShellExperienceDispatcher::_NotifyListener(v18, v7, 2LL);
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x351,
                  (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
                  (const char *)(unsigned int)v28);
              goto LABEL_50;
            }
            v33 = CShellExperienceDispatcher::_BufferQueuedEvent(v18, v39, string, v36);
            LODWORD(v20) = v33;
            if ( v33 >= 0 )
            {
LABEL_50:
              LODWORD(v20) = 0;
              goto LABEL_51;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x35C,
              (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v33);
LABEL_51:
            v29 = v36;
            if ( v36 )
            {
              v36 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v29 + 16LL))(v29);
            }
            goto LABEL_53;
          }
          v35 = 0LL;
          v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v4->QueryInterface)(
                  v4,
                  &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                  &v35);
          v20 = (unsigned int)v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x345,
              (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v21);
            goto LABEL_73;
          }
          v48 = 0LL;
          v22 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v48);
          if ( v22 < 0 )
          {
            RaiseException(v22, 1u, 0, 0LL);
          }
          else
          {
            v20 = (unsigned __int64)v48;
            v23 = v36;
            if ( !v36 )
              goto LABEL_35;
          }
          v36 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_35:
          v36 = 0LL;
          LODWORD(v20) = RoActivateInstance(v20, &v37);
          if ( (v20 & 0x80000000) == 0LL )
          {
            v24 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
                - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
            if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
              v24 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                  - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
            if ( v24 )
            {
              LODWORD(v20) = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v37)(
                               v37,
                               &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                               &v36);
              (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v37 + 16LL))(v37);
            }
            else
            {
              v36 = v37;
            }
          }
          v48 = 0LL;
          if ( (v20 & 0x80000000) != 0LL )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x346,
              (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v20);
          }
          else
          {
            v34 = 0LL;
            v25 = RoCreatePropertySetSerializer(&v34);
            LODWORD(v20) = v25;
            if ( v25 < 0 )
            {
              v32 = 842LL;
            }
            else
            {
              v25 = (*(__int64 (__fastcall **)(ViewWrapperBase *, struct Windows::Foundation::Collections::IPropertySet *, __int64))(*(_QWORD *)v34 + 56LL))(
                      v34,
                      v36,
                      v35);
              LODWORD(v20) = v25;
              if ( v25 >= 0 )
              {
                v26 = (__int64)v34;
                if ( v34 )
                {
                  v34 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                }
                v27 = v35;
                if ( v35 )
                {
                  v35 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                }
                goto LABEL_47;
              }
              v32 = 843LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v32,
              (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          }
LABEL_73:
          Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(&v35);
          goto LABEL_51;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33E,
      (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v20);
LABEL_53:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_54;
  }
  v19 = v11[1] == 0LL;
  if ( *v11 )
  {
    v9 = *v11;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v11 + 8LL))(*v11);
    v37 = v9;
  }
  if ( v41 )
    ReleaseSRWLockShared(v41);
  if ( !v19 || (v31 = CShellExperienceDispatcher::_InitializeExperienceId(v18, v9), LODWORD(v20) = v31, v31 >= 0) )
  {
    if ( v9 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 8LL))(v9);
    v7 = v9;
    v40 = v9;
    if ( v9 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x485,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v31);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33B,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v20);
LABEL_54:
  if ( v7 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v20;
}
