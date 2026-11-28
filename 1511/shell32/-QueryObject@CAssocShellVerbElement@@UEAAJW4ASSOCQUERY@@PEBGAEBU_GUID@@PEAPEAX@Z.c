/*
 * XREFs of ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180034880
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800346AC (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034770 (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800817C0 (-QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAssocShellVerbElement::QueryObject(
        __int64 a1,
        int a2,
        __int64 a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT result; // eax
  __int64 (__fastcall *v6)(CAssocShellElement *__hidden, const struct _GUID *, void **); // rbp

  result = -2147024809;
  *ppv = 0LL;
  switch ( a2 )
  {
    case 35651599:
      return CAssocShellVerbElement::_GetAppDelegate((CAssocShellVerbElement *)(a1 - 8), a4, ppv);
    case 35651600:
      return CAssocShellVerbElement::_GetExecute((CAssocShellVerbElement *)(a1 - 8), a4, ppv);
    case 35651598:
      return QISearch((void *)(a1 - 8), &`CAssocElement::QueryInterface'::`2'::qit, a4, ppv);
    case 35651613:
      v6 = ***(__int64 (__fastcall ****)(CAssocShellElement *__hidden, const struct _GUID *, void **))(a1 + 32);
      if ( v6 == CAssocShellElement::QueryInterface )
        return CAssocShellElement::QueryInterface(*(CAssocShellElement **)(a1 + 32), a4, ppv);
      else
        return v6(*(CAssocShellElement **)(a1 + 32), a4, ppv);
  }
  return result;
}
