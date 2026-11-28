/*
 * XREFs of sub_180111898 @ 0x180111898
 * Callers:
 *     sub_18011187C @ 0x18011187C (sub_18011187C.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180111898(__int64 a1)
{
  __int64 v1; // rdi
  DWORD v2; // ebx
  DWORD i; // edx
  int v5; // eax
  _DWORD v6[4]; // [rsp+20h] [rbp-378h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-368h] BYREF
  void *retaddr; // [rsp+398h] [rbp+0h]

  v6[0] = 0;
  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 168), v6);
    if ( v5 < 0 )
      sub_180145174(
        retaddr,
        644LL,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (unsigned int)v5);
  }
  else
  {
    DisplayDevice.cb = 840;
    memset(DisplayDevice.DeviceName, 0, 0x344uLL);
    v2 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); i = v2 )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
        ++v6[0];
      ++v2;
    }
  }
  return v6[0];
}
