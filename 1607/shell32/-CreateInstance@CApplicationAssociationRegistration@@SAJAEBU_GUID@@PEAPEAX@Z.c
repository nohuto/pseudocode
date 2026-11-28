/*
 * XREFs of ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7B20
 * Callers:
 *     CApplicationAssociationRegistration_CreateInstance @ 0x180019460 (CApplicationAssociationRegistration_CreateInstance.c)
 *     SHCreateAssociationRegistration @ 0x180091EF0 (SHCreateAssociationRegistration.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180405104 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1804052AC (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x180405C18 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x18041C690 (-_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800A87F0 (-Release@CApplicationAssociationRegistration@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::CreateInstance(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    v4[1] = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, riid, ppv);
    CApplicationAssociationRegistration::Release((CApplicationAssociationRegistration *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
