/*
 * XREFs of ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6210
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, struct _GUID *a3, void **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v6; // rax

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    if ( v6 || ((__int64)a1[1].lpVtbl & 2) == 0 )
      return 2147746064LL;
  }
  lpVtbl = a1[3].lpVtbl;
  if ( lpVtbl == (struct IUnknownVtbl *)CWindowPropStore_CreateInstance )
    return CWindowPropStore_CreateInstance(a2, a3, a4);
  if ( lpVtbl == (struct IUnknownVtbl *)CSidResolver_CreateInstance )
    return CSidResolver_CreateInstance(a2, a3, a4);
  if ( lpVtbl == (struct IUnknownVtbl *)CRecycleBinManager_CreateInstance )
    return CRecycleBinManager_CreateInstance(a2, a3, a4);
  if ( lpVtbl == (struct IUnknownVtbl *)CControlPanelCategory_CreateInstance )
    return CControlPanelCategory_CreateInstance(a2, a3, a4);
  if ( lpVtbl == (struct IUnknownVtbl *)CApplicationAssociationRegistration_CreateInstance )
    return CApplicationAssociationRegistration_CreateInstance((__int64)a2, a3, a4);
  return ((__int64 (__fastcall *)(struct IUnknown *, struct _GUID *, void **))lpVtbl)(a2, a3, a4);
}
