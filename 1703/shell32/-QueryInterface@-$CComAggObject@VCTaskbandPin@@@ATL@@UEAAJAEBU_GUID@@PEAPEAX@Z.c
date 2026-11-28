/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335360
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800C1F80 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComAggObject<CTaskbandPin>::QueryInterface(char *a1, __int64 a2, void **a3)
{
  unsigned int v3; // edi
  GUID **v7; // rsi
  char *v8; // r15
  char *v9; // rbx
  const GUID *v10; // rbp
  GUID *v11; // rax
  GUID *v12; // r9
  int v13; // eax

  v3 = 0;
  if ( !*(_DWORD *)a2 && !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
  {
    if ( a3 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
      return v3;
    }
    return 2147500035LL;
  }
  v7 = &`CTaskbandPin::_GetEntries'::`2'::_entries;
  v8 = a1 + 16;
  if ( a1 == (char *)-16LL )
    return (unsigned int)-2147024809;
  if ( !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2 && !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
  {
    v9 = a1 + 32;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v10 = *v7;
    if ( *v7 && !InlineIsEqualGUID(*v7, (const GUID *)a2) )
      goto LABEL_26;
    v11 = v7[2];
    if ( v11 == (GUID *)1 )
      break;
    v12 = v7[1];
    if ( v11 == (GUID *)ATL::CComObjectRootBase::_Chain )
      v13 = ATL::CComObjectRootBase::_Chain(v8, (const struct _GUID *)a2, a3, v12);
    else
      v13 = ((__int64 (__fastcall *)(char *, __int64, void **, GUID *))v11)(v8, a2, a3, v12);
    if ( !v13 || v10 && v13 < 0 )
      return (unsigned int)v13;
LABEL_26:
    v7 += 3;
    if ( !v7[2] )
      return (unsigned int)-2147467262;
  }
  v9 = (char *)v7[1] + (_QWORD)v8;
LABEL_16:
  (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
  *a3 = v9;
  return v3;
}
