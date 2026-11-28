/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B5820
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B40 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B50 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B60 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B70 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B80 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116B90 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007F750 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  char *v7; // r14
  GUID **v8; // rbx
  unsigned int v9; // edi
  const GUID *v10; // r14
  GUID *v11; // rax
  GUID *v12; // r9
  int v13; // eax
  char *v14; // rbx

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 7))(*((_QWORD *)a1 + 7));
  if ( (int)result >= 0 )
    return result;
  v7 = a1 + 96;
  if ( a1 + 96 == *((char **)a1 + 7) )
    return result;
  v8 = &`CStartMenuPin::_GetEntries'::`2'::_entries;
  if ( !a3 )
    return (unsigned int)-2147467261;
  v9 = 0;
  *a3 = 0LL;
  if ( !a2->Data1 && !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(a1 + 96);
    *a3 = v7;
    return v9;
  }
  while ( 1 )
  {
    v10 = *v8;
    if ( *v8 && !InlineIsEqualGUID(*v8, a2) )
      goto LABEL_19;
    v11 = v8[2];
    if ( v11 == (GUID *)1 )
      break;
    v12 = v8[1];
    if ( v11 == (GUID *)ATL::CComObjectRootBase::_Chain )
      v13 = ATL::CComObjectRootBase::_Chain(a1, a2, a3, v12);
    else
      v13 = ((__int64 (__fastcall *)(char *, struct _GUID *, void **, GUID *))v11)(a1, a2, a3, v12);
    if ( !v13 || v10 && v13 < 0 )
      return (unsigned int)v13;
LABEL_19:
    v8 += 3;
    if ( !v8[2] )
      return (unsigned int)-2147467262;
  }
  v14 = (char *)v8[1] + (_QWORD)a1;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 8LL))(v14);
  *a3 = v14;
  return v9;
}
