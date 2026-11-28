/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180218794
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180254684 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180207B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHCombineMultipleConditionsEx @ 0x18021232C (SHCombineMultipleConditionsEx.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x18021ACC8 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  _QWORD *v7; // r13
  int v9; // ebx
  int v11; // esi
  struct _GUID *v12; // r15
  unsigned __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // r12d
  __int64 v18; // r14
  unsigned __int64 v19; // r12
  struct _GUID *v20; // r13
  int v21; // eax
  __int64 v22; // rax
  unsigned int i; // r15d
  __int64 v24; // rdi
  unsigned int v25; // r12d
  __int64 v26; // rax
  int ppv; // [rsp+20h] [rbp-A1h]
  LPVOID v29; // [rsp+60h] [rbp-61h] BYREF
  __int64 v30; // [rsp+68h] [rbp-59h] BYREF
  __int16 v31; // [rsp+70h] [rbp-51h] BYREF
  __int64 v32; // [rsp+78h] [rbp-49h]
  struct _GUID *v33; // [rsp+88h] [rbp-39h] BYREF
  unsigned __int64 v34; // [rsp+90h] [rbp-31h]
  __int64 v35; // [rsp+98h] [rbp-29h]
  __int64 v36; // [rsp+A0h] [rbp-21h]
  LPVOID pv; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v38; // [rsp+B0h] [rbp-11h]
  __int64 v39; // [rsp+B8h] [rbp-9h]
  __int64 v40; // [rsp+C0h] [rbp-1h]

  v7 = a7;
  v9 = 0;
  v29 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v11 = CoCreateInstance_0(&CLSID_StructuredQueryHelper, 0LL, 1u, &GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v29);
  if ( v11 < 0 )
    goto LABEL_45;
  v33 = 0LL;
  v12 = 0LL;
  v34 = 0LL;
  v13 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a1 )
  {
    v30 = 0LL;
    LOBYTE(v9) = a1 == 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 11;
    if ( v9 )
      LOWORD(v32) = -1;
    else
      LOWORD(v32) = 0;
    ppv = 0;
    v11 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int16 *))(*(_QWORD *)v29 + 112LL))(
            v29,
            &PKEY_AppContract_Pinned,
            1LL,
            &v31);
    if ( v11 >= 0 )
    {
      v14 = _AddConditionToArray(&v33, v30);
      v13 = v34;
      v11 = v14;
      v12 = v33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( v11 < 0 )
    goto LABEL_40;
  if ( a3 == 1 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v31 = 5;
    v32 = 0LL;
    ppv = 0;
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int64, __int16 *))(*(_QWORD *)v29 + 112LL))(
            v29,
            &PKEY_AppContract_Relevance,
            4LL,
            &v31);
    if ( v11 >= 0 )
    {
      v15 = _AddConditionToArray(&v33, v30);
      v13 = v34;
      v11 = v15;
      v12 = v33;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( v11 < 0 )
  {
LABEL_40:
    v25 = 0;
    if ( !v13 )
      goto LABEL_43;
    goto LABEL_41;
  }
  if ( !(unsigned int)operator==(a4, (__int64)&PKEY_Null) && a5 )
  {
    if ( !a6 )
    {
LABEL_34:
      v7 = a7;
      goto LABEL_35;
    }
    v17 = 0;
    pv = 0LL;
    v18 = v16;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    do
    {
      if ( v17 >= a6 )
        break;
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v31 = 31;
      v32 = *(_QWORD *)(a5 + 8LL * v17);
      ppv = 0;
      v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int16 *))(*(_QWORD *)v29 + 112LL))(
              v29,
              v18,
              1LL,
              &v31);
      if ( v11 >= 0 )
        v11 = _AddConditionToArray(&pv, v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      ++v17;
    }
    while ( v11 >= 0 );
    v19 = v38;
    v20 = (struct _GUID *)pv;
    v13 = v34;
    v12 = v33;
    if ( v11 >= 0 )
    {
      if ( !v38 )
      {
LABEL_32:
        if ( v20 )
          CoTaskMemFree(v20);
        goto LABEL_34;
      }
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v11 = SHCombineMultipleConditionsEx(1LL, v20, v19, (__int64)v29, ppv, (__int64)&v30);
      if ( v11 >= 0 )
      {
        v21 = _AddConditionToArray(&v33, v30);
        v13 = v34;
        v11 = v21;
        v12 = v33;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    }
    if ( v19 )
    {
      v22 = 0LL;
      for ( i = 0; i < v19; v22 = ++i )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v20->Data1 + v22) + 16LL))(*((_QWORD *)&v20->Data1 + v22));
      v12 = v33;
    }
    goto LABEL_32;
  }
LABEL_35:
  if ( v11 < 0 || !v13 )
    goto LABEL_40;
  if ( v13 != 1 )
  {
    v11 = SHCombineMultipleConditionsEx(0LL, v12, v13, (__int64)v29, ppv, (__int64)v7);
    goto LABEL_40;
  }
  v24 = *(_QWORD *)&v12->Data1;
  *v7 = *(_QWORD *)&v12->Data1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
  v25 = 0;
LABEL_41:
  v26 = 0LL;
  do
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v12->Data1 + v26) + 16LL))(*((_QWORD *)&v12->Data1 + v26));
    v26 = ++v25;
  }
  while ( v25 < v13 );
LABEL_43:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v11;
}
