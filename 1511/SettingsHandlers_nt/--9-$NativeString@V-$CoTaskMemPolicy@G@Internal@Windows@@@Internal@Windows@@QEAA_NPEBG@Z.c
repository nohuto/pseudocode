/*
 * XREFs of ??9?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800660F0
 * Callers:
 *     ?Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067710 (-Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800662FC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
        _QWORD *a1,
        __int64 a2)
{
  char v2; // bl
  bool v3; // zf

  v2 = 0;
  if ( a2 )
    v3 = (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                         a1,
                         a2,
                         -1LL) == 2;
  else
    v3 = *a1 == 0LL;
  if ( !v3 )
    return 1;
  return v2;
}
