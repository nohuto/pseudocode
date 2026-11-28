/*
 * XREFs of AssocCreateElement @ 0x1800D5D80
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E5B4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800D6414 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     AssocElemCreateForKey @ 0x1801965BC (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1802AED10 (AssocElemCreateForKey2.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     CreateStoreIcon @ 0x1803CD7F8 (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1804052AC (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x1800D5324 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _DWORD *v21; // rax
  void *v22; // rax
  int v23; // edx
  _QWORD *v24; // rbx
  unsigned int v25; // edi
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  void *v31; // rcx
  void ***v32; // rcx
  void **v33; // rdx
  void *v34; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v21 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v21 )
    {
      v21[4] = 1;
      *(_QWORD *)v21 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v21 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v21 + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v21 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_QWORD *)v21 + 3) = 0LL;
      *((_QWORD *)v21 + 6) = 0LL;
      *((_QWORD *)v21 + 7) = 0xFFFFFFFF80000000uLL;
      v21[48] = 0;
      goto LABEL_55;
    }
    goto LABEL_85;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v22 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v22 )
      goto LABEL_85;
    v23 = 0;
    goto LABEL_54;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v22 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v22 )
      goto LABEL_85;
    v23 = 1;
LABEL_54:
    v21 = (_DWORD *)CAssocProgidElement::CAssocProgidElement((__int64)v22, v23);
    goto LABEL_55;
  }
  v8 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v8 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v8 )
  {
    v22 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v22 )
      goto LABEL_85;
    v23 = 3;
    goto LABEL_54;
  }
  v9 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v9 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v9 )
  {
    v22 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v22 )
      goto LABEL_85;
    v23 = 4;
    goto LABEL_54;
  }
  v10 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v10 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v10 )
  {
    v22 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v22 )
      goto LABEL_85;
    v23 = 5;
    goto LABEL_54;
  }
  v11 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v11 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( !v11 )
  {
    v35 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v28 = v35;
    if ( !v35 )
      goto LABEL_92;
    memset_0(v35, 0, 0xC8uLL);
    *v28 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
    v28[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v28[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
    goto LABEL_65;
  }
  v12 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    v12 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
  if ( !v12 )
  {
    v29 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v28 = v29;
    if ( !v29 )
      goto LABEL_92;
    memset_0(v29, 0, 0xC8uLL);
    *v28 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
    v28[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v28[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
    goto LABEL_65;
  }
  v13 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
    v13 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
  if ( !v13 )
  {
    v21 = operator new(0xD0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v21 )
    {
      v21[4] = 1;
      *(_QWORD *)v21 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v21 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v21 + 4) = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v21 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_QWORD *)v21 + 3) = 0LL;
      *((_QWORD *)v21 + 6) = 0LL;
      *((_QWORD *)v21 + 7) = 0xFFFFFFFF80000000uLL;
      v21[48] = 0;
      *((_BYTE *)v21 + 200) = 0;
      goto LABEL_55;
    }
    goto LABEL_85;
  }
  v14 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
    v14 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
  if ( !v14 )
  {
    v21 = operator new(0xE0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v21 )
    {
      v21[4] = 1;
      *(_QWORD *)v21 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v21 + 1) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v21 + 4) = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v21 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_QWORD *)v21 + 3) = 0LL;
      *((_QWORD *)v21 + 6) = 0LL;
      *((_QWORD *)v21 + 7) = 0xFFFFFFFF80000000uLL;
      v21[48] = 0;
      *((_WORD *)v21 + 100) = 0;
      *((_QWORD *)v21 + 26) = 0LL;
      *((_QWORD *)v21 + 27) = 0LL;
      goto LABEL_55;
    }
    goto LABEL_85;
  }
  v15 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
    v15 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
  if ( !v15 )
  {
    v27 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v28 = v27;
    if ( !v27 )
      goto LABEL_92;
    memset_0(v27, 0, 0xC8uLL);
    *v28 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
    v28[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
    v28[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
LABEL_65:
    *((_DWORD *)v28 + 48) = 0;
    v28[7] = 0xFFFFFFFF80000000uLL;
    v28[6] = 0LL;
    v28[3] = 0LL;
    *((_DWORD *)v28 + 4) = 1;
    v28[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
    goto LABEL_66;
  }
  v16 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    v16 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
  if ( !v16 )
  {
    v30 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v28 = v30;
    if ( !v30 )
      goto LABEL_92;
    memset_0(v30, 0, 0xC8uLL);
    *v28 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
    v28[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
    v28[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
    goto LABEL_65;
  }
  v17 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
    v17 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
  if ( !v17 )
  {
    v36 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v28 = v36;
    if ( v36 )
    {
      memset_0(v36, 0, 0xC8uLL);
      *v28 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
      v28[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
      v28[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
      goto LABEL_65;
    }
LABEL_92:
    v28 = 0LL;
LABEL_66:
    if ( v28 )
    {
      v24 = v28 + 1;
      goto LABEL_56;
    }
    goto LABEL_112;
  }
  v18 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
    v18 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
  if ( v18 )
  {
    v19 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
      v19 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
    if ( v19 )
    {
      v20 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
        v20 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
      if ( !v20 )
      {
        v21 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v21 )
        {
          *(_QWORD *)v21 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v21 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v21 + 4) = &CAssocKindElement::`vftable'{for `IPersistString2'};
LABEL_51:
          v21[48] = 0;
          *((_QWORD *)v21 + 7) = 0xFFFFFFFF80000000uLL;
          *((_QWORD *)v21 + 6) = 0LL;
          *((_QWORD *)v21 + 3) = 0LL;
          v21[4] = 1;
          *((_QWORD *)v21 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_55;
        }
        goto LABEL_85;
      }
      v37 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
        v37 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
      if ( !v37 )
      {
        v21 = operator new(0xC8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v21 )
        {
          *(_QWORD *)v21 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v21 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v21 + 4) = &CAssocLocationElement::`vftable'{for `IPersistString2'};
          goto LABEL_51;
        }
        goto LABEL_85;
      }
      v38 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
        v38 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
      if ( v38 )
      {
        v39 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
          v39 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
        if ( v39 )
          return (unsigned int)-2147221231;
        v21 = operator new(0xD8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v21 )
        {
          v21[4] = 1;
          *(_QWORD *)v21 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v21 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v21 + 4) = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
          *((_QWORD *)v21 + 5) = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
          *((_QWORD *)v21 + 25) = &CAssocSyncRootShellElement::`vftable';
          *((_QWORD *)v21 + 3) = 0LL;
          *((_QWORD *)v21 + 6) = 0LL;
          *((_QWORD *)v21 + 7) = 0xFFFFFFFF80000000uLL;
          v21[48] = 0;
          *((_QWORD *)v21 + 26) = 0LL;
LABEL_55:
          v24 = v21 + 2;
          if ( v21 )
            goto LABEL_56;
          goto LABEL_112;
        }
      }
      else
      {
        v22 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v22 )
        {
          v23 = 11;
          goto LABEL_54;
        }
      }
LABEL_85:
      v21 = 0LL;
      goto LABEL_55;
    }
    v34 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v34 )
    {
      CAssocProgidElement::CAssocProgidElement((__int64)v34, 0);
      v32[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      v33 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
      v32[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
      goto LABEL_80;
    }
  }
  else
  {
    v31 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v31 )
    {
      CAssocProgidElement::CAssocProgidElement((__int64)v31, 0);
      v32[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      v33 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
      v32[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
LABEL_80:
      *v32 = v33;
      v32[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_81;
    }
  }
  v32 = 0LL;
LABEL_81:
  if ( v32 )
  {
    v24 = v32 + 1;
    goto LABEL_56;
  }
LABEL_112:
  v24 = 0LL;
LABEL_56:
  v25 = -2147221231;
  if ( v24 )
  {
    v25 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v24)(v24, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v24 + 16LL))(v24);
  }
  return v25;
}
