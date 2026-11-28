/*
 * XREFs of ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x1802BA31C
 * Callers:
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x1800DE35C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800CC410 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall PENDING_APP_INFO::CopyFrom(PENDING_APP_INFO *this, struct PENDING_APP_INFO *a2)
{
  int v2; // edi

  v2 = 0;
  if ( !*(_QWORD *)a2
    || (v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
               (__int64)this,
               a2),
        v2 >= 0) )
  {
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 3, (__int64 *)a2 + 3);
    *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  }
  return (unsigned int)v2;
}
