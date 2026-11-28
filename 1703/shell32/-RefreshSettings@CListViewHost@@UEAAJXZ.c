/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800C9140
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18003B79C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18008DD20 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800C9D30 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  int v2; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+30h] [rbp-48h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (char *)this + 724);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v7, 0x1000008u, 0);
  if ( (*((_BYTE *)&v7 + 28) & 0x10) == 0 || (*((_BYTE *)this + 724) & 2) != 0 )
    v2 = 0;
  else
    v2 = 32;
  *((_DWORD *)this + 194) &= ~0x20u;
  *((_DWORD *)this + 194) |= v2;
  if ( ((_BYTE)this[115] & 0x20) != 0 )
  {
    *((_DWORD *)this + 194) &= ~0x10u;
  }
  else
  {
    v6 = IsEncryptedFileOverlayEnabled() == 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v6);
    *((_DWORD *)this + 194) ^= (*((_DWORD *)this + 194) ^ (16 * v6)) & 0x10;
  }
  if ( !this[105] )
    return 0LL;
  v4 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), ((_DWORD)this[97] & 0x20) != 0);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x11FA,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
