/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAGI@Z @ 0x180010014
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800B7144 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800107C0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

int __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        const unsigned __int16 **this,
        unsigned __int16 *a2,
        int a3)
{
  int v3; // ebx
  int result; // eax
  unsigned int v7; // ebp

  v3 = 0;
  if ( !*(_DWORD *)this )
    return v3;
  v7 = a3 + 1;
  result = CommonHelper::StringCchCatW(a2, a3 + 1, L"\\AC\\#!");
  if ( !result )
    return CommonHelper::StringCchCatW(a2, v7, this[1]);
  return result;
}
