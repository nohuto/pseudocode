/*
 * XREFs of ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C9EBC
 * Callers:
 *     ?GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z @ 0x1803CF9B0 (-GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1803D5D5C (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
           a2);
}
