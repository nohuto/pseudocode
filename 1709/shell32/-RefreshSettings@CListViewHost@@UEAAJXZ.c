/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18005BA50
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180054B7C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18005C614 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18006D604 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  int v2; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-58h]
  int v7; // [rsp+30h] [rbp-48h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (char *)this + 716);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v8, 0x1000008u, 0);
  if ( (*((_BYTE *)&v8 + 28) & 0x10) == 0 || (*((_BYTE *)this + 716) & 2) != 0 )
    v2 = 0;
  else
    v2 = 8;
  *((_DWORD *)this + 192) &= ~8u;
  *((_DWORD *)this + 192) |= v2;
  if ( ((_BYTE)this[114] & 0x20) != 0 )
  {
    *((_DWORD *)this + 192) &= ~4u;
  }
  else
  {
    v7 = !IsEncryptedFileOverlayEnabled();
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v7);
    *((_DWORD *)this + 192) ^= (*((_DWORD *)this + 192) ^ (4 * v7)) & 4;
  }
  if ( !this[104] )
    return 0LL;
  v4 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), ((_DWORD)this[96] & 8) != 0);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x114B,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4,
    v6);
  return v5;
}
