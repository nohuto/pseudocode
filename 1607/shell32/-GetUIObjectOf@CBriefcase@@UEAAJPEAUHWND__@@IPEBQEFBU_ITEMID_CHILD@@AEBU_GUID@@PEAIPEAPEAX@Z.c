/*
 * XREFs of ?GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803DD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CBriefcase::GetUIObjectOf(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _HIDDENITEMID *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  __int64 v7; // rax

  if ( !(_DWORD)a3 )
    return CFSFolder::_BindHandler(this - 6, a2, a3, a4, 0LL, a5, a7);
  v7 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v7 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v7 )
    return CFSFolder::_BindHandler(this - 6, a2, a3, a4, 0LL, a5, a7);
  else
    return CBrfData_CreateDataObj(this[48], (unsigned int)a3, a4);
}
