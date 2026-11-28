/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x180103060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::OnSingletonDeinit(__int64 a1)
{
  __int64 *v1; // rdi
  _QWORD *v3; // rcx

  v1 = *(__int64 **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 3);
    operator delete(v1);
  }
  v3 = *(_QWORD **)(a1 + 176);
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( v3 )
  {
    *v3 = &CCHTIMEDataBase::`vftable';
    operator delete(v3);
  }
}
