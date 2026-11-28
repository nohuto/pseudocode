/*
 * XREFs of ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x1802839E0
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$9 @ 0x180111C8D (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$9.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$9 @ 0x180283C54 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$9.c)
 *     _CInputDialExperienceManager::EnsureWinRTStatics_::_1_::dtor$2 @ 0x1802851F7 (_CInputDialExperienceManager--EnsureWinRTStatics_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(
        std::unique_ptr<CJsonSerializerHelper> *this)
{
  Microsoft::WRL::ComPtr<ITaskService> *Myptr; // rbx

  Myptr = (Microsoft::WRL::ComPtr<ITaskService> *)this->_Myptr;
  if ( this->_Myptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(Myptr + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(Myptr);
    operator delete(Myptr);
  }
}
