/*
 * XREFs of ?RuntimeClassInitialize@CAppInstallHelper@@QEAAJPEBG00_N@Z @ 0x1803ED798
 * Callers:
 *     ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBGAEAV234@_N@Details@WRL@Microsoft@@YAJPEAPEAVCAppInstallHelper@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEBG1$$QEA_N@Z @ 0x1803ED358 (--$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18031C840 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

signed int __fastcall CAppInstallHelper::RuntimeClassInitialize(
        CAppInstallHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  signed int result; // eax
  __int64 v9; // r9
  __int64 v10; // r9
  HANDLE Event; // rax

  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 112) = a5;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 40,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             (__int64)a4);
  if ( result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 88,
               (__int64)a4,
               0xFFFFFFFFFFFFFFFFuLL,
               v9);
    if ( result >= 0 )
    {
      result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)this + 64,
                 (__int64)a3,
                 0xFFFFFFFFFFFFFFFFuLL,
                 v10);
      if ( result >= 0 )
      {
        Event = CreateEventExW(0LL, 0LL, 0, 0x100002u);
        return ResultFromWin32Handle(Event, (void **)this + 3);
      }
    }
  }
  return result;
}
