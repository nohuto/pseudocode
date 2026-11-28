/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@UEAAKXZ @ 0x180485800
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800906F0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::Release(void *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)lpMem + 1);
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
