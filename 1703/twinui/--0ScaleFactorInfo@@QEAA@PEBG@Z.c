/*
 * XREFs of ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180038AC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x1800CD970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1800FBAF0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180038B84 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180038E20 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1804F6F78 (-OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ScaleFactorInfo::ScaleFactorInfo(ScaleFactorInfo *this, const wchar_t *userSid)
{
  const wchar_t *v3; // rcx
  int v4; // eax
  const wchar_t *v5; // rdx
  unsigned int size; // [rsp+50h] [rbp+10h] BYREF
  const wchar_t *valueType; // [rsp+58h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+60h] [rbp+20h] BYREF

  valueType = userSid;
  this->numEntries_ = 0;
  this->userSid_ = 0LL;
  this->updateRequired_ = 0;
  key.m_ptr = 0LL;
  if ( this->userSid_ )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &key,
      0LL);
    v4 = OpenSystemDataRegistryPathForUser(this->userSid_, v5, &key.m_ptr);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &key,
      0LL);
    v4 = OpenSystemDataRegistryPathForCurrentUser(v3, &key.m_ptr);
  }
  if ( v4 >= 0 )
  {
    LODWORD(valueType) = 0;
    size = 320;
    if ( !RegQueryValueExW(key.m_ptr, L"ScaleFactors", 0LL, (LPDWORD)&valueType, (LPBYTE)this->scaleFactors_, &size)
      && (_DWORD)valueType == 3
      && (size & 0x1F) == 0 )
    {
      this->numEntries_ = size >> 5;
    }
  }
  if ( key.m_ptr )
    RegCloseKey(key.m_ptr);
}
