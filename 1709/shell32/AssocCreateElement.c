/*
 * XREFs of AssocCreateElement @ 0x1800A3630
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800755A4 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800A3570 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800B89DC (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForKey @ 0x1801FA31C (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1801FA408 (AssocElemCreateForKey2.c)
 *     CreateStoreIcon @ 0x1803382BC (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180374584 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x1800A4680 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rax
  __int64 v9; // rdx
  void ***v10; // rcx
  void ***v11; // rax
  bool v12; // cf
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  void ***v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rdi
  void **v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  void ***v36; // rax
  _QWORD *v37; // rax
  void ***v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  void *v42; // rcx
  void **v43; // rdx
  void *v44; // rcx
  void ***v45; // rax
  void ***v46; // rax
  void ***v47; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v36 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v36;
    if ( v36 )
    {
      *((_DWORD *)v36 + 4) = 1;
      v36[3] = 0LL;
      *v36 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      v36[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
      v36[4] = &CAssocShellElement::`vftable'{for `IPersistString2'};
      v36[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      v36[6] = 0LL;
      v36[7] = (void **)0xFFFFFFFF80000000LL;
      *((_DWORD *)v36 + 48) = 0;
      goto LABEL_13;
    }
    goto LABEL_94;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
    {
      v9 = 0LL;
      goto LABEL_12;
    }
    goto LABEL_94;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
    {
      v9 = 1LL;
LABEL_12:
      v10 = (void ***)CAssocProgidElement::CAssocProgidElement(v8, v9);
LABEL_13:
      v11 = v10 + 1;
      v12 = v10 != 0LL;
      goto LABEL_14;
    }
    goto LABEL_94;
  }
  v16 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v16 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v16 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
    {
      v9 = 3LL;
      goto LABEL_12;
    }
LABEL_94:
    v10 = 0LL;
    goto LABEL_13;
  }
  v17 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v17 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v17 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
    {
      v9 = 4LL;
      goto LABEL_12;
    }
    goto LABEL_94;
  }
  v18 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v18 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v18 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
    {
      v9 = 5LL;
      goto LABEL_12;
    }
    goto LABEL_94;
  }
  v19 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v19 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( v19 )
  {
    v20 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v20 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( v20 )
    {
      v21 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
        v21 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
      if ( !v21 )
      {
        v38 = (void ***)operator new(0xD0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v10 = v38;
        if ( v38 )
        {
          *((_DWORD *)v38 + 4) = 1;
          v38[3] = 0LL;
          v38[6] = 0LL;
          v38[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v38 + 48) = 0;
          *v38 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
          v38[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          v38[4] = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
          v38[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_BYTE *)v38 + 200) = 0;
          goto LABEL_13;
        }
        goto LABEL_94;
      }
      v22 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
        v22 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
      if ( !v22 )
      {
        v24 = (void ***)operator new(0xE0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v10 = v24;
        if ( v24 )
        {
          *((_DWORD *)v24 + 4) = 1;
          v24[3] = 0LL;
          v24[6] = 0LL;
          v24[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v24 + 48) = 0;
          *v24 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
          v24[1] = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
          v24[4] = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
          v24[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_WORD *)v24 + 100) = 0;
          v24[26] = 0LL;
          v24[27] = 0LL;
          goto LABEL_13;
        }
        goto LABEL_94;
      }
      v23 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
        v23 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
      if ( !v23 )
      {
        v39 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v26 = v39;
        if ( v39 )
        {
          memset_0(v39, 0, 0xC8uLL);
          *v26 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
          v26[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
          v26[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
          v27 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_50;
        }
LABEL_74:
        v26 = 0LL;
        goto LABEL_51;
      }
      v28 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
        v28 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
      if ( !v28 )
      {
        v40 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v26 = v40;
        if ( v40 )
        {
          memset_0(v40, 0, 0xC8uLL);
          *v26 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
          v26[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
          v26[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
          v27 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_50;
        }
        goto LABEL_74;
      }
      v29 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
        v29 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
      if ( !v29 )
      {
        v41 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v26 = v41;
        if ( v41 )
        {
          memset_0(v41, 0, 0xC8uLL);
          *v26 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
          v26[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
          v26[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
          v27 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_50;
        }
        goto LABEL_74;
      }
      v30 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
        v30 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
      if ( v30 )
      {
        v31 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
          v31 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
        if ( v31 )
        {
          v32 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
            v32 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
          if ( v32 )
          {
            v33 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
            if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
              v33 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
            if ( v33 )
            {
              v34 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
              if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
                v34 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
              if ( v34 )
              {
                v35 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
                if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
                  v35 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
                if ( v35 )
                  return (unsigned int)-2147221231;
                v47 = (void ***)operator new(0xD8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
                v10 = v47;
                if ( v47 )
                {
                  *((_DWORD *)v47 + 4) = 1;
                  v47[3] = 0LL;
                  v47[6] = 0LL;
                  v47[7] = (void **)0xFFFFFFFF80000000LL;
                  *((_DWORD *)v47 + 48) = 0;
                  *v47 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
                  v47[1] = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
                  v47[4] = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
                  v47[5] = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
                  v47[25] = &CAssocSyncRootShellElement::`vftable';
                  v47[26] = 0LL;
                  goto LABEL_13;
                }
              }
              else
              {
                v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
                if ( v8 )
                {
                  v9 = 11LL;
                  goto LABEL_12;
                }
              }
              goto LABEL_94;
            }
            v46 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            v10 = v46;
            if ( !v46 )
              goto LABEL_94;
            *((_DWORD *)v46 + 4) = 1;
            v46[3] = 0LL;
            v46[6] = 0LL;
            v46[7] = (void **)0xFFFFFFFF80000000LL;
            *((_DWORD *)v46 + 48) = 0;
            *v46 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
            v46[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
            v46[4] = &CAssocLocationElement::`vftable'{for `IPersistString2'};
          }
          else
          {
            v45 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            v10 = v45;
            if ( !v45 )
              goto LABEL_94;
            *((_DWORD *)v45 + 4) = 1;
            v45[3] = 0LL;
            v45[6] = 0LL;
            v45[7] = (void **)0xFFFFFFFF80000000LL;
            *((_DWORD *)v45 + 48) = 0;
            *v45 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
            v45[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
            v45[4] = &CAssocKindElement::`vftable'{for `IPersistString2'};
          }
LABEL_91:
          v10[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_13;
        }
        v44 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( !v44 )
          goto LABEL_94;
        CAssocProgidElement::CAssocProgidElement(v44, 0LL);
        v10[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v43 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
        v10[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
      }
      else
      {
        v42 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( !v42 )
          goto LABEL_94;
        CAssocProgidElement::CAssocProgidElement(v42, 0LL);
        v10[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v43 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
        v10[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
      }
      *v10 = v43;
      goto LABEL_91;
    }
    v25 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v26 = v25;
    if ( !v25 )
      goto LABEL_74;
    memset_0(v25, 0, 0xC8uLL);
    *v26 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
    v26[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
    v26[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
    v27 = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  }
  else
  {
    v37 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v26 = v37;
    if ( !v37 )
      goto LABEL_74;
    memset_0(v37, 0, 0xC8uLL);
    *v26 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
    v26[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v26[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
    v27 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
  }
LABEL_50:
  *((_DWORD *)v26 + 48) = 0;
  v26[7] = 0xFFFFFFFF80000000uLL;
  v26[6] = 0LL;
  v26[3] = 0LL;
  *((_DWORD *)v26 + 4) = 1;
  v26[5] = v27;
LABEL_51:
  v11 = (void ***)(v26 + 1);
  v12 = v26 != 0LL;
LABEL_14:
  v13 = -2147221231;
  v14 = (unsigned __int64)v11 & -(__int64)v12;
  if ( v14 )
  {
    v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v13;
}
