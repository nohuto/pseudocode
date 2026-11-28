/*
 * XREFs of ?QueryService@COperationStatusTile@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180164650
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162EF0 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusTile::QueryService(
        COperationStatusTile *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  IUnknown *v6; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SOperationDataProvider.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SOperationDataProvider.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SOperationDataProvider.SubAuthority;
  if ( !v5 )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 7);
    QueryInterface = v6->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)COperationDataProvider::QueryInterface )
      return (unsigned int)COperationDataProvider::QueryInterface(v6, a3, a4);
    else
      return ((unsigned int (__fastcall *)(IUnknown *, struct _GUID *, void **))QueryInterface)(v6, a3, a4);
  }
  return v4;
}
