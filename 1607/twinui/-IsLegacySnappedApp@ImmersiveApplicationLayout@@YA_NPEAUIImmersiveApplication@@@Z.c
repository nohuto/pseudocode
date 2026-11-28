/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x180579258
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x1804D3E00 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1805791FC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(
        ImmersiveApplicationLayout *this,
        struct IImmersiveApplication *a2)
{
  char v3; // bl
  _BYTE v5[24]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-30h]

  v3 = 1;
  if ( !(*(unsigned int (__fastcall **)(ImmersiveApplicationLayout *, _QWORD))(*(_QWORD *)this + 328LL))(this, 0LL) )
    return 0;
  if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, _BYTE *))(*(_QWORD *)this + 216LL))(this, v5) >= 0 )
    return v6 == 2;
  return v3;
}
