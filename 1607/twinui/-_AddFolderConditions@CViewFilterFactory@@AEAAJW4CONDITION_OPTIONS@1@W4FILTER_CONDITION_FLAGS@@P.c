/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1804877AC
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180485FC8 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180488D84 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180488EF8 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180488FC4 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18048A670 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        char a3,
        struct ICondition *a4)
{
  int v6; // r15d
  int Instance; // edi
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  void **v11; // rax
  char v12; // r14
  struct IObjectCollection *v13; // rbx
  const PROPERTYKEY *v14; // r14
  const PROPERTYKEY *v15; // rdi
  const struct _GUID *v16; // r8
  const struct _GUID *v17; // rdx
  __int64 v18; // rcx
  const struct _GUID *v19; // rdx
  __int64 v20; // rcx
  const PROPERTYKEY *v21; // rdx
  const struct _GUID *v22; // r9
  const struct _GUID *v23; // r9
  const struct _GUID *v24; // r9
  const struct _GUID *v25; // r9
  const struct _GUID *v27; // [rsp+38h] [rbp-59h]
  const struct _GUID *v28; // [rsp+38h] [rbp-59h]
  struct ICondition *v29; // [rsp+48h] [rbp-49h] BYREF
  void *v30; // [rsp+50h] [rbp-41h] BYREF
  struct IObjectCollection *v31; // [rsp+58h] [rbp-39h] BYREF
  struct IObjectCollection *v32; // [rsp+60h] [rbp-31h] BYREF
  void *v33; // [rsp+68h] [rbp-29h] BYREF
  void *v34; // [rsp+70h] [rbp-21h] BYREF
  struct IObjectCollection *v35; // [rsp+78h] [rbp-19h] BYREF
  struct IObjectCollection *v36; // [rsp+80h] [rbp-11h] BYREF
  struct tagPROPVARIANT v37; // [rsp+88h] [rbp-9h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+Fh]
  struct tagPROPVARIANT v39; // [rsp+A8h] [rbp+17h] BYREF

  v38 = -2LL;
  v6 = (int)a2;
  Instance = 0;
  v35 = 0LL;
  v36 = 0LL;
  if ( (_DWORD)a2 != 1 )
  {
    v29 = a4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v29);
    v11 = (void **)&v29;
    v12 = 2;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v35);
  if ( Instance >= 0 )
  {
    v29 = 0LL;
    v37.vt = 19;
    v37.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 (enum tagCONDITION_OPERATION)(v6 + 13),
                 &v37,
                 L"System.StructuredQueryType.AllBitsSet",
                 (const unsigned __int16 *)&pszDefault,
                 v27,
                 (void **)&v29);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v35->lpVtbl->AddObject)(
                   v35,
                   v29);
      if ( Instance >= 0 )
        Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v36);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    if ( Instance >= 0 )
    {
      v30 = v36;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v30);
      v11 = &v30;
      v12 = 1;
LABEL_9:
      v34 = 0LL;
      v13 = (struct IObjectCollection *)*v11;
      v34 = *v11;
      *v11 = 0LL;
      if ( (v12 & 2) != 0 )
      {
        v12 &= ~2u;
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v29);
      }
      if ( (v12 & 1) != 0 )
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v30);
      v32 = v13;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v32);
      v31 = 0LL;
      v14 = &PKEY_Link_TargetSFGAOFlags;
      if ( (a3 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1) )
      {
        v29 = 0LL;
        v39.vt = 19;
        v39.lVal = 0x400000;
        v15 = &PKEY_Link_TargetSFGAOFlags;
        if ( v6 != 1 )
          v15 = &PKEY_SFGAOFlags;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v15,
                     COP_APPLICATION_SPECIFIC,
                     &v39,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v27,
                     (void **)&v29);
        if ( Instance >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          Instance = CViewFilterFactory::_CreateNotCondition(a1, v29, v16, &v30);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v31);
            Instance = CEnumerableObjectCollection::CreateInstance(v18, v17, (void **)&v31);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v31->lpVtbl->AddObject)(v31, v30);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v32);
                Instance = CEnumerableObjectCollection::CreateInstance(v20, v19, (void **)&v32);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
      v33 = 0LL;
      v37.vt = 19;
      v37.lVal = 805306368;
      if ( Instance >= 0 )
      {
        v21 = &PKEY_Link_TargetSFGAOFlags;
        if ( v6 != 1 )
          v21 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v21,
                     COP_APPLICATION_SPECIFIC,
                     &v37,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v27,
                     &v33);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v32->lpVtbl->AddObject)(v32, v33);
          if ( Instance >= 0 )
          {
            v29 = 0LL;
            v37.lVal = 545259520;
            if ( v6 != 1 )
              v14 = &PKEY_SFGAOFlags;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         v14,
                         COP_APPLICATION_SPECIFIC,
                         &v37,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&pszDefault,
                         v28,
                         (void **)&v29);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v32->lpVtbl->AddObject)(
                           v32,
                           v29);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( Instance >= 0 && v31 )
            {
              v30 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
              Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v32, v22, &v30);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v31->lpVtbl->AddObject)(
                             v31,
                             v30);
                if ( Instance >= 0 )
                {
                  v29 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v31, v23, (void **)&v29);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v13->lpVtbl->AddObject)(
                                 v13,
                                 v29);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v31);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v32);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v34);
      if ( Instance >= 0 && v6 == 1 )
      {
        v33 = 0LL;
        Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v36, v24, &v33);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v35->lpVtbl->AddObject)(v35, v33);
          if ( Instance >= 0 )
          {
            v34 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v35, v25, &v34);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct ICondition *, void *))a4->lpVtbl->Load)(a4, v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v36);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v35);
  return (unsigned int)Instance;
}
