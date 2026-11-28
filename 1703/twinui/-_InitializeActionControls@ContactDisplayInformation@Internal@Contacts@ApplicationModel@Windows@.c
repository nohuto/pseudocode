/*
 * XREFs of ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1802373AC
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180236BE0 (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??$MakeAndInitialize@V?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180233AFC (--$MakeAndInitialize@V-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@.c)
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1802371F4 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControls(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *pServiceDescriptions)
{
  unsigned int v6; // edi
  int v7; // ebx
  Windows::ApplicationModel::Contacts::Internal::ControlType *v8; // rsi
  int v9; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ContactManager_InitializeActionControls_Start);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spContactActionControls);
  v6 = 0;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(&this->_spContactActionControls.ptr_);
  if ( v7 >= 0 )
  {
    v8 = (Windows::ApplicationModel::Contacts::Internal::ControlType *)s_rgControlTypesToInitialize;
    do
    {
      if ( v6 >= 8 )
        break;
      v9 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControl(
             this,
             *v8,
             pContact,
             pServiceDescriptions);
      ++v6;
      ++v8;
      v7 = v9;
    }
    while ( v9 >= 0 );
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ContactManager_InitializeActionControls_Stop);
  return (unsigned int)v7;
}
