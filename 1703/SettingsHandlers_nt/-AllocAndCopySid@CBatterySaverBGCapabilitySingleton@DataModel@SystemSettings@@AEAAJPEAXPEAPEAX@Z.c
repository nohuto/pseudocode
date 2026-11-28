/*
 * XREFs of ?AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z @ 0x1800A6CF0
 * Callers:
 *     ?GetCurrentUserSid@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x180096F9C (-GetCurrentUserSid@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x1800A7700 (-GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::AllocAndCopySid(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        void *a2,
        void **a3)
{
  signed int Error; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v7; // rax
  void *v8; // rdi

  *a3 = 0LL;
  Error = -2147024809;
  if ( IsValidSid(a2) )
  {
    LengthSid = GetLengthSid(a2);
    Error = -2147024882;
    v7 = LocalAlloc(0x40u, LengthSid);
    v8 = v7;
    if ( v7 )
    {
      if ( CopySid(LengthSid, v7, a2) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(v8);
          return (unsigned int)Error;
        }
      }
      *a3 = v8;
    }
  }
  return (unsigned int)Error;
}
