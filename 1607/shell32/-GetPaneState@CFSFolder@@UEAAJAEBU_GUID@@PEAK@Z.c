/*
 * XREFs of ?GetPaneState@CFSFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180172450
 * Callers:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18010FC4C (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetPaneState(CFSFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax

  *a3 = 0;
  v3 = *(_QWORD *)&EP_QueryPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_QueryPane.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_QueryPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v3 )
    goto LABEL_11;
  v4 = *(_QWORD *)&EP_AdvQueryPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_AdvQueryPane.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)EP_AdvQueryPane.Data4 - *(_QWORD *)a2->Data4;
  if ( v4 )
  {
    v5 = *(_QWORD *)&EP_Ribbon.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&EP_Ribbon.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)EP_Ribbon.Data4 - *(_QWORD *)a2->Data4;
    if ( !v5 )
    {
      v7 = *((_QWORD *)this + 46) - *(_QWORD *)&FOLDERTYPEID_Contacts.Data1;
      if ( !v7 )
        v7 = *((_QWORD *)this + 47) - *(_QWORD *)FOLDERTYPEID_Contacts.Data4;
      if ( v7 )
        *a3 = 1;
    }
  }
  else
  {
LABEL_11:
    *a3 = 131074;
  }
  return 0LL;
}
