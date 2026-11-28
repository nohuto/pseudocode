/*
 * XREFs of ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BAD4
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035EC0C (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18035D870 (-Release@CPartialPropertyChangeOperation@@UEAAKXZ.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation_CreateInstance(
        const struct _tagpropertykey *a1,
        struct IAggregateMultipleValues *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // edi
  char *v9; // rax
  GUID *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = (GUID *)v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *(_QWORD *)v9 = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
    *((_QWORD *)v9 + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
    *((_DWORD *)v9 + 4) = 1;
    *(PROPERTYKEY *)(v9 + 32) = PKEY_Null;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v10[2] = a1->fmtid;
    v10[3].Data1 = a1->pid;
    *(_QWORD *)v10[1].Data4 = a2;
    (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = QISearch(v10, &`CPartialPropertyChangeOperation::QueryInterface'::`2'::qit, a3, a4);
    CPartialPropertyChangeOperation::Release((CPartialPropertyChangeOperation *)v10);
  }
  return v8;
}
