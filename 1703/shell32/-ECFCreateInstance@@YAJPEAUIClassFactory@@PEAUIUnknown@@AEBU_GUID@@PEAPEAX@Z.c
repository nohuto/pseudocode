/*
 * XREFs of ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067CA0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     CSidResolver_CreateInstance @ 0x1800479D0 (CSidResolver_CreateInstance.c)
 *     CHomeOperationSink_CreateInstance @ 0x18004E270 (CHomeOperationSink_CreateInstance.c)
 *     CControlPanelCategory_CreateInstance @ 0x1800538D0 (CControlPanelCategory_CreateInstance.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800542C0 (CRecycleBinManager_CreateInstance.c)
 *     CWindowPropStore_CreateInstance @ 0x180067E40 (CWindowPropStore_CreateInstance.c)
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x180108190 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, const struct _GUID *a3, void **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rax

  *a4 = 0LL;
  if ( !a2 )
    goto LABEL_2;
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v12 && ((__int64)a1[1].lpVtbl & 2) != 0 )
  {
LABEL_2:
    lpVtbl = a1[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CWindowPropStore_CreateInstance )
    {
      return (unsigned int)CWindowPropStore_CreateInstance(a2, a3, a4);
    }
    else
    {
      if ( lpVtbl == (struct IUnknownVtbl *)&CApplicationAssociationRegistration_CreateInstance )
      {
        *a4 = 0LL;
        v10 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v11 = v10;
        if ( v10 )
        {
          *((_DWORD *)v10 + 4) = 1;
          *(_QWORD *)v10 = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
          *((_QWORD *)v10 + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
        }
        else
        {
          v11 = 0LL;
        }
        v8 = v11 == 0LL ? 0x8007000E : 0;
        if ( v11 )
        {
          v8 = QISearch((void *)v11, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, a3, a4);
          if ( _InterlockedExchangeAdd(v11 + 4, 0xFFFFFFFF) == 1 )
            CApplicationAssociationRegistration::`scalar deleting destructor'(
              (CApplicationAssociationRegistration *)v11,
              1u);
        }
        return v8;
      }
      if ( lpVtbl == (struct IUnknownVtbl *)CSidResolver_CreateInstance )
      {
        return (unsigned int)CSidResolver_CreateInstance((__int64)a2, a3, a4);
      }
      else if ( lpVtbl == (struct IUnknownVtbl *)CRecycleBinManager_CreateInstance )
      {
        return (unsigned int)CRecycleBinManager_CreateInstance((__int64)a2, a3, a4);
      }
      else if ( lpVtbl == (struct IUnknownVtbl *)CControlPanelCategory_CreateInstance )
      {
        return (unsigned int)CControlPanelCategory_CreateInstance((__int64)a2, a3, a4);
      }
      else if ( lpVtbl == (struct IUnknownVtbl *)CHomeOperationSink_CreateInstance )
      {
        return (unsigned int)CHomeOperationSink_CreateInstance((__int64)a2, a3, a4);
      }
      else
      {
        return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))lpVtbl)(a2, a3, a4);
      }
    }
  }
  return 2147746064LL;
}
