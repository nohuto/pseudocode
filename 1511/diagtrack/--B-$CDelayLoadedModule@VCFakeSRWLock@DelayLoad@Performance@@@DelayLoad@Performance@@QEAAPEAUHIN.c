/*
 * XREFs of ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1800DE830
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ??B?$CDelayLoadedImport@P6AKPEAG@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEAG@ZXZ @ 0x1800DE7F0 (--B-$CDelayLoadedImport@P6AKPEAG@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@Q.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(
        HMODULE *a1)
{
  HMODULE result; // rax
  HMODULE Library; // rax
  const WCHAR *v4; // rcx

  if ( *((_BYTE *)a1 + 24) )
    return *a1;
  Library = LoadLibraryExW((LPCWSTR)a1[1], 0LL, 0);
  *a1 = Library;
  if ( !Library )
  {
    v4 = (const WCHAR *)a1[2];
    if ( v4 )
      *a1 = LoadLibraryExW(v4, 0LL, 0);
  }
  result = *a1;
  *((_BYTE *)a1 + 24) = 1;
  return result;
}
