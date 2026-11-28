/*
 * XREFs of AssocCreateElement @ 0x1800817E0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180033240 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     AssocElemCreateForKey @ 0x18024FF88 (AssocElemCreateForKey.c)
 *     ?PostAppResetToast@@YAJPEBG0@Z @ 0x18028BE90 (-PostAppResetToast@@YAJPEBG0@Z.c)
 *     CreateStoreIcon @ 0x1803BE688 (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803E03AC (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
  HANDLE ProcessHeap; // rax
  _DWORD *v22; // rax
  void **v23; // rcx
  char *v24; // rdi
  unsigned int v25; // esi
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
    if ( v22 )
    {
      v22[4] = 1;
      *(_QWORD *)v22 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v22 + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v22 + 4) = &CAssocShellElement::`vftable';
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 5) = 0LL;
      *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
      goto LABEL_53;
    }
    goto LABEL_103;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
    if ( v22 )
    {
      v22[4] = 1;
      *(_QWORD *)v22 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v22 + 4) = &CAssocProgidElement::`vftable';
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 5) = 0LL;
      *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
      *((_QWORD *)v22 + 23) = 0LL;
      *((_QWORD *)v22 + 24) = 0LL;
      *((_BYTE *)v22 + 200) = 0;
      v22[51] = 0;
      goto LABEL_53;
    }
    goto LABEL_103;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( v7 )
  {
    v8 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
      v8 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
    if ( v8 )
    {
      v9 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
        v9 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
      if ( !v9 )
      {
        v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
        if ( v22 )
        {
          v22[4] = 1;
          *(_QWORD *)v22 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v22 + 4) = &CAssocProgidElement::`vftable';
          *((_QWORD *)v22 + 3) = 0LL;
          *((_QWORD *)v22 + 5) = 0LL;
          *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
          *((_QWORD *)v22 + 23) = 0LL;
          *((_QWORD *)v22 + 24) = 0LL;
          *((_BYTE *)v22 + 200) = 0;
          v22[51] = 4;
          goto LABEL_53;
        }
        goto LABEL_103;
      }
      v10 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
        v10 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
      if ( !v10 )
      {
        v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
        if ( v22 )
        {
          v22[4] = 1;
          *(_QWORD *)v22 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v22 + 4) = &CAssocProgidElement::`vftable';
          *((_QWORD *)v22 + 3) = 0LL;
          *((_QWORD *)v22 + 5) = 0LL;
          *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
          *((_QWORD *)v22 + 23) = 0LL;
          *((_QWORD *)v22 + 24) = 0LL;
          *((_BYTE *)v22 + 200) = 0;
          v22[51] = 5;
          goto LABEL_53;
        }
        goto LABEL_103;
      }
      v11 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
        v11 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
      if ( v11 )
      {
        v12 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
          v12 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
        if ( v12 )
        {
          v13 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
            v13 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
          if ( !v13 )
          {
            v22 = DirectUI::HAllocAndZero((DirectUI *)0xC0);
            if ( v22 )
            {
              v22[4] = 1;
              *(_QWORD *)v22 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
              *((_QWORD *)v22 + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
              *((_QWORD *)v22 + 4) = &CAssocPerceivedElement::`vftable';
              *((_QWORD *)v22 + 3) = 0LL;
              *((_QWORD *)v22 + 5) = 0LL;
              *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
              *((_BYTE *)v22 + 184) = 0;
              goto LABEL_53;
            }
            goto LABEL_103;
          }
          v14 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
            v14 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
          if ( !v14 )
          {
            v22 = DirectUI::HAllocAndZero((DirectUI *)0xD0);
            if ( v22 )
            {
              v22[4] = 1;
              *(_QWORD *)v22 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
              *((_QWORD *)v22 + 1) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
              *((_QWORD *)v22 + 4) = &CAssocApplicationElement::`vftable';
              *((_QWORD *)v22 + 3) = 0LL;
              *((_QWORD *)v22 + 5) = 0LL;
              *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
              *((_WORD *)v22 + 92) = 0;
              *((_QWORD *)v22 + 24) = 0LL;
              *((_QWORD *)v22 + 25) = 0LL;
              goto LABEL_53;
            }
            goto LABEL_103;
          }
          v15 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
            v15 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
          if ( v15 )
          {
            v16 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
            if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
              v16 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
            if ( v16 )
            {
              v17 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
              if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
                v17 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
              if ( v17 )
              {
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
                    if ( v20 )
                    {
                      v27 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
                      if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
                        v27 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
                      if ( v27 )
                      {
                        v28 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
                        if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
                          v28 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
                        if ( v28 )
                        {
                          v29 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
                          if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
                            v29 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
                          if ( v29 )
                            return (unsigned int)-2147221231;
                          v22 = DirectUI::HAllocAndZero((DirectUI *)0xC8);
                          if ( v22 )
                          {
                            v22[4] = 1;
                            *(_QWORD *)v22 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
                            *((_QWORD *)v22 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
                            *((_QWORD *)v22 + 4) = &CAssocSyncRootShellElement::`vftable'{for `CAssocShellElement'};
                            *((_QWORD *)v22 + 23) = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithStorageProviderInfo'};
                            *((_QWORD *)v22 + 3) = 0LL;
                            *((_QWORD *)v22 + 5) = 0LL;
                            *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
                            *((_QWORD *)v22 + 24) = 0LL;
                            goto LABEL_53;
                          }
                        }
                        else
                        {
                          v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
                          if ( v22 )
                          {
                            v22[4] = 1;
                            *(_QWORD *)v22 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
                            *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
                            *((_QWORD *)v22 + 4) = &CAssocProgidElement::`vftable';
                            *((_QWORD *)v22 + 3) = 0LL;
                            *((_QWORD *)v22 + 5) = 0LL;
                            *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
                            *((_QWORD *)v22 + 23) = 0LL;
                            *((_QWORD *)v22 + 24) = 0LL;
                            *((_BYTE *)v22 + 200) = 0;
                            v22[51] = 11;
                            goto LABEL_53;
                          }
                        }
                      }
                      else
                      {
                        v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                        if ( v22 )
                        {
                          *(_QWORD *)v22 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
                          *((_QWORD *)v22 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
                          v23 = &CAssocLocationElement::`vftable';
                          goto LABEL_52;
                        }
                      }
                    }
                    else
                    {
                      v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                      if ( v22 )
                      {
                        *(_QWORD *)v22 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
                        *((_QWORD *)v22 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
                        v23 = &CAssocKindElement::`vftable';
                        goto LABEL_52;
                      }
                    }
LABEL_103:
                    v22 = 0LL;
                    goto LABEL_53;
                  }
                  v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
                  if ( !v22 )
                    goto LABEL_103;
                  *((_QWORD *)v22 + 23) = 0LL;
                  *(_QWORD *)v22 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
                  *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
                  v23 = &CAssocUnknownProgidElement::`vftable';
                  *((_QWORD *)v22 + 24) = 0LL;
                  *((_BYTE *)v22 + 200) = 0;
                  v22[51] = 0;
                }
                else
                {
                  v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
                  if ( !v22 )
                    goto LABEL_103;
                  *((_QWORD *)v22 + 23) = 0LL;
                  *(_QWORD *)v22 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
                  *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
                  v23 = &CAssocExtensionElement::`vftable';
                  *((_QWORD *)v22 + 24) = 0LL;
                  *((_BYTE *)v22 + 200) = 0;
                  v22[51] = 0;
                }
              }
              else
              {
                v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                if ( !v22 )
                  goto LABEL_103;
                *(_QWORD *)v22 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
                *((_QWORD *)v22 + 1) = &CAssocClientElement::`vftable'{for `IAssociationElement'};
                v23 = &CAssocClientElement::`vftable';
              }
            }
            else
            {
              v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
              if ( !v22 )
                goto LABEL_103;
              *(_QWORD *)v22 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
              *((_QWORD *)v22 + 1) = &CAssocStarElement::`vftable'{for `IAssociationElement'};
              v23 = &CAssocStarElement::`vftable';
            }
          }
          else
          {
            v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
            if ( !v22 )
              goto LABEL_103;
            *(_QWORD *)v22 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
            *((_QWORD *)v22 + 1) = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
            v23 = &CAssocFolderElement::`vftable';
          }
        }
        else
        {
          v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
          if ( !v22 )
            goto LABEL_103;
          *(_QWORD *)v22 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v22 + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
          v23 = &CAssocSystemExtElement::`vftable';
        }
      }
      else
      {
        v22 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
        if ( !v22 )
          goto LABEL_103;
        *(_QWORD *)v22 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
        *((_QWORD *)v22 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        v23 = &CAssocClsidElement::`vftable';
      }
LABEL_52:
      *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
      *((_QWORD *)v22 + 5) = 0LL;
      *((_QWORD *)v22 + 3) = 0LL;
      v22[4] = 1;
      *((_QWORD *)v22 + 4) = v23;
      goto LABEL_53;
    }
    v22 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
    if ( v22 )
    {
      v22[4] = 1;
      *(_QWORD *)v22 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v22 + 4) = &CAssocProgidElement::`vftable';
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 5) = 0LL;
      *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
      *((_QWORD *)v22 + 23) = 0LL;
      *((_QWORD *)v22 + 24) = 0LL;
      *((_BYTE *)v22 + 200) = 0;
      v22[51] = 3;
      goto LABEL_53;
    }
    goto LABEL_103;
  }
  ProcessHeap = GetProcessHeap();
  v22 = HeapAlloc(ProcessHeap, 8u, 0x2D8uLL);
  if ( !v22 )
    goto LABEL_103;
  v22[4] = 1;
  *(_QWORD *)v22 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)v22 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)v22 + 4) = &CAssocProgidElement::`vftable';
  *((_QWORD *)v22 + 3) = 0LL;
  *((_QWORD *)v22 + 5) = 0LL;
  *((_QWORD *)v22 + 6) = 0xFFFFFFFF80000000uLL;
  *((_QWORD *)v22 + 23) = 0LL;
  *((_QWORD *)v22 + 24) = 0LL;
  *((_BYTE *)v22 + 200) = 0;
  v22[51] = 1;
LABEL_53:
  v24 = (char *)(v22 + 2);
  if ( !v22 )
    v24 = 0LL;
  v25 = -2147221231;
  if ( v24 )
  {
    v25 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v24)(v24, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v25;
}
