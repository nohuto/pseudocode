/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800662B8
 * Callers:
 *     ?Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067710 (-Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180086878 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_IsValidConnectionName@CConnectionVPNDialog@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800A3988 (-_IsValidConnectionName@CConnectionVPNDialog@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800AA9E0 (-Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800ABCE8 (-_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x180234678 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        __int64 a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v4; // rdx

  v2 = a2[1];
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( *a2 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( (*a2)[(_QWORD)v2] );
    }
    else
    {
      v2 = 0LL;
    }
  }
  v4 = &pszDefault;
  if ( *a2 )
    v4 = *a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(a1, v4, v2);
}
