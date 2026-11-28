/*
 * XREFs of ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002BC10
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18002BA30 (-CreateInstance@-$CComCreator@V-$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801189A0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801189B0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801189C0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801189D0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801189E0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801189F0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007F750 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::CComObject<CTaskbandPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  GUID **v3; // rdi
  const GUID *v7; // rbx
  int result; // eax
  int (*v9)(void *, const struct _GUID *, void **, unsigned __int64); // rax
  char *v10; // rbx
  unsigned __int64 v11; // r9
  char *v12; // rbx

  v3 = &`CTaskbandPin::_GetEntries'::`2'::_entries;
  if ( !a1 )
    return -2147024809;
  if ( !a3 )
    return -2147467261;
  *a3 = 0LL;
  if ( !*(_QWORD *)&a2->Data1 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    v12 = a1 + 16;
    (*(void (__fastcall **)(char *))(*((_QWORD *)a1 + 2) + 8LL))(a1 + 16);
    result = 0;
    *a3 = v12;
    return result;
  }
  while ( 1 )
  {
    v7 = *v3;
    if ( !*v3 || InlineIsEqualGUID(*v3, a2) )
      break;
LABEL_6:
    v3 += 3;
    if ( !v3[2] )
      return -2147467262;
  }
  v9 = (int (*)(void *, const struct _GUID *, void **, unsigned __int64))v3[2];
  if ( v9 != (int (*)(void *, const struct _GUID *, void **, unsigned __int64))1 )
  {
    v11 = (unsigned __int64)v3[1];
    if ( v9 == ATL::CComObjectRootBase::_Chain )
      result = ATL::CComObjectRootBase::_Chain(a1, a2, a3, v11);
    else
      result = ((__int64 (__fastcall *)(char *, struct _GUID *, void **, unsigned __int64))v9)(a1, a2, a3, v11);
    if ( !result || v7 && result < 0 )
      return result;
    goto LABEL_6;
  }
  v10 = (char *)v3[1] + (_QWORD)a1;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  result = 0;
  *a3 = v10;
  return result;
}
