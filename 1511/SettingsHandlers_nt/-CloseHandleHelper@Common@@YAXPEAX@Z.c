/*
 * XREFs of ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x1802131FC
 * Callers:
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1802130BC (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1802134D0 (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::CloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(this);
}
