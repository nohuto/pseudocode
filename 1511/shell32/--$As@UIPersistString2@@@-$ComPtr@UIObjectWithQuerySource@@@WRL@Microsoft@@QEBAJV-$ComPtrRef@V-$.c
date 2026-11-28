/*
 * XREFs of ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180035460
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180033240 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800817C0 (-QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::As<IPersistString2>(
        CAssocShellElement **a1,
        __int64 *a2)
{
  CAssocShellElement *v4; // rbx
  __int64 (__fastcall *v5)(CAssocShellElement *__hidden, const struct _GUID *, void **); // rsi

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  v4 = *a1;
  v5 = **(__int64 (__fastcall ***)(CAssocShellElement *__hidden, const struct _GUID *, void **))v4;
  if ( v5 == CAssocShellElement::QueryInterface )
    return CAssocShellElement::QueryInterface(v4, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, (void **)a2);
  else
    return v5(v4, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, (void **)a2);
}
