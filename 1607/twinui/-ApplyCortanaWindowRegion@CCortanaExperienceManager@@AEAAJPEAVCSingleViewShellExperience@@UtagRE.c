/*
 * XREFs of ?ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRECT@@11_N2PEAUHMONITOR__@@@Z @ 0x1800F68D0
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x18001FCB0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     ?RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z @ 0x18004D354 (-RemoveRectFromRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@HHHH@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011DD80 (-get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18035BC94 (-ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::ApplyCortanaWindowRegion(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        bool a6,
        bool a7,
        HMONITOR a8)
{
  int v11; // r15d
  int v12; // r12d
  HRGN v13; // rbx
  HRGN v14; // r15
  int v15; // eax
  unsigned int v16; // edi
  char v17; // si
  int (__fastcall ***v18)(_QWORD, GUID *, ViewWrapperBase **); // rdi
  __int64 (__fastcall *v19)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int ClientWindow; // eax
  HWND v21; // rdi
  const char *v22; // r9
  ViewWrapperBase *v24; // rcx
  HRGN v25; // rsi
  HRGN v26; // rax
  HRGN RectRgn; // rax
  int v28; // eax
  __int64 v29; // r9
  DWORD v30; // edi
  __int64 v31; // rdx
  DWORD LastError; // edi
  LANGID ThreadUILanguage_0; // ax
  int v34; // eax
  struct tagRECT *v35; // r14
  LONG v36; // edi
  LANGID v37; // ax
  CCortanaExperienceManager *v38; // rcx
  int v39; // r8d
  int v40; // eax
  int v41; // [rsp+20h] [rbp-30h]
  HRGN v42[2]; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v43; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v45; // [rsp+90h] [rbp+40h] BYREF
  struct CSingleViewShellExperience *v46; // [rsp+98h] [rbp+48h]
  ViewWrapperBase *v47; // [rsp+A0h] [rbp+50h] BYREF

  v46 = a2;
  v42[1] = (HRGN)-2LL;
  v11 = a3->right - a3->left;
  v12 = a3->bottom - a3->top;
  v13 = 0LL;
  v42[0] = 0LL;
  LOBYTE(v45) = 1;
  if ( *((_DWORD *)this + 190) == 4 )
  {
    RectRgn = CreateRectRgn(0, 0, v11, v12);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      (void **)v42,
      RectRgn);
    v13 = v42[0];
    if ( !v42[0] )
    {
      v31 = 1806LL;
      goto LABEL_47;
    }
    v43 = *a3;
    v28 = CCortanaExperienceManager::ApplyCortiniWindowRegion(this, v42[0], &v43, a8);
    v16 = v28;
    if ( v28 < 0 )
    {
      v29 = (unsigned int)v28;
      v31 = 1810LL;
      goto LABEL_48;
    }
  }
  if ( a6 )
  {
    if ( !a7 )
    {
      if ( *((_DWORD *)this + 190) == 4 )
        goto LABEL_8;
      v14 = CreateRectRgn(0, 0, v11, v12);
      if ( v13 )
      {
        LastError = GetLastError();
        DeleteObject(v13);
        SetLastError(LastError);
      }
      v13 = v14;
      v42[0] = v14;
      if ( v14 )
      {
LABEL_8:
        v15 = CCortanaExperienceManager::RemoveRectFromRegion(
                (CCortanaExperienceManager *)(unsigned int)(a4->bottom - a3->top),
                v13,
                a4->left - a3->left,
                a4->top - a3->top,
                a4->right - a3->left,
                a4->bottom - a3->top);
        v16 = v15;
        if ( v15 >= 0 )
        {
          if ( *((_DWORD *)this + 110) == 1 && *((_DWORD *)this + 190) != 6 )
          {
            ThreadUILanguage_0 = GetThreadUILanguage_0();
            v34 = IsBiDiLocale(ThreadUILanguage_0);
            v35 = a5;
            v36 = v34 ? a5->left : a3->right;
            v37 = GetThreadUILanguage_0();
            v39 = (unsigned int)IsBiDiLocale(v37) ? 0 : v35->right - a3->left;
            v40 = CCortanaExperienceManager::RemoveRectFromRegion(
                    v38,
                    v13,
                    v39,
                    a4->top - a3->top,
                    v36 - a3->left,
                    a4->bottom - a3->top);
            v16 = v40;
            if ( v40 < 0 )
            {
              v29 = (unsigned int)v40;
              v31 = 1848LL;
              goto LABEL_48;
            }
          }
          goto LABEL_10;
        }
        v29 = (unsigned int)v15;
        v31 = 1838LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)v29,
          v41);
        goto LABEL_19;
      }
      v31 = 1830LL;
LABEL_47:
      v16 = -2147467259;
      v29 = 2147500037LL;
      goto LABEL_48;
    }
    v25 = CreateRectRgn(a5->left - a3->left, a5->top - a3->top, a5->right - a3->left, a5->bottom - a3->top);
    if ( v13 )
    {
      v30 = GetLastError();
      DeleteObject(v13);
      SetLastError(v30);
    }
    v13 = v25;
    v42[0] = v25;
    if ( !v25 )
    {
      v31 = 1823LL;
      goto LABEL_47;
    }
LABEL_10:
    v17 = v45;
    goto LABEL_11;
  }
  if ( !a7 )
    goto LABEL_10;
  v26 = CreateRectRgn(0, 0, 0, 0);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
    (void **)v42,
    v26);
  v17 = 0;
  v13 = v42[0];
  if ( !v42[0] )
  {
    v31 = 1858LL;
    goto LABEL_47;
  }
LABEL_11:
  v18 = (int (__fastcall ***)(_QWORD, GUID *, ViewWrapperBase **))*((_QWORD *)v46 + 4);
  v47 = 0LL;
  if ( (**v18)(v18, &GUID_05e09815_e232_4cf4_8f2a_e5565368f312, &v47) < 0
    || ((v19 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v47 + 48LL),
         v19 != ViewWrapperBase::get_ClientWindow)
      ? (ClientWindow = v19(v47, &v45))
      : (ClientWindow = ViewWrapperBase::get_ClientWindow(v47, &v45)),
        ClientWindow < 0) )
  {
    v24 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v21 = 0LL;
  }
  else
  {
    v21 = (HWND)(int)v45;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  }
  SetWindowRgn(v21, v13, 1);
  if ( !SetPropW(v21, L"UIA_WindowVisibilityOverridden", v17 == 0 ? HANDLE_FLAG_PROTECT_FROM_CLOSE : 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x749,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      v22);
  v16 = 0;
LABEL_19:
  if ( v13 )
    DeleteObject(v13);
  return v16;
}
