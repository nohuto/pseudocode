/*
 * XREFs of AssocCreateElement @ 0x180065220
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180006D54 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180021358 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180065740 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1801824F4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForKey @ 0x1801F928C (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1801F9378 (AssocElemCreateForKey2.c)
 *     CreateStoreIcon @ 0x18033AC4C (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180375A2C (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x1800674E4 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void ***v8; // rax
  void ***v9; // rcx
  void ***v10; // rax
  bool v11; // cf
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  void *v23; // rax
  __int64 v24; // rdx
  void ***v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  void **v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  void ***v37; // rax
  _QWORD *v38; // rax
  void ***v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  void *v43; // rcx
  void **v44; // rdx
  void *v45; // rcx
  void ***v46; // rax
  void ***v47; // rax
  void ***v48; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v37 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v9 = v37;
    if ( v37 )
    {
      *((_DWORD *)v37 + 4) = 1;
      v37[3] = 0LL;
      *v37 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      v37[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
      v37[4] = &CAssocShellElement::`vftable'{for `IPersistString2'};
      v37[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      v37[6] = 0LL;
      v37[7] = (void **)0xFFFFFFFF80000000LL;
      *((_DWORD *)v37 + 48) = 0;
      goto LABEL_12;
    }
    goto LABEL_94;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v23 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v23 )
      goto LABEL_94;
    v24 = 0LL;
    goto LABEL_41;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v8 = (void ***)operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 4) = 1;
      v8[3] = 0LL;
      v8[6] = 0LL;
      v8[7] = (void **)0xFFFFFFFF80000000LL;
      *((_DWORD *)v8 + 48) = 0;
      *v8 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
      v8[1] = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
      v8[4] = &CAssocProgidElement::`vftable'{for `IPersistString2'};
      v8[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      v8[25] = 0LL;
      v8[26] = 0LL;
      *((_BYTE *)v8 + 216) = 0;
      *((_DWORD *)v8 + 55) = 1;
      *((_WORD *)v8 + 372) = 0;
LABEL_12:
      v10 = v9 + 1;
      v11 = v9 != 0LL;
      goto LABEL_13;
    }
    goto LABEL_94;
  }
  v15 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v15 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v15 )
  {
    v23 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v23 )
      goto LABEL_94;
    v24 = 3LL;
    goto LABEL_41;
  }
  v16 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v16 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v16 )
  {
    v23 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v23 )
      goto LABEL_94;
    v24 = 4LL;
    goto LABEL_41;
  }
  v17 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v17 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v17 )
  {
    v23 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v23 )
      goto LABEL_94;
    v24 = 5LL;
    goto LABEL_41;
  }
  v18 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v18 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( v18 )
  {
    v19 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v19 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( v19 )
    {
      v20 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
        v20 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
      if ( !v20 )
      {
        v39 = (void ***)operator new(0xD0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v9 = v39;
        if ( v39 )
        {
          *((_DWORD *)v39 + 4) = 1;
          v39[3] = 0LL;
          v39[6] = 0LL;
          v39[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v39 + 48) = 0;
          *v39 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
          v39[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          v39[4] = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
          v39[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_BYTE *)v39 + 200) = 0;
          goto LABEL_12;
        }
        goto LABEL_94;
      }
      v21 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
        v21 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
      if ( !v21 )
      {
        v25 = (void ***)operator new(0xE0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v9 = v25;
        if ( v25 )
        {
          *((_DWORD *)v25 + 4) = 1;
          v25[3] = 0LL;
          v25[6] = 0LL;
          v25[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v25 + 48) = 0;
          *v25 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
          v25[1] = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
          v25[4] = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
          v25[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_WORD *)v25 + 100) = 0;
          v25[26] = 0LL;
          v25[27] = 0LL;
          goto LABEL_12;
        }
        goto LABEL_94;
      }
      v22 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
        v22 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
      if ( !v22 )
      {
        v40 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v27 = v40;
        if ( v40 )
        {
          memset_0(v40, 0, 0xC8uLL);
          *v27 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
          v27[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
          v27[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
          v28 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_48;
        }
LABEL_74:
        v27 = 0LL;
        goto LABEL_49;
      }
      v29 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
        v29 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
      if ( !v29 )
      {
        v41 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v27 = v41;
        if ( v41 )
        {
          memset_0(v41, 0, 0xC8uLL);
          *v27 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
          v27[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
          v27[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
          v28 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_48;
        }
        goto LABEL_74;
      }
      v30 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
        v30 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
      if ( !v30 )
      {
        v42 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v27 = v42;
        if ( v42 )
        {
          memset_0(v42, 0, 0xC8uLL);
          *v27 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
          v27[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
          v27[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
          v28 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_48;
        }
        goto LABEL_74;
      }
      v31 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
        v31 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
      if ( !v31 )
      {
        v43 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( !v43 )
          goto LABEL_94;
        CAssocProgidElement::CAssocProgidElement(v43, 0LL);
        v9[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v44 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
        v9[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
        goto LABEL_90;
      }
      v32 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
        v32 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
      if ( !v32 )
      {
        v45 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( !v45 )
          goto LABEL_94;
        CAssocProgidElement::CAssocProgidElement(v45, 0LL);
        v9[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v44 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
        v9[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
LABEL_90:
        *v9 = v44;
        goto LABEL_91;
      }
      v33 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
        v33 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
      if ( !v33 )
      {
        v46 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v9 = v46;
        if ( !v46 )
          goto LABEL_94;
        *((_DWORD *)v46 + 4) = 1;
        v46[3] = 0LL;
        v46[6] = 0LL;
        v46[7] = (void **)0xFFFFFFFF80000000LL;
        *((_DWORD *)v46 + 48) = 0;
        *v46 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
        v46[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        v46[4] = &CAssocKindElement::`vftable'{for `IPersistString2'};
LABEL_91:
        v9[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
        goto LABEL_12;
      }
      v34 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
        v34 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
      if ( !v34 )
      {
        v47 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v9 = v47;
        if ( !v47 )
          goto LABEL_94;
        *((_DWORD *)v47 + 4) = 1;
        v47[3] = 0LL;
        v47[6] = 0LL;
        v47[7] = (void **)0xFFFFFFFF80000000LL;
        *((_DWORD *)v47 + 48) = 0;
        *v47 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
        v47[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        v47[4] = &CAssocLocationElement::`vftable'{for `IPersistString2'};
        goto LABEL_91;
      }
      v35 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
        v35 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
      if ( v35 )
      {
        v36 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
          v36 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
        if ( v36 )
          return (unsigned int)-2147221231;
        v48 = (void ***)operator new(0xD8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v9 = v48;
        if ( v48 )
        {
          *((_DWORD *)v48 + 4) = 1;
          v48[3] = 0LL;
          v48[6] = 0LL;
          v48[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v48 + 48) = 0;
          *v48 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
          v48[1] = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
          v48[4] = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
          v48[5] = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
          v48[25] = &CAssocSyncRootShellElement::`vftable';
          v48[26] = 0LL;
          goto LABEL_12;
        }
        goto LABEL_94;
      }
      v23 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( !v23 )
      {
LABEL_94:
        v9 = 0LL;
        goto LABEL_12;
      }
      v24 = 11LL;
LABEL_41:
      v9 = (void ***)CAssocProgidElement::CAssocProgidElement(v23, v24);
      goto LABEL_12;
    }
    v26 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v27 = v26;
    if ( !v26 )
      goto LABEL_74;
    memset_0(v26, 0, 0xC8uLL);
    *v27 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
    v27[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
    v27[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
    v28 = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  }
  else
  {
    v38 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v27 = v38;
    if ( !v38 )
      goto LABEL_74;
    memset_0(v38, 0, 0xC8uLL);
    *v27 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
    v27[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v27[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
    v28 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
  }
LABEL_48:
  *((_DWORD *)v27 + 48) = 0;
  v27[7] = 0xFFFFFFFF80000000uLL;
  v27[6] = 0LL;
  v27[3] = 0LL;
  *((_DWORD *)v27 + 4) = 1;
  v27[5] = v28;
LABEL_49:
  v10 = (void ***)(v27 + 1);
  v11 = v27 != 0LL;
LABEL_13:
  v12 = -2147221231;
  v13 = (unsigned __int64)v10 & -(__int64)v11;
  if ( v13 )
  {
    v12 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v12;
}
