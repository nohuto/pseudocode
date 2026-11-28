/*
 * XREFs of ?StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1802320C8
 * Callers:
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@@Z @ 0x180231FF0 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CAE98 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@W4PayloadType@@K@Z @ 0x180230EFC (-OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SessionIdStore::StoreSessionId(HKEY a1, __int64 a2, const WCHAR *a3, const BYTE *a4)
{
  const BYTE *v6; // rcx
  __int64 v7; // rax
  unsigned __int32 v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = a1;
  SessionIdStore::OpenSessionIdStoreKeyForPayloadType(&hKey);
  if ( *((_QWORD *)a4 + 3) < 8uLL )
    v6 = a4;
  else
    v6 = *(const BYTE **)a4;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&v6[2 * v7] );
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const BYTE **)a4;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v8 = RegSetValueExW(hKey, a3, 0, 1u, a4, 2 * v7 + 2);
  if ( v8 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      24LL,
      (__int64)"shell\\inc\\cbswrappers\\sessionidstore.h",
      (const char *)v8);
  if ( hKey )
    RegCloseKey(hKey);
}
