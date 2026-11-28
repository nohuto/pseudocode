/*
 * XREFs of CreateFilterConditionFromPropertyValue @ 0x180501AC4
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177110 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180010100 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?DestroyCallback@?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAAXP6AHPEAUICondition@@PEAX@Z1@Z @ 0x180091294 (-DestroyCallback@-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18026895C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180284A40 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1802B7F6C (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

__int64 __fastcall CreateFilterConditionFromPropertyValue(__int64 a1, __int64 a2, __int64 a3, IID *a4, void **a5)
{
  int Instance; // edi
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // esi
  void *v11; // rbx
  unsigned int v12; // r8d
  void *v13; // rbx
  HDPA v14; // rcx
  int v15; // eax
  void **v17; // [rsp+28h] [rbp-79h]
  void *v18; // [rsp+40h] [rbp-61h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-59h] BYREF
  struct _DPA *v20; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  int v22; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT v23; // [rsp+68h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-21h] BYREF
  struct _tagpropertykey v25; // [rsp+98h] [rbp-9h] BYREF

  Instance = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(a1, &v25);
  if ( Instance >= 0 )
  {
    memset(&v23, 0, sizeof(v23));
    Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &v23);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
                   a1,
                   &v23,
                   0LL,
                   &pv);
      if ( Instance < 0 )
      {
LABEL_31:
        PropVariantClear(&v23);
        return (unsigned int)Instance;
      }
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct _DPA **))a2)(
             a2,
             &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             &v20) < 0 )
      {
        Instance = CreateFilterConditionValueEx((OLECHAR *)pv, v9, &v25, 1u, &v23, (const unsigned __int16 *)v17, &hdpa);
        if ( Instance < 0 )
        {
LABEL_30:
          CoTaskMemFree(pv);
          goto LABEL_31;
        }
        v15 = (**(__int64 (__fastcall ***)(HDPA, IID *, void **))hdpa)(hdpa, a4, a5);
        v14 = hdpa;
        Instance = v15;
      }
      else
      {
        Instance = (*(__int64 (__fastcall **)(struct _DPA *, int *))(*(_QWORD *)v20 + 96LL))(v20, &v22);
        if ( Instance >= 0 )
        {
          hdpa = 0LL;
          if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v22) )
          {
            Instance = 0;
            v10 = 0;
            if ( v22 <= 0 )
            {
LABEL_17:
              if ( hdpa )
                v12 = *(_DWORD *)hdpa;
              else
                v12 = 0;
              Instance = SHCombineMultipleConditions(
                           CT_OR_CONDITION,
                           *((struct ICondition ***)hdpa + 1),
                           v12,
                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           &v18);
              if ( Instance >= 0 )
              {
                v13 = v18;
                Instance = CFilterCondition::s_CreateInstance(
                             (OLECHAR *)pv,
                             0LL,
                             (__int64)&v25,
                             0,
                             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v18,
                             a4,
                             a5);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
            else
            {
              while ( Instance >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                Instance = (*(__int64 (__fastcall **)(struct _DPA *, _QWORD, PROPVARIANT *))(*(_QWORD *)v20 + 88LL))(
                             v20,
                             v10,
                             &pvar);
                if ( Instance >= 0 )
                {
                  Instance = SHCreateLeafCondition(
                               &v25,
                               COP_EQUAL,
                               &pvar,
                               &pszPath,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               &v18);
                  if ( Instance >= 0 )
                  {
                    v11 = v18;
                    Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                 &hdpa,
                                 v18);
                    if ( Instance >= 0 )
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
                  }
                  PropVariantClear(&pvar);
                }
                if ( (int)++v10 >= v22 )
                {
                  if ( Instance < 0 )
                    break;
                  goto LABEL_17;
                }
              }
            }
            CDPA<ICondition,CTContainer_PolicyUnOwned<ICondition>>::DestroyCallback(&hdpa);
          }
          else
          {
            Instance = -2147024882;
          }
          if ( hdpa )
          {
            g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
        }
        v14 = v20;
      }
      (*(void (__fastcall **)(HDPA))(*(_QWORD *)v14 + 16LL))(v14);
      goto LABEL_30;
    }
  }
  return (unsigned int)Instance;
}
