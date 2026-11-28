/*
 * XREFs of CApplicationAssociationRegistration_CreateInstance @ 0x180067F50
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x180108190 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_QWORD *)v5 + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch((void *)v6, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, a2, a3);
    if ( _InterlockedExchangeAdd(v6 + 4, 0xFFFFFFFF) == 1 )
      CApplicationAssociationRegistration::`scalar deleting destructor'((CApplicationAssociationRegistration *)v6, 1u);
  }
  return v7;
}
