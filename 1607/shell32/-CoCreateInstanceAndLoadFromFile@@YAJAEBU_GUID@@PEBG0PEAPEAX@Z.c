/*
 * XREFs of ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180383E90
 * Callers:
 *     ?RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z @ 0x18039ACD0 (-RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?GetAppZoneIdentifier@@YAJPEBGPEAK@Z @ 0x18043A7A8 (-GetAppZoneIdentifier@@YAJPEBGPEAK@Z.c)
 *     ?GetLastWriterPackageFamilyName@@YAJPEBGPEAPEAG@Z @ 0x18043BAC8 (-GetLastWriterPackageFamilyName@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18029D6E0 (-_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CoCreateInstanceAndLoadFromFile(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  __int64 v8; // r8
  struct IUnknown *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 0x4001u, a3, (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = _AndLoadFromFile(ppv, a2, v8, a3, a4);
    ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
