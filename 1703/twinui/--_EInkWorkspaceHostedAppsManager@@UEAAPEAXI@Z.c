/*
 * XREFs of ??_EInkWorkspaceHostedAppsManager@@UEAAPEAXI@Z @ 0x180374BC0
 * Callers:
 *     ??_EInkWorkspaceHostedAppsManager@@WCA@EAAPEAXI@Z @ 0x180133DF0 (--_EInkWorkspaceHostedAppsManager@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1800566BC (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

InkWorkspaceHostedAppsManager *__fastcall InkWorkspaceHostedAppsManager::`vector deleting destructor'(
        InkWorkspaceHostedAppsManager *this,
        char a2)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > *Myfirst; // rcx
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *Myhead; // rax
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *Next; // r14
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *v7; // rdi

  Myfirst = this->m_hostedAppsThumbnail._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_hostedAppsThumbnail._Vec._Myfirst = 0LL;
    this->m_hostedAppsThumbnail._Vec._Mylast = 0LL;
    this->m_hostedAppsThumbnail._Vec._Myend = 0LL;
  }
  Myhead = this->m_hostedAppsThumbnail._List._Myhead;
  Next = Myhead->_Next;
  Myhead->_Next = Myhead;
  this->m_hostedAppsThumbnail._List._Myhead->_Prev = this->m_hostedAppsThumbnail._List._Myhead;
  this->m_hostedAppsThumbnail._List._Mysize = 0LL;
  if ( Next != this->m_hostedAppsThumbnail._List._Myhead )
  {
    do
    {
      v7 = Next->_Next;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&Next->_Myval.second);
      std::wstring::_Tidy((std::wstring *)&Next->_Myval.first, 1, 0LL);
      operator delete(Next);
      Next = v7;
    }
    while ( v7 != this->m_hostedAppsThumbnail._List._Myhead );
  }
  operator delete(this->m_hostedAppsThumbnail._List._Myhead);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
