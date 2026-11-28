/*
 * XREFs of ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x18031F610
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180128D44 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x18031F610 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803AAA90 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800101E0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010290 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BD0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180266DA0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18031F274 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x18031F610 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     SHGetComparisonInfoEx @ 0x180320714 (SHGetComparisonInfoEx.c)
 */

__int64 __fastcall CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  const struct _GUID *v8; // rdx
  struct tagPROPVARIANT v11; // [rsp+68h] [rbp-98h] BYREF
  tagCONDITION_TYPE v12; // [rsp+80h] [rbp-80h] BYREF
  enum tagCONDITION_OPERATION v13[2]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  struct ICondition *v15; // [rsp+98h] [rbp-68h] BYREF
  struct ICondition *v16; // [rsp+A0h] [rbp-60h] BYREF
  struct IEnumUnknown *v17; // [rsp+A8h] [rbp-58h] BYREF
  char *v18; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v21; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  PROPVARIANT propvarIn; // [rsp+E0h] [rbp-20h] BYREF
  struct _tagpropertykey v25; // [rsp+F8h] [rbp-8h] BYREF

  *a3 = 0LL;
  ppv = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IConditionFactory2 *))a2->lpVtbl->AddRef)(a2);
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
    if ( Instance < 0 )
      goto LABEL_27;
  }
  Instance = ((__int64 (__fastcall *)(struct ICondition *, tagCONDITION_TYPE *))a1->lpVtbl->GetConditionType)(a1, &v12);
  if ( Instance >= 0 )
  {
    if ( v12 == CT_LEAF_CONDITION )
    {
      propvarIn.vt = 0;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      Instance = SHGetComparisonInfoEx(a1, &v25, v13, &propvarIn, 0LL, &v21, 0LL, 0LL, 0LL);
      if ( Instance >= 0 )
      {
        v6 = PropVariantToStringWithDefault(&propvarIn, &pszPath);
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( (int)CPL_MakeSearchTextTokens(v6, 1, &v18) < 0 )
        {
          v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->QueryInterface)(
                 a1,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 a3);
        }
        else
        {
          v11.vt = 31;
          v11.hVal.QuadPart = (LONGLONG)v18;
          v7 = SHCreateLeafConditionEx(
                 &v25,
                 v13[0],
                 &v11,
                 0LL,
                 v21,
                 0LL,
                 0LL,
                 0LL,
                 (struct IConditionFactory2 *)ppv,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 (void **)a3);
        }
        Instance = v7;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      PropVariantClear(&propvarIn);
    }
    else if ( (unsigned int)v12 <= CT_OR_CONDITION )
    {
      *(_QWORD *)v13 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v13);
      Instance = CEnumerableObjectCollection::CreateInstance(4, v8, (void **)v13);
      if ( Instance >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
                     a1,
                     &GUID_00000100_0000_0000_c000_000000000046,
                     &v17);
        if ( Instance >= 0 )
        {
          v16 = 0LL;
          do
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            if ( (int)SHNextObjectFromEnumUnknown(v17, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v16) < 0 )
              break;
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
            Instance = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(v16, (struct IConditionFactory2 *)ppv, &v15);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, struct ICondition *))(**(_QWORD **)v13 + 40LL))(
                           *(_QWORD *)v13,
                           v15);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            Instance = SHCreateAndOrConditionEx(
                         v12,
                         *(struct IObjectArray **)v13,
                         (struct IConditionFactory2 *)ppv,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)a3);
            if ( Instance < 0 )
              *a3 = 0LL;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v13);
    }
    else
    {
      Instance = -2147467259;
    }
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
