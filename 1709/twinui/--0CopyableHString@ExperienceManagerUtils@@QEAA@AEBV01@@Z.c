/*
 * XREFs of ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x18025E4DC
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _lambda_69e066523f5234eeae6ba20c33bcef6c_::_lambda_69e066523f5234eeae6ba20c33bcef6c_ @ 0x180262D60 (_lambda_69e066523f5234eeae6ba20c33bcef6c_--_lambda_69e066523f5234eeae6ba20c33bcef6c_.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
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
