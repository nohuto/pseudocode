/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18050099C
 * Callers:
 *     ExpandWordWheelCondition @ 0x180501DD4 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800101E0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BD0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180266C1C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180266DA0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetComparisonInfoEx @ 0x180320714 (SHGetComparisonInfoEx.c)
 *     ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x180500F24 (-GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z.c)
 *     ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x1805014C4 (-IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1805018F4 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExpandWordWheelLeafCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v8; // rsi
  struct _tagpropertykey *v10; // r15
  int Instance; // ebx
  const struct _GUID *v12; // rdx
  int v13; // r12d
  int v14; // edi
  int v15; // esi
  const struct _tagpropertykey *v16; // r15
  int WholePropertyCondition; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // ebx
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  struct IObjectArray *v25; // [rsp+88h] [rbp-78h] BYREF
  void *v26; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v29; // [rsp+A8h] [rbp-58h] BYREF
  struct IRichChunk *v30; // [rsp+B0h] [rbp-50h] BYREF
  struct IRichChunk *v31; // [rsp+B8h] [rbp-48h] BYREF
  struct IRichChunk *v32; // [rsp+C0h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v33; // [rsp+C8h] [rbp-38h] BYREF
  struct _tagpropertykey v34; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v35; // [rsp+E8h] [rbp-18h] BYREF
  struct _tagpropertykey v36; // [rsp+100h] [rbp+0h] BYREF
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  v26 = 0LL;
  v10 = a1;
  LODWORD(ppunk) = a2;
  Instance = SHGetComparisonInfo(a3, &v34, 0LL, 0LL);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)IsGenericKey(&v34, &v35) )
    {
      Instance = SHGetComparisonInfoEx(a3, 0LL, &v33, &pvar, &pv, (LPVOID *)&v29, &v30, &v31, &v32);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(4, v12, (void **)&v25);
        if ( Instance < 0 )
        {
LABEL_43:
          PropVariantClear(&pvar);
          CoTaskMemFree(pv);
          CoTaskMemFree(v29);
          SafeRelease<IViewSettings>((__int64 *)&v30);
          SafeRelease<IViewSettings>((__int64 *)&v31);
          SafeRelease<IViewSettings>((__int64 *)&v32);
          goto LABEL_47;
        }
        v13 = (int)ppunk;
        v14 = 0;
        v15 = 0;
        do
        {
          if ( v15 >= v13 )
            break;
          v16 = &v10[v15];
          WholePropertyCondition = PSGetPropertyDescription(v16, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
          if ( WholePropertyCondition >= 0 )
          {
            if ( (unsigned int)GetCorrespondingGenericKey((struct IPropertyDescription *)ppv, &v36)
              && v36.pid == v34.pid )
            {
              v18 = *(_QWORD *)&v36.fmtid.Data1 - *(_QWORD *)&v34.fmtid.Data1;
              if ( *(_QWORD *)&v36.fmtid.Data1 == *(_QWORD *)&v34.fmtid.Data1 )
                v18 = *(_QWORD *)v36.fmtid.Data4 - *(_QWORD *)v34.fmtid.Data4;
              if ( !v18 )
              {
                WholePropertyCondition = SHCreateLeafConditionEx(
                                           v16,
                                           v33,
                                           &pvar,
                                           (const unsigned __int16 *)pv,
                                           v29,
                                           v30,
                                           v31,
                                           v32,
                                           a4,
                                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                           (void **)&punk);
                if ( WholePropertyCondition >= 0 )
                {
                  ppunk = 0LL;
                  if ( a5 )
                    WholePropertyCondition = _GetWholePropertyCondition(
                                               (struct ICondition *)punk,
                                               a4,
                                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                               (void **)&ppunk);
                  else
                    IUnknown_Set(&ppunk, punk);
                  if ( WholePropertyCondition >= 0 )
                  {
                    WholePropertyCondition = ((__int64 (__fastcall *)(struct IObjectArray *, IUnknown *))v25->lpVtbl[1].QueryInterface)(
                                               v25,
                                               ppunk);
                    if ( WholePropertyCondition >= 0 )
                      ++v14;
                    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v10 = a1;
          ++v15;
        }
        while ( WholePropertyCondition >= 0 );
        if ( !v14 )
        {
          if ( !v35.pid )
          {
            v19 = *(_QWORD *)&v35.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( *(_QWORD *)&v35.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v19 = *(_QWORD *)v35.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( !v19 )
              goto LABEL_41;
          }
          v20 = SHCreateLeafConditionEx(
                  &v35,
                  v33,
                  &pvar,
                  (const unsigned __int16 *)pv,
                  v29,
                  v30,
                  v31,
                  v32,
                  a4,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)&punk);
          if ( v20 < 0 )
            goto LABEL_41;
          ppunk = 0LL;
          if ( a5 )
            v20 = _GetWholePropertyCondition(
                    (struct ICondition *)punk,
                    a4,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&ppunk);
          else
            IUnknown_Set(&ppunk, punk);
          if ( v20 >= 0 )
          {
            if ( ((int (__fastcall *)(struct IObjectArray *, IUnknown *))v25->lpVtbl[1].QueryInterface)(v25, ppunk) >= 0 )
              v14 = 1;
            ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        if ( v14 == 1 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, void **))v25->lpVtbl->QueryInterface)(
                       v25,
                       &GUID_00000100_0000_0000_c000_000000000046,
                       &ppv);
          if ( Instance >= 0 )
          {
            Instance = SHNextObjectFromEnumUnknown((struct IEnumUnknown *)ppv, a6, &v26);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          goto LABEL_42;
        }
LABEL_41:
        Instance = SHCreateAndOrConditionEx(1u, v25, a4, a6, &v26);
LABEL_42:
        ((void (__fastcall *)(struct IObjectArray *))v25->lpVtbl->Release)(v25);
        v8 = a7;
        goto LABEL_43;
      }
    }
    else if ( a5 )
    {
      Instance = _GetWholePropertyCondition(a3, a4, a6, &v26);
    }
    else
    {
      ((void (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a3->lpVtbl->QueryInterface)(
        a3,
        a6,
        &v26);
    }
  }
LABEL_47:
  *v8 = v26;
  return (unsigned int)Instance;
}
