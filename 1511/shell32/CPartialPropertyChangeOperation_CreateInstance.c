/*
 * XREFs of CPartialPropertyChangeOperation_CreateInstance @ 0x18051612C
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039B5CC (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x180515C40 (-Release@CPartialPropertyChangeOperation@@UEAAKXZ.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation_CreateInstance(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // ebx
  char *v9; // rax
  _OWORD *v10; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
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
    v10[2] = *(_OWORD *)a1;
    *((_DWORD *)v10 + 12) = *(_DWORD *)(a1 + 16);
    *((_QWORD *)v10 + 3) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = QISearch(v10, &stru_180625B90, a3, a4);
    CPartialPropertyChangeOperation::Release((CPartialPropertyChangeOperation *)v10);
  }
  return v8;
}
