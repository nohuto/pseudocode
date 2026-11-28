/*
 * XREFs of ?IsValidItem@CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800906B0
 * Callers:
 *     ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800902B0 (-GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::IsValidItem(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  char v1; // bl
  __int64 v2; // rbx
  _WORD *v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  v1 = *((_BYTE *)this + 216);
  if ( v1 )
  {
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    v2 = *((_QWORD *)this + 28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    if ( (*(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v2 + 72LL))(v2, &v4) < 0 || !v4 || (v1 = 1, !*v4) )
      v1 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  }
  return v1;
}
