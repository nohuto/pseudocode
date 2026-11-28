/*
 * XREFs of ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1802DB964
 * Callers:
 *     _lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator() @ 0x1802DAE40 (_lambda_72fb85f6fb9a28f65d98a9fbe933da3e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802DB784 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1802DB880 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1802DB8AC (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1802DC09C (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802DC1D0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1802DC2E0 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802DD1C0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802DD388 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1802DD7C0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180575678 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     DPA_Destroy @ 0x180580B50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180580BB0 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        LaunchExecuteCommandBase *this,
        const ITEMIDLIST *a2,
        struct IFolderView2 *a3,
        struct AUTOLISTINIT *a4)
{
  HRESULT v7; // eax
  void *v8; // rbx
  int v9; // eax
  BOOL v10; // ebx
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdx
  int ScopeForSearch; // eax
  unsigned int v15; // edx
  int SearchFolderName; // eax
  const struct _GUID *v17; // rdx
  int v18; // eax
  int v19; // r8d
  int v20; // eax
  const struct _ITEMID_CHILD *ID; // rax
  int v22; // eax
  BOOL v23; // eax
  const char *v24; // r9
  enum tagCONDITION_TYPE v25; // ecx
  int v26; // ebx
  int v27; // eax
  void *v28; // rdx
  int appended; // eax
  struct _DPA *v30; // rbx
  unsigned int v31; // r8d
  int v32; // eax
  struct IFilterCondition **v33; // [rsp+30h] [rbp-50h] BYREF
  void *v34; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  int v36[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 hdpa; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v38[2]; // [rsp+60h] [rbp-20h] BYREF
  char v39; // [rsp+70h] [rbp-10h]
  __int64 v40; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  LaunchExecuteCommandBase *v42; // [rsp+A0h] [rbp+20h] BYREF

  v42 = this;
  v40 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v7 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  *(_QWORD *)v36 = 0LL;
  v8 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
  v9 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v8 + 24LL))(
         v8,
         0LL,
         &BHID_SFObject,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         v36);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  *((_DWORD *)a4 + 8) = 0;
  *((_OWORD *)a4 + 1) = FOLDERTYPEID_DataAccessAPIs;
  v10 = 1;
  if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFilterCondition ***))v36)(
         *(_QWORD *)v36,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         &v33) >= 0 )
  {
    if ( (*((int (__fastcall **)(struct IFilterCondition **, LaunchExecuteCommandBase **))*v33 + 5))(v33, &v42) >= 0 )
      v10 = ((unsigned __int8)v42 & 1) == 0;
    (*((void (__fastcall **)(struct IFilterCondition **))*v33 + 2))(v33);
    if ( !v10 )
      *((_DWORD *)a4 + 8) |= 0x20u;
  }
  v12 = (unsigned int)GetSearchOptionValue(v11) != 0;
  LODWORD(v12) = v12 | 0x80;
  ScopeForSearch = GetScopeForSearch(ppv, v13, v12, (char *)a4 + 128);
  if ( ScopeForSearch < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)ScopeForSearch);
    __debugbreak();
  }
  SearchFolderName = GetSearchFolderName(
                       (HINSTANCE)&_ImageBase,
                       v15,
                       *((struct IScope **)a4 + 16),
                       0LL,
                       (unsigned __int16 **)a4 + 1);
  if ( SearchFolderName < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)SearchFolderName);
    __debugbreak();
  }
  v18 = SHCreateSingleKindList((const unsigned __int16 *)retaddr, v17, (void **)a4 + 15);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  v20 = ApplyViewInfoToAUTOLISTINIT(a4, a3, v19);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v20);
    __debugbreak();
  }
  v33 = 0LL;
  LODWORD(v42) = 0;
  *(_QWORD *)&hdpa = &v33;
  *((_QWORD *)&hdpa + 1) = &v42;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v38, &hdpa);
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
  v22 = SHGetFiltersFromIDList(ID, &v33, (unsigned int *)&v42);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  if ( (_DWORD)v42 )
  {
    *(_QWORD *)&hdpa = 0LL;
    v23 = -CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((HDPA *)&hdpa, (int)v42);
    v24 = !v23 ? (const char *)0x8007000ELL : 0LL;
    v25 = (int)retaddr;
    if ( !v23 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC5,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v24);
      __debugbreak();
    }
    v26 = 0;
    if ( (_DWORD)v42 )
    {
      while ( 1 )
      {
        v34 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        v27 = (*(__int64 (__fastcall **)(struct IFilterCondition *, void **))(*(_QWORD *)v33[v26] + 88LL))(
                v33[v26],
                &v34);
        if ( v27 < 0 )
          break;
        v28 = v34;
        v34 = 0LL;
        appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)&hdpa, v28);
        if ( appended < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xCB,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            (const char *)(unsigned int)appended);
          __debugbreak();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        if ( ++v26 >= (unsigned int)v42 )
          goto LABEL_30;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v27);
    }
LABEL_30:
    v30 = (struct _DPA *)hdpa;
    if ( (_QWORD)hdpa )
      v31 = *(_DWORD *)hdpa;
    else
      v31 = 0;
    v32 = SHCombineMultipleConditions(
            v25,
            *(struct ICondition ***)(hdpa + 8),
            v31,
            (const struct _GUID *)v24,
            (void **)a4 + 18);
    if ( v32 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCF,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v32);
    g_pfn_DPA_DestroyCallback(v30, DPA_ReleaseCB<IFilterCondition>, 0LL);
    *(_QWORD *)&hdpa = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)&hdpa = 0LL;
  }
  if ( v39 )
  {
    v39 = 0;
    FreeFilterArray(*(struct IFilterCondition ***)v38[0], *(_DWORD *)v38[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
}
