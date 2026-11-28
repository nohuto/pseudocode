/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180096E64
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x180096684 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096F40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverReg.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(
        Microsoft::WRL::ComPtr<CPlayToReceiverManager> *this)
{
  CPlayToReceiverManager *ptr; // rcx
  void (*AddRef)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    AddRef = (void (*)(void))ptr->AddRef;
    if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::AddRef(ptr);
    else
      AddRef();
  }
}
