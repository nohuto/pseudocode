/*
 * XREFs of ?Activate@CLicensingPage@@SAJXZ @ 0x180042C94
 * Callers:
 *     ?DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ @ 0x18003C190 (-DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x180043680 (-SleepForRemainder@CLicensingPage@@SAX_K@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180043B8C (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 CLicensingPage::Activate(void)
{
  ULONGLONG TickCount64; // rdi
  HRESULT CurrentSKUId; // ebx
  HSLC phSLC; // [rsp+40h] [rbp-28h] BYREF
  SLID pProductSkuId; // [rsp+48h] [rbp-20h] BYREF

  phSLC = 0LL;
  TickCount64 = GetTickCount64();
  CurrentSKUId = SLOpen(&phSLC);
  if ( CurrentSKUId < 0 || (CurrentSKUId = CLicensingMappings::GetCurrentSKUId(&pProductSkuId), CurrentSKUId < 0) )
    CProviderUtils::LogError(CurrentSKUId, 0x1C31u);
  else
    SLActivateProduct(phSLC, &pProductSkuId, 0, 0LL, 0LL, 0LL, 0);
  CLicensingPage::SleepForRemainder(TickCount64);
  if ( phSLC )
    SLClose(phSLC);
  return (unsigned int)CurrentSKUId;
}
