/*
 * XREFs of ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B5960
 * Callers:
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116BA0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116BB0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116BC0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116BD0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116BE0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116BF0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007F750 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::CComObject<CStartMenuPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  GUID **v3; // rbx
  int result; // eax
  char *v8; // rbx
  const GUID *v9; // rbp
  GUID *v10; // rax
  GUID *v11; // r9
  char *v12; // rbx

  v3 = &`CStartMenuPin::_GetEntries'::`2'::_entries;
  if ( a1 )
  {
    if ( !a3 )
      return -2147467261;
    *a3 = 0LL;
    if ( !*(_QWORD *)&a2->Data1 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      v8 = a1 + 96;
      (*(void (__fastcall **)(char *))(*((_QWORD *)a1 + 12) + 8LL))(a1 + 96);
      result = 0;
      *a3 = v8;
      return result;
    }
    while ( 1 )
    {
      v9 = *v3;
      if ( !*v3 || InlineIsEqualGUID(*v3, a2) )
      {
        v10 = v3[2];
        if ( v10 == (GUID *)1 )
        {
          v12 = (char *)v3[1] + (_QWORD)a1;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 8LL))(v12);
          result = 0;
          *a3 = v12;
          return result;
        }
        v11 = v3[1];
        if ( v10 == (GUID *)ATL::CComObjectRootBase::_Chain )
          result = ATL::CComObjectRootBase::_Chain(a1, a2, a3, v11);
        else
          result = ((__int64 (__fastcall *)(char *, struct _GUID *, void **, GUID *))v10)(a1, a2, a3, v11);
        if ( !result || v9 && result < 0 )
          return result;
      }
      v3 += 3;
      if ( !v3[2] )
        return -2147467262;
    }
  }
  return -2147024809;
}
