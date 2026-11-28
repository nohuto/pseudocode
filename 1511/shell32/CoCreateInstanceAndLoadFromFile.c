/*
 * XREFs of CoCreateInstanceAndLoadFromFile @ 0x180513E74
 * Callers:
 *     ?RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z @ 0x1803469C0 (-RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803529F8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     GetAppZoneIdentifier @ 0x18050A0D4 (GetAppZoneIdentifier.c)
 *     GetLastWriterPackageFamilyName @ 0x18050A180 (GetLastWriterPackageFamilyName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180513DA0 (-_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CoCreateInstanceAndLoadFromFile(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // esi
  __int64 v8; // r8
  struct IUnknown *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  *a4 = 0LL;
  Instance = CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 1u, a3, (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    Instance = _AndLoadFromFile(v10, a2, v8, a3, a4);
    ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)Instance;
}
