/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DB88
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18009DBBC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _lambda_e14dae719a439946fdc25bf9b67195ed_::operator() @ 0x18011048C (_lambda_e14dae719a439946fdc25bf9b67195ed_--operator().c)
 *     ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x18036DC60 (-GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x18036E2C0 (-GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803FC844 (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        __int64 *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[1];
  if ( v2 == -1LL )
  {
    if ( *a2 )
    {
      v2 = -1LL;
      do
        ++v2;
      while ( *(_WORD *)(*a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, *a2, v2);
}
