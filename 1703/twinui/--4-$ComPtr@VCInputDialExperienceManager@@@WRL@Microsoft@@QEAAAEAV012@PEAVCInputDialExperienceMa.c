/*
 * XREFs of ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x1800C929C
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004D9D0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C927C (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<CInputDialExperienceManager> *__fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=(
        Microsoft::WRL::ComPtr<CInputDialExperienceManager> *this,
        CInputDialExperienceManager *other)
{
  CInputDialExperienceManager *v2; // r10
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt
  Microsoft::WRL::ComPtr<CInputDialExperienceManager> v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = other;
  if ( this->ptr_ != other )
  {
    if ( other )
    {
      rawValue = other->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        if ( (_DWORD)rawValue != 0x7FFFFFFF )
        {
          v5 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&other->refCount_, rawValue + 1, rawValue);
          if ( v5 != rawValue )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
    }
LABEL_9:
    v7.ptr_ = this->ptr_;
    this->ptr_ = v2;
    Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v7);
  }
  return this;
}
