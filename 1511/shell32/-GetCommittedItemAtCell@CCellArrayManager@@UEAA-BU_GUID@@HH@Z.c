/*
 * XREFs of ?GetCommittedItemAtCell@CCellArrayManager@@UEAA?BU_GUID@@HH@Z @ 0x1805CB480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct _GUID *__fastcall CCellArrayManager::GetCommittedItemAtCell(
        CCellArrayManager *this,
        struct _GUID *__return_ptr retstr,
        unsigned int a3,
        unsigned int a4)
{
  __int64 *v4; // rbx
  __int64 v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (__int64 *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
    v4 = (__int64 *)((char *)this + 40);
  v8 = *v4;
  v10 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  (*(void (__fastcall **)(__int64, struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, retstr, a3, a4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return retstr;
}
