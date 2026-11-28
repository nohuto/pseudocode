/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180586FAC
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x180489200 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1804A1D30 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804F8FF8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1802A52E8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD25C (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x180588D3C (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 CreateConditionForExtensionList(int a1, int a2, int a3, __int64 a4, __int64 a5, unsigned int a6, ...)
{
  void **v6; // r13
  int Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  BOOL v13; // ebx
  unsigned int v14; // r14d
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r13
  unsigned __int64 v20; // r14
  struct ICondition **v21; // r15
  int v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rax
  struct ICondition *v25; // rcx
  __int64 v26; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v29; // [rsp+78h] [rbp-51h] BYREF
  __int64 v30; // [rsp+80h] [rbp-49h] BYREF
  __int16 v31; // [rsp+88h] [rbp-41h] BYREF
  __int64 v32; // [rsp+90h] [rbp-39h]
  struct ICondition **v33; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-21h]
  __int64 v35; // [rsp+B0h] [rbp-19h]
  __int64 v36; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v38[2]; // [rsp+C8h] [rbp-1h]
  __int64 v39; // [rsp+D0h] [rbp+7h]
  __int64 v40; // [rsp+D8h] [rbp+Fh]
  void **v42; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v42 = va_arg(va1, void **);
  v6 = v42;
  v29 = 0LL;
  *v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v29);
  if ( Instance < 0 )
    goto LABEL_49;
  v33 = 0LL;
  v11 = 0LL;
  v34 = 0LL;
  v12 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a1 )
  {
    v30 = 0LL;
    v13 = a1 == 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v14 = 0;
    v31 = 11;
    if ( v13 )
      LOWORD(v32) = -1;
    else
      LOWORD(v32) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v29->lpVtbl->CreateLeaf)(
                 v29,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v31);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v33, v30);
      v12 = v34;
      Instance = v15;
      v11 = v33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  else
  {
    v14 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( a2 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 11;
    LOWORD(v32) = 0;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v29->lpVtbl->CreateLeaf)(
                 v29,
                 &PKEY_AppContract_Hidden,
                 1LL,
                 &v31);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray(&v33, v30);
      v12 = v34;
      Instance = v16;
      v11 = v33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( a3 == 1 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 5;
    v32 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v29->lpVtbl->CreateLeaf)(
                 v29,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v31);
    if ( Instance >= 0 )
    {
      v17 = _AddConditionToArray(&v33, v30);
      v12 = v34;
      Instance = v17;
      v11 = v33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( Instance < 0 )
    goto LABEL_44;
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    *(_QWORD *)v38 = 0LL;
    v19 = v18;
    v39 = 0LL;
    v40 = 0LL;
    do
    {
      if ( v14 >= a6 )
        break;
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v31 = 31;
      ppv = 0LL;
      v32 = *(_QWORD *)(a5 + 8LL * v14);
      Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v29->lpVtbl->CreateLeaf)(
                   v29,
                   v19,
                   1LL,
                   &v31);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(&pv, v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      ++v14;
    }
    while ( Instance >= 0 );
    v20 = *(_QWORD *)v38;
    v21 = (struct ICondition **)pv;
    v12 = v34;
    v11 = v33;
    v6 = v42;
    if ( Instance >= 0 && *(_QWORD *)v38 )
    {
      v42 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      Instance = SHCombineMultipleConditionsEx(1LL, v21, v20, v29, (const struct _GUID *)ppv, (void **)va);
      if ( Instance >= 0 )
      {
        v22 = _AddConditionToArray(&v33, v42);
        v12 = v34;
        Instance = v22;
        v11 = v33;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    v23 = 0;
    if ( v20 )
    {
      v24 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v21[v24]->lpVtbl->Release)(v21[v24]);
        v24 = ++v23;
      }
      while ( v23 < v20 );
    }
    v14 = 0;
    if ( v21 )
      CoTaskMemFree(v21);
  }
  if ( Instance < 0 )
  {
LABEL_44:
    if ( !v12 )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !v12 )
    goto LABEL_47;
  if ( v12 != 1 )
  {
    Instance = SHCombineMultipleConditionsEx(0LL, v11, v12, v29, (const struct _GUID *)ppv, v6);
    goto LABEL_44;
  }
  v25 = *v11;
  *v6 = *v11;
  ((void (__fastcall *)(struct ICondition *))v25->lpVtbl->AddRef)(v25);
LABEL_45:
  v26 = 0LL;
  do
  {
    ((void (__fastcall *)(struct ICondition *))v11[v26]->lpVtbl->Release)(v11[v26]);
    v26 = ++v14;
  }
  while ( v14 < v12 );
LABEL_47:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)Instance;
}
