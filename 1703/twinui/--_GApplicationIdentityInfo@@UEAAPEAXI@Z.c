/*
 * XREFs of ??_GApplicationIdentityInfo@@UEAAPEAXI@Z @ 0x1801F70D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1800566BC (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

ApplicationIdentityInfo *__fastcall ApplicationIdentityInfo::`scalar deleting destructor'(
        ApplicationIdentityInfo *this,
        char a2)
{
  WindowsDeleteString(this->m_packageFamilyName.hstr_);
  this->m_packageFamilyName.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageFullName.hstr_);
  this->m_packageFullName.hstr_ = 0LL;
  WindowsDeleteString(this->m_aumid.hstr_);
  this->m_aumid.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageRelativeAppId.hstr_);
  this->m_packageRelativeAppId.hstr_ = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
