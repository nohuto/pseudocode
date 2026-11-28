/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800EB1F0
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180086160 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x1800A2F80 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  bool v2; // al
  IUnknown *v3; // rsi
  __int64 v5; // r9
  BOOL v6; // [rsp+30h] [rbp-48h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+38h] [rbp-40h] BYREF
  void *v8; // [rsp+58h] [rbp-20h] BYREF

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &v8) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v8 + 32LL))(v8, (char *)this + 152);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SHGetSetSettings(&v7, 0x1000008u, 0);
  v2 = (*((_BYTE *)&v7 + 28) & 0x10) != 0 && ((_BYTE)this[19] & 2) == 0;
  *((_DWORD *)this + 52) &= ~0x20u;
  *((_DWORD *)this + 52) |= 32 * v2;
  if ( (*((_BYTE *)this + 284) & 0x20) != 0 )
  {
    *((_DWORD *)this + 52) &= ~0x10u;
  }
  else
  {
    v6 = IsEncryptedFileOverlayEnabled() == 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      v5,
      &v6);
    *((_DWORD *)this + 52) ^= (*((_DWORD *)this + 52) ^ (16 * v6)) & 0x10;
  }
  v3 = this[34];
  if ( v3 )
    ((void (__fastcall *)(IUnknown *, _QWORD))v3->lpVtbl[1].QueryInterface)(this[34], (*((_DWORD *)this + 52) >> 5) & 1);
  return 0LL;
}
