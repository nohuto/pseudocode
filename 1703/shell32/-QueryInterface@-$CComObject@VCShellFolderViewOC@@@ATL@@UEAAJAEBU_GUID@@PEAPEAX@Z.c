/*
 * XREFs of ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804414F0
 * Callers:
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D2B0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D2C0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D2D0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D2E0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D2F0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D300 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D310 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D320 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D330 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D340 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800C1F80 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::CComObject<CShellFolderViewOC>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  GUID **v3; // rbx
  int result; // eax
  const GUID *v8; // rbp
  GUID *v9; // rax
  GUID *v10; // r9
  char *v11; // rbx

  v3 = &`CShellFolderViewOC::_GetEntries'::`2'::_entries;
  if ( a1 )
  {
    if ( !a3 )
      return -2147467261;
    *a3 = 0LL;
    if ( !*(_QWORD *)&a2->Data1 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
      result = 0;
      *a3 = a1;
      return result;
    }
    while ( 1 )
    {
      v8 = *v3;
      if ( !*v3 || InlineIsEqualGUID(*v3, a2) )
      {
        v9 = v3[2];
        if ( v9 == (GUID *)1 )
        {
          v11 = (char *)v3[1] + (_QWORD)a1;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
          result = 0;
          *a3 = v11;
          return result;
        }
        v10 = v3[1];
        if ( v9 == (GUID *)ATL::CComObjectRootBase::_Chain )
          result = ATL::CComObjectRootBase::_Chain(a1, a2, a3, v10);
        else
          result = ((__int64 (__fastcall *)(char *, struct _GUID *, void **, GUID *))v9)(a1, a2, a3, v10);
        if ( !result || v8 && result < 0 )
          return result;
      }
      v3 += 3;
      if ( !v3[2] )
        return -2147467262;
    }
  }
  return -2147024809;
}
