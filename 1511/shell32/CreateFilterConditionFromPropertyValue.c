/*
 * XREFs of CreateFilterConditionFromPropertyValue @ 0x180521348
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804688D0 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateLeafCondition @ 0x1800119A0 (SHCreateLeafCondition.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateFilterConditionValueEx @ 0x1805217A0 (CreateFilterConditionValueEx.c)
 *     SHCombineMultipleConditions @ 0x18052A870 (SHCombineMultipleConditions.c)
 */

__int64 __fastcall CreateFilterConditionFromPropertyValue(__int64 a1, __int64 a2, __int64 a3, IID *a4, void **a5)
{
  int FilterConditionValue; // esi
  int v9; // edx
  unsigned int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdi
  struct _DPA *v14; // rbx
  HDPA v15; // rdi
  BOOL v17[2]; // [rsp+40h] [rbp-61h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-51h] BYREF
  struct _DPA *v20; // [rsp+58h] [rbp-49h] BYREF
  int v21; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT v22; // [rsp+68h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v24[24]; // [rsp+98h] [rbp-9h] BYREF

  FilterConditionValue = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v24);
  if ( FilterConditionValue >= 0 )
  {
    memset(&v22, 0, sizeof(v22));
    FilterConditionValue = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &v22);
    if ( FilterConditionValue >= 0 )
    {
      FilterConditionValue = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
                               a1,
                               &v22,
                               0LL,
                               &pv);
      if ( FilterConditionValue < 0 )
      {
LABEL_32:
        PropVariantClear(&v22);
        return (unsigned int)FilterConditionValue;
      }
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct _DPA **))a2)(
             a2,
             &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             &v20) < 0 )
      {
        FilterConditionValue = CreateFilterConditionValueEx((_DWORD)pv, v9, (unsigned int)v24, 1, (__int64)&v22);
        if ( FilterConditionValue < 0 )
        {
LABEL_31:
          CoTaskMemFree(pv);
          goto LABEL_32;
        }
        v15 = hdpa;
        FilterConditionValue = (**(__int64 (__fastcall ***)(HDPA, IID *, void **))hdpa)(hdpa, a4, a5);
      }
      else
      {
        FilterConditionValue = (*(__int64 (__fastcall **)(struct _DPA *, int *))(*(_QWORD *)v20 + 96LL))(v20, &v21);
        if ( FilterConditionValue >= 0 )
        {
          hdpa = 0LL;
          if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v21) )
          {
            FilterConditionValue = 0;
            v10 = 0;
            if ( v21 <= 0 )
            {
LABEL_17:
              if ( hdpa )
                v12 = *(unsigned int *)hdpa;
              else
                v12 = 0LL;
              FilterConditionValue = SHCombineMultipleConditions(
                                       1LL,
                                       *((_QWORD *)hdpa + 1),
                                       v12,
                                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                       v17);
              if ( FilterConditionValue >= 0 )
              {
                v13 = *(_QWORD *)v17;
                FilterConditionValue = CFilterCondition::s_CreateInstance(
                                         (__int64)pv,
                                         0LL,
                                         (__int64)v24,
                                         0,
                                         *(__int64 *)v17,
                                         a4,
                                         a5);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
            else
            {
              while ( FilterConditionValue >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                FilterConditionValue = (*(__int64 (__fastcall **)(struct _DPA *, _QWORD, PROPVARIANT *))(*(_QWORD *)v20 + 88LL))(
                                         v20,
                                         v10,
                                         &pvar);
                if ( FilterConditionValue >= 0 )
                {
                  FilterConditionValue = SHCreateLeafCondition(
                                           (int)v24,
                                           1,
                                           (int)&pvar,
                                           (__int64)&pvParam,
                                           (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                           v17);
                  if ( FilterConditionValue >= 0 )
                  {
                    v11 = *(_QWORD *)v17;
                    FilterConditionValue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                             &hdpa,
                                             *(void **)v17);
                    if ( FilterConditionValue >= 0 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                  }
                  PropVariantClear(&pvar);
                }
                if ( (int)++v10 >= v21 )
                {
                  if ( FilterConditionValue < 0 )
                    break;
                  goto LABEL_17;
                }
              }
            }
            CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
          }
          else
          {
            FilterConditionValue = -2147024882;
          }
          v14 = hdpa;
          if ( hdpa && !IsProcessShutdownInProgress() )
          {
            g_pfn_DPA_DestroyCallback(v14, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
        }
        v15 = v20;
      }
      (*(void (__fastcall **)(HDPA))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_31;
    }
  }
  return (unsigned int)FilterConditionValue;
}
