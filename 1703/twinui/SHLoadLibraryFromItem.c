/*
 * XREFs of SHLoadLibraryFromItem @ 0x180454408
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180450590 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHLoadLibraryFromItem(IShellItem *psiLibrary, unsigned int ppv, IShellLibrary *a3, void **grfMode)
{
  HRESULT Instance; // ebx
  IShellLibrary *plib; // [rsp+50h] [rbp+18h] BYREF

  plib = a3;
  *grfMode = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, (LPVOID *)&plib);
  if ( Instance >= 0 )
  {
    Instance = plib->LoadLibraryFromItem(plib, psiLibrary, 2u);
    if ( Instance >= 0 )
      Instance = plib->QueryInterface(plib, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, grfMode);
    plib->Release(plib);
  }
  return (unsigned int)Instance;
}
