/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18022B460
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802665EC (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18022A9F8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18022FBEC (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x180230418 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 CreateConditionForExtensionList(int a1, __int64 a2, int a3, __int64 a4, __int64 a5, unsigned int a6, ...)
{
  void **v6; // r13
  HRESULT Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned int v13; // r14d
  HRESULT v14; // eax
  HRESULT v15; // eax
  unsigned int v16; // r14d
  unsigned __int64 v17; // r14
  struct ICondition **v18; // r15
  HRESULT v19; // eax
  unsigned int v20; // r12d
  __int64 v21; // rax
  struct ICondition *v22; // rcx
  __int64 v23; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IConditionFactory2 *v26; // [rsp+78h] [rbp-51h] BYREF
  __int64 v27; // [rsp+80h] [rbp-49h] BYREF
  __int16 v28; // [rsp+88h] [rbp-41h] BYREF
  __int64 v29; // [rsp+90h] [rbp-39h]
  struct ICondition **v30; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v31; // [rsp+A8h] [rbp-21h]
  __int64 v32; // [rsp+B0h] [rbp-19h]
  __int64 v33; // [rsp+B8h] [rbp-11h]
  LPVOID pv; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v35[2]; // [rsp+C8h] [rbp-1h]
  __int64 v36; // [rsp+D0h] [rbp+7h]
  __int64 v37; // [rsp+D8h] [rbp+Fh]
  void **v39; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v39 = va_arg(va1, void **);
  v6 = v39;
  v26 = 0LL;
  *v39 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v26);
  if ( Instance < 0 )
    goto LABEL_44;
  v30 = 0LL;
  v11 = 0LL;
  v31 = 0LL;
  v12 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( a1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v28 = 11;
    if ( a1 == 1 )
    {
      LOWORD(v29) = -1;
      v13 = 0;
    }
    else
    {
      v13 = 0;
      LOWORD(v29) = 0;
    }
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, void *, __int64, __int16 *))v26->lpVtbl->CreateLeaf)(
                 v26,
                 &PKEY_AppContract_Pinned,
                 1LL,
                 &v28);
    if ( Instance >= 0 )
    {
      v14 = _AddConditionToArray(&v30, v27);
      v12 = v31;
      Instance = v14;
      v11 = v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  else
  {
    v13 = 0;
  }
  if ( Instance < 0 )
    goto LABEL_39;
  if ( a3 == 1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v28 = 5;
    v29 = 0LL;
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v26->lpVtbl->CreateLeaf)(
                 v26,
                 &PKEY_AppContract_Relevance,
                 4LL,
                 &v28);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v30, v27);
      v12 = v31;
      Instance = v15;
      v11 = v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  if ( Instance < 0 )
    goto LABEL_39;
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    v16 = 0;
    *(_QWORD *)v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    do
    {
      if ( v16 >= a6 )
        break;
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v28 = 31;
      ppv = 0LL;
      v29 = *(_QWORD *)(a5 + 8LL * v16);
      Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, __int16 *))v26->lpVtbl->CreateLeaf)(
                   v26,
                   a4,
                   1LL,
                   &v28);
      if ( Instance >= 0 )
        Instance = _AddConditionToArray(&pv, v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      ++v16;
    }
    while ( Instance >= 0 );
    v17 = *(_QWORD *)v35;
    v18 = (struct ICondition **)pv;
    v12 = v31;
    v11 = v30;
    v6 = v39;
    if ( Instance >= 0 && *(_QWORD *)v35 )
    {
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      Instance = SHCombineMultipleConditionsEx(CT_OR_CONDITION, v18, v17, v26, (const struct _GUID *)ppv, (void **)va);
      if ( Instance >= 0 )
      {
        v19 = _AddConditionToArray(&v30, v39);
        v12 = v31;
        Instance = v19;
        v11 = v30;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    v20 = 0;
    if ( v17 )
    {
      v21 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v18[v21]->lpVtbl->Release)(v18[v21]);
        v21 = ++v20;
      }
      while ( v20 < v17 );
    }
    v13 = 0;
    if ( v18 )
      CoTaskMemFree(v18);
  }
  if ( Instance < 0 )
  {
LABEL_39:
    if ( !v12 )
      goto LABEL_42;
    goto LABEL_40;
  }
  if ( !v12 )
    goto LABEL_42;
  if ( v12 != 1 )
  {
    Instance = SHCombineMultipleConditionsEx(CT_AND_CONDITION, v11, v12, v26, (const struct _GUID *)ppv, v6);
    goto LABEL_39;
  }
  v22 = *v11;
  *v6 = *v11;
  ((void (__fastcall *)(struct ICondition *))v22->lpVtbl->AddRef)(v22);
LABEL_40:
  v23 = 0LL;
  do
  {
    ((void (__fastcall *)(struct ICondition *))v11[v23]->lpVtbl->Release)(v11[v23]);
    v23 = ++v13;
  }
  while ( v13 < v12 );
LABEL_42:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)Instance;
}
