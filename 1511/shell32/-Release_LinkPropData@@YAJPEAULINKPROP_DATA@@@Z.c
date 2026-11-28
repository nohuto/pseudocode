/*
 * XREFs of ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x18046BFEC
 * Callers:
 *     ?_LinkPrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x18046CDD0 (-_LinkPrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     AddLinkPage @ 0x18046D2AC (AddLinkPage.c)
 *     _LinkCheckThreadProc @ 0x18046D420 (_LinkCheckThreadProc.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Release_LinkPropData(volatile signed __int32 *hMem)
{
  unsigned __int32 v2; // esi
  __int64 v3; // r14
  void *v4; // rcx

  if ( !hMem )
    return 0LL;
  v2 = _InterlockedDecrement(hMem);
  if ( !v2 )
  {
    v3 = *((_QWORD *)hMem + 1);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)hMem + 1));
    v4 = (void *)*((_QWORD *)hMem + 7);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)hMem + 7) = 0LL;
    }
    LocalFree((HLOCAL)hMem);
  }
  return v2;
}
