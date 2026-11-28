/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18004F3F0
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800064D8 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18004EFFC (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18004F19C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180069714 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800CED4C (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800CEF70 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800D2768 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Common::CryptoProvider::`scalar deleting destructor'(_QWORD *P)
{
  P[105] = 0LL;
  *((_DWORD *)P + 208) = 0;
  if ( P[1] )
  {
    ((void (*)(void))qword_180233858)();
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
