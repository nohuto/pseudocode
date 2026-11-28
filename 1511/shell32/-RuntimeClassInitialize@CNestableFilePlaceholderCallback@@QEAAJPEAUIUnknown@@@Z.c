/*
 * XREFs of ?RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z @ 0x1803E9600
 * Callers:
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803E78F0 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CNestableFilePlaceholderCallback::RuntimeClassInitialize(
        CNestableFilePlaceholderCallback *this,
        struct IUnknown *a2)
{
  HANDLE EventW; // rax
  int result; // eax

  EventW = CreateEventW(0LL, 1, 1, 0LL);
  *((_QWORD *)this + 13) = EventW;
  if ( EventW )
    result = 0;
  else
    result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 12);
      return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_3bbe1335_5937_4ba2_b42e_93fc3d6227d9,
               (char *)this + 96);
    }
  }
  return result;
}
