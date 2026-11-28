/*
 * XREFs of ??4?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18029D884
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18029E314 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

std::unique_ptr<CJsonSerializerHelper> *__fastcall std::unique_ptr<CJsonSerializerHelper>::operator=(
        std::unique_ptr<CJsonSerializerHelper> *this,
        std::unique_ptr<CJsonSerializerHelper> *_Right)
{
  CJsonSerializerHelper *Myptr; // rsi
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rdi

  if ( this != _Right )
  {
    Myptr = _Right->_Myptr;
    _Right->_Myptr = 0LL;
    v4 = (Microsoft::WRL::ComPtr<ITaskService> *)this->_Myptr;
    if ( Myptr != this->_Myptr )
    {
      if ( v4 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
        operator delete(v4);
      }
      this->_Myptr = Myptr;
    }
  }
  return this;
}
