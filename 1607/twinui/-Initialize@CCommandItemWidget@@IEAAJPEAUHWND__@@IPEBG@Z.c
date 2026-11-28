/*
 * XREFs of ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1804D35E4
 * Callers:
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1804D3510 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$Initialize@V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@Z @ 0x1804D33EC (--$Initialize@V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_c.c)
 */

__int64 __fastcall CCommandItemWidget::Initialize(
        CCommandItemWidget *this,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v10[4]; // [rsp+40h] [rbp-28h] BYREF

  memset(v10, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    v10,
    L"%s%u",
    L"eApplicationAccountCommandLink",
    (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = CCommandWidget::Initialize<_lambda_c10328902b2b2aa80269a2088dbf7fc4_>(
                  (__int64)this,
                  a3,
                  (__int64)a4,
                  (__int64)v10[0],
                  &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)a2;
}
