/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1804BADF8
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1803A3674 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1803BB340 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804105B8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D6DB8 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180376AF0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1804BD448 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        EXTENSIONLIST_PINNED_OPTION optPinned,
        EXTENSIONLIST_HIDDEN_OPTION optHidden,
        EXTENSIONLIST_USAGE_OPTION optUsage,
        const _tagpropertykey *propKey,
        const wchar_t **rgValues,
        unsigned int nValues,
        ICondition **ppCondition)
{
  void **v7; // r13
  int Instance; // ebx
  ICondition **celem; // rsi
  ICondition **parrayT; // rdi
  BOOL v14; // ebx
  unsigned int v15; // r14d
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r13
  ICondition **v21; // r14
  ICondition **v22; // r15
  HRESULT v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // rax
  ICondition *v26; // rcx
  __int64 v27; // rax
  IObjectCollection *ppv; // [rsp+28h] [rbp-A1h]
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+78h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v31; // [rsp+80h] [rbp-49h] BYREF
  __int16 v32; // [rsp+88h] [rbp-41h] BYREF
  const wchar_t *v33; // [rsp+90h] [rbp-39h]
  CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > srgAllConditions; // [rsp+98h] [rbp-31h] BYREF
  CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > rgConditions; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v36; // [rsp+D8h] [rbp+Fh]

  v7 = (void **)ppCondition;
  spc.ptr_ = 0LL;
  *ppCondition = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spc);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&spc.ptr_);
  if ( Instance < 0 )
    goto LABEL_49;
  memset(&srgAllConditions._celem, 0, 24);
  celem = 0LL;
  parrayT = 0LL;
  rgConditions._parray = 0LL;
  if ( optPinned )
  {
    v31.ptr_ = 0LL;
    v14 = optPinned == ELPO_PINNED;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v15 = 0;
    v32 = 11;
    if ( v14 )
      LOWORD(v33) = -1;
    else
      LOWORD(v33) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(ICondition *, _tagpropertykey *, __int64, __int16 *))spc.ptr_->Clone)(
                 spc.ptr_,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v32);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray(
              (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
              (ICondition *)v31.ptr_);
      parrayT = srgAllConditions._parrayT;
      Instance = v16;
      celem = (ICondition **)srgAllConditions._celem;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  }
  else
  {
    v15 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( optHidden )
  {
    v31.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v32 = 11;
    LOWORD(v33) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(ICondition *, _tagpropertykey *, __int64, __int16 *))spc.ptr_->Clone)(
                 spc.ptr_,
                 &PKEY_AppContract_Hidden,
                 1LL,
                 &v32);
    if ( Instance >= 0 )
    {
      v17 = _AddConditionToArray(
              (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
              (ICondition *)v31.ptr_);
      parrayT = srgAllConditions._parrayT;
      Instance = v17;
      celem = (ICondition **)srgAllConditions._celem;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( optUsage == ELUO_MFU )
  {
    v31.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v32 = 5;
    v33 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(ICondition *, _tagpropertykey *, __int64, __int16 *))spc.ptr_->Clone)(
                 spc.ptr_,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v32);
    if ( Instance >= 0 )
    {
      v18 = _AddConditionToArray(
              (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
              (ICondition *)v31.ptr_);
      parrayT = srgAllConditions._parrayT;
      Instance = v18;
      celem = (ICondition **)srgAllConditions._celem;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( !(unsigned int)operator==(propKey, &PKEY_Null) && rgValues && nValues )
  {
    memset(&rgConditions._celem, 0, 24);
    v20 = v19;
    v36 = 0LL;
    do
    {
      if ( v15 >= nValues )
        break;
      v31.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v32 = 31;
      ppv = 0LL;
      v33 = rgValues[v15];
      Instance = ((__int64 (__fastcall *)(ICondition *, __int64, __int64, __int16 *))spc.ptr_->Clone)(
                   spc.ptr_,
                   v20,
                   1LL,
                   &v32);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(
                     (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&rgConditions._celem,
                     (ICondition *)v31.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      ++v15;
    }
    while ( Instance >= 0 );
    v21 = rgConditions._parrayT;
    v22 = (ICondition **)rgConditions._celem;
    parrayT = srgAllConditions._parrayT;
    celem = (ICondition **)srgAllConditions._celem;
    v7 = (void **)ppCondition;
    if ( Instance >= 0 && rgConditions._parrayT )
    {
      ppCondition = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppCondition);
      Instance = SHCombineMultipleConditionsEx(
                   1u,
                   v22,
                   (unsigned int)v21,
                   (IConditionFactory2 *)spc.ptr_,
                   ppv,
                   (void **)&ppCondition);
      if ( Instance >= 0 )
      {
        v23 = _AddConditionToArray(
                (CCoSimpleArray<ICondition *,4294967294,CSimpleArrayStandardCompareHelper<ICondition *> > *)&srgAllConditions._celem,
                (ICondition *)ppCondition);
        parrayT = srgAllConditions._parrayT;
        Instance = v23;
        celem = (ICondition **)srgAllConditions._celem;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppCondition);
    }
    v24 = 0;
    if ( v21 )
    {
      v25 = 0LL;
      do
      {
        v22[v25]->Release(v22[v25]);
        v25 = ++v24;
      }
      while ( v24 < (unsigned __int64)v21 );
    }
    v15 = 0;
    if ( v22 )
      CoTaskMemFree(v22);
  }
  if ( Instance < 0 )
  {
LABEL_44:
    if ( !parrayT )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !parrayT )
    goto LABEL_47;
  if ( parrayT != (ICondition **)1 )
  {
    Instance = SHCombineMultipleConditionsEx(0, celem, (unsigned int)parrayT, (IConditionFactory2 *)spc.ptr_, ppv, v7);
    goto LABEL_44;
  }
  v26 = *celem;
  *v7 = *celem;
  v26->AddRef(v26);
LABEL_45:
  v27 = 0LL;
  do
  {
    celem[v27]->Release(celem[v27]);
    v27 = ++v15;
  }
  while ( v15 < (unsigned __int64)parrayT );
LABEL_47:
  if ( celem )
    CoTaskMemFree(celem);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spc);
  return (unsigned int)Instance;
}
