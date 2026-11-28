/*
 * XREFs of ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1800489E8
 * Callers:
 *     _lambda_c093b048b1c12e288728af00af624558_::operator() @ 0x18008FB2C (_lambda_c093b048b1c12e288728af00af624558_--operator().c)
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002EE70 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall CSingleViewShellExperience::LaunchCore(
        CSingleViewShellExperience *this,
        const Microsoft::WRL::Wrappers::HString *aumid,
        HSTRING__ **args)
{
  __int32 v5; // edi
  wchar_t *StringRawBuffer; // rax
  int v7; // eax
  unsigned int v8; // ecx

  v5 = this->_flags & 2;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(aumid->hstr_, 0LL);
  v7 = ActivateApplicationForExperienceWithPropertySet(
         StringRawBuffer,
         args,
         (const wchar_t *)((unsigned __int64)L"ShellExperience" & -(__int64)(v5 != 0)),
         0LL,
         (ActivateApplicationForExperienceOptions)(3 - (v5 != 0)),
         &this->_pid);
  v8 = 0;
  if ( v7 < 0 )
    return (unsigned int)v7;
  return v8;
}
