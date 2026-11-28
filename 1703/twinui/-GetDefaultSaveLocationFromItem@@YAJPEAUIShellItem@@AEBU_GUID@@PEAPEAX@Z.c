/*
 * XREFs of ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18039F81C
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803A4178 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18039F4F8 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetDefaultSaveLocationFromItem(IShellItem *psiLibrary, ILibraryDescription *ppv, void **a3)
{
  DSLFLAGS v4; // ecx
  int DefaultSaveLocation; // ebx
  const _GUID *v6; // r8
  ILibraryDescription *pld; // [rsp+48h] [rbp+10h] BYREF

  pld = ppv;
  *a3 = 0LL;
  DefaultSaveLocation = psiLibrary->BindToHandler(
                          psiLibrary,
                          0LL,
                          &BHID_SFObject,
                          &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          (void **)&pld);
  if ( DefaultSaveLocation >= 0 )
  {
    DefaultSaveLocation = GetDefaultSaveLocation(v4, pld, v6, a3);
    pld->Release(pld);
  }
  return (unsigned int)DefaultSaveLocation;
}
