/*
 * XREFs of ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180342128
 * Callers:
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$2 @ 0x1803429F4 (_CAppInstanceFolder--BindToObject_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803443D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(
        Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *this)
{
  CAppItemPropertyStoreFactory *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *)ptr);
  }
}
