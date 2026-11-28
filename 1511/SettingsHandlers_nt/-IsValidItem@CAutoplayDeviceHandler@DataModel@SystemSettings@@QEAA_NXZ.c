/*
 * XREFs of ?IsValidItem@CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800456EC
 * Callers:
 *     ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800453C0 (-GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::IsValidItem(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  char v1; // bl
  __int64 v2; // rdi
  _WORD *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *((_BYTE *)this + 184);
  if ( v1 )
  {
    v2 = *((_QWORD *)this + 24);
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    if ( (*(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v2 + 72LL))(v2, &v4) < 0 || !v4 || (v1 = 1, !*v4) )
      v1 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  }
  return v1;
}
