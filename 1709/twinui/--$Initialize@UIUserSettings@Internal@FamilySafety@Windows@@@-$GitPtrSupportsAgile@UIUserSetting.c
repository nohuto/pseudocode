/*
 * XREFs of ??$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserSettings@Internal@FamilySafety@Windows@@@WRL@Microsoft@@@Z @ 0x18020E778
 * Callers:
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x180210030 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::Initialize<Windows::FamilySafety::Internal::IUserSettings>(
        Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings> *this,
        const Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettings> *ptr)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  Microsoft::WRL::ComPtr<IAgileReference> spAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  AgileReference = 0;
  if ( ptr->ptr_ )
  {
    spAgileReference.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_f49db551_2e53_4a90_8896_0122e803ac77,
                       ptr->ptr_,
                       &spAgileReference.ptr_);
    if ( AgileReference >= 0 )
    {
      v5 = this->_spAgileReference.ptr_;
      this->_spAgileReference = spAgileReference;
      spAgileReference.ptr_ = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAgileReference);
  }
  return (unsigned int)AgileReference;
}
