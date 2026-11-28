/*
 * XREFs of ??$?4VCImmersiveShellComponent@@@?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAVCImmersiveShellComponent@@@Z @ 0x1804F0384
 * Callers:
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1804F09C0 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IServiceProvider>::operator=<CImmersiveShellComponent>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
    v3 = a2 + 8;
  else
    v3 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v5 = *a1;
  *a1 = v3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
  return a1;
}
