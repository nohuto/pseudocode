/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180021788
 * Callers:
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180021594 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Common::CryptoProvider::`scalar deleting destructor'(_QWORD *P)
{
  P[105] = 0LL;
  *((_DWORD *)P + 208) = 0;
  if ( P[1] )
  {
    ((void (*)(void))qword_1801F3458)();
    P[1] = 0LL;
  }
  if ( *P )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*(&Common::BcryptLibrary::functions + 1))(*P, 0LL);
    *P = 0LL;
  }
  Common::GlobalHeap::Free((PVOID)P[6]);
  Common::GlobalHeap::Free((PVOID)P[3]);
  Common::GlobalHeap::Free(P);
  return P;
}
