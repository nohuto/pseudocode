/*
 * XREFs of ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z @ 0x1802D5A3C
 * Callers:
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802DA66C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E28 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ModalExperienceDialog> *__fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
        Microsoft::WRL::ComPtr<ModalExperienceDialog> *this,
        ModalExperienceDialog *other)
{
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  Microsoft::WRL::ComPtr<ModalExperienceDialog> v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    if ( other )
    {
      v3 = *(_QWORD *)&other->gap78[8];
      while ( v3 >= 0 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)&other->gap78[8], v3 + 1, v3);
        if ( v4 == v3 )
          goto LABEL_8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v3 + 16));
    }
LABEL_8:
    v6.ptr_ = this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v6);
  }
  return this;
}
