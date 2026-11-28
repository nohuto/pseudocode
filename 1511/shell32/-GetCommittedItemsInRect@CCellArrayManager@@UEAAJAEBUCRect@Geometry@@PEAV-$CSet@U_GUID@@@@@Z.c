/*
 * XREFs of ?GetCommittedItemsInRect@CCellArrayManager@@UEAAJAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805CB530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCellArrayManager::GetCommittedItemsInRect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (__int64 *)(a1 + 80);
  if ( !*(_QWORD *)(a1 + 80) )
    v3 = (__int64 *)(a1 + 40);
  v6 = *v3;
  v8 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, a2, a3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return 0LL;
}
