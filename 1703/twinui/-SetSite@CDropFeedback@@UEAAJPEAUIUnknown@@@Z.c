/*
 * XREFs of ?SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z @ 0x18048EE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x18048F58C (-_SetThreadPriority@CDropFeedback@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDropFeedback::SetSite(CDropFeedback *this, CPenWorkspaceExperienceManager *punkSite)
{
  IDropFeedbackArray *ptr; // rcx
  IDropFeedbackArray *v5; // rcx

  if ( !punkSite && this->_spunkSite.ptr_ )
  {
    ptr = this->_spFeedbackArray.ptr_;
    if ( ptr )
    {
      ptr->Cleanup(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFeedbackArray);
    }
    v5 = this->_spCachedFeedbackArray.ptr_;
    if ( v5 )
    {
      v5->Cleanup(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCachedFeedbackArray);
    }
    DestroyWindow(this->_hwnd);
    CDropFeedback::_SetThreadPriority(this, 0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DropFeedback_Hide_Info);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkSite, punkSite);
  return 0LL;
}
