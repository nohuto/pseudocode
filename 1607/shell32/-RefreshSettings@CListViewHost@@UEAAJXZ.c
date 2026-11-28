/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800BCC10
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B5E70 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18010FF4C (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  bool v2; // al
  IUnknown *v3; // rcx
  int v5; // [rsp+30h] [rbp-48h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (char *)this + 152);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v6, 0x1000008u, 0);
  v2 = (*((_BYTE *)&v6 + 28) & 0x10) != 0 && ((_BYTE)this[19] & 2) == 0;
  *((_DWORD *)this + 52) &= ~0x20u;
  *((_DWORD *)this + 52) |= 32 * v2;
  if ( (*((_BYTE *)this + 284) & 0x20) != 0 )
  {
    *((_DWORD *)this + 52) &= ~0x10u;
  }
  else
  {
    v5 = !IsEncryptedFileOverlayEnabled();
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v5);
    *((_DWORD *)this + 52) ^= (*((_DWORD *)this + 52) ^ (16 * v5)) & 0x10;
  }
  v3 = this[34];
  if ( v3 )
    ((void (__fastcall *)(IUnknown *, _QWORD))v3->lpVtbl[1].QueryInterface)(v3, (*((_DWORD *)this + 52) >> 5) & 1);
  return 0LL;
}
