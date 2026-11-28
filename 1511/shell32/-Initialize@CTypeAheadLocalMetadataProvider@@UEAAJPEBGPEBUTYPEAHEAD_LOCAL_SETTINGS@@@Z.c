/*
 * XREFs of ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804E3580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x18051DCE0 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a3)
{
  const WCHAR *v3; // rax
  __int64 result; // rax

  v3 = &pvParam;
  if ( a2 )
    v3 = a2;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 8,
             (__int64)v3,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return CTypeAheadLocalSettings::Init((CTypeAheadLocalSettings *)(this + 2), a3);
  return result;
}
