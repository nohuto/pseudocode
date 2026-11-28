/*
 * XREFs of ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004A800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v4 )
    return QISearch(this - 3, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a3, a4);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v5 )
    return QISearch(this - 3, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a3, a4);
  if ( ((_DWORD)this[18] & 0x4000000) == 0 )
    return IUnknown_QueryService(this[6], a2, a3, a4);
  v7 = *(_QWORD *)&SID_ExecuteLogUsage.Revision - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&SID_ExecuteLogUsage.Revision == *(_QWORD *)&a2->Data1 )
    v7 = *(_QWORD *)SID_ExecuteLogUsage.SubAuthority - *(_QWORD *)a2->Data4;
  if ( v7 )
    return IUnknown_QueryService(this[6], a2, a3, a4);
  else
    return QISearch(this - 3, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a3, a4);
}
