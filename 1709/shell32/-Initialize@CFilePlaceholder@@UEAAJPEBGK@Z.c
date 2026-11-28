/*
 * XREFs of ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x18037D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037F380 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803D74F0 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 */

__int64 __fastcall CFilePlaceholder::Initialize(CFilePlaceholder *this, const unsigned __int16 *a2, int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  signed int PlaceholderFile; // edi
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-40h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v9 = v3;
  if ( (a3 & 0x1000) != 0 )
  {
    PlaceholderFile = -2147024809;
  }
  else
  {
    PlaceholderFile = *((_QWORD *)this + 16) != 0LL ? 0x800704DF : 0;
    if ( !*((_QWORD *)this + 16) )
    {
      hObject = 0LL;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(a2, 128LL, 7LL);
      if ( PlaceholderFile >= 0 )
      {
        PlaceholderFile = CFilePlaceholder::_GetFileDataFromHandle(this, hObject);
        if ( PlaceholderFile >= 0 )
        {
          *((_DWORD *)this + 38) = a3;
          PlaceholderFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                              (__int64)this + 128,
                              (__int64)a2,
                              0xFFFFFFFFFFFFFFFFuLL);
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return (unsigned int)PlaceholderFile;
}
