/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18008EEBC
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x18008F5B8 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?AddRef@CFileSavePickerUI@@UEAAKXZ @ 0x18008F000 (-AddRef@CFileSavePickerUI@@UEAAKXZ.c)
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
    if ( (char *)AddRef == (char *)CFileSavePickerUI::AddRef )
      CFileSavePickerUI::AddRef((CProximityShareOperation *)ptr);
    else
      AddRef();
  }
}
