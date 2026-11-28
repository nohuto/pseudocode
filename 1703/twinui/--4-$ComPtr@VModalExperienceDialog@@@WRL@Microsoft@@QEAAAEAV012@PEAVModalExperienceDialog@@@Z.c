/*
 * XREFs of ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z @ 0x180301740
 * Callers:
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18030619C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1803048F0 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ModalExperienceDialog> *__fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
        Microsoft::WRL::ComPtr<ModalExperienceDialog> *this,
        ModalExperienceDialog *other)
{
  ModalExperienceDialog *v2; // r10
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  Microsoft::WRL::ComPtr<ModalExperienceDialog> v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = other;
  if ( this->ptr_ != other )
  {
    if ( other )
    {
      v4 = *(_QWORD *)&other->gap58[8];
      while ( v4 >= 0 )
      {
        if ( (_DWORD)v4 != 0x7FFFFFFF )
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange64((volatile signed __int64 *)&other->gap58[8], v4 + 1, v4);
          if ( v5 != v4 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v4 + 16));
    }
LABEL_9:
    v7.ptr_ = this->ptr_;
    this->ptr_ = v2;
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v7);
  }
  return this;
}
