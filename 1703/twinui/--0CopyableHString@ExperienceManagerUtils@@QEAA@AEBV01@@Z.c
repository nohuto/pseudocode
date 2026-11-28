/*
 * XREFs of ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x18008F114
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

void __fastcall ExperienceManagerUtils::CopyableHString::CopyableHString(
        ExperienceManagerUtils::CopyableHString *this,
        const ExperienceManagerUtils::CopyableHString *other)
{
  int m_hr; // eax
  HSTRING__ *str; // [rsp+30h] [rbp+8h] BYREF

  this->m_hstring.hstr_ = 0LL;
  m_hr = other->m_hr;
  this->m_hr = m_hr;
  if ( m_hr >= 0 )
  {
    str = other->m_hstring.hstr_;
    this->m_hr = Microsoft::WRL::Wrappers::HString::Set(&this->m_hstring, &str);
  }
}
