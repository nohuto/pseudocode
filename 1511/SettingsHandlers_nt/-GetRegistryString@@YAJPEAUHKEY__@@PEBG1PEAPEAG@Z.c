/*
 * XREFs of ?GetRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180215A60
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180214AF8 (-EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeDat.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetRegistryString(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned __int16 **a4)
{
  unsigned int v4; // ebx
  BYTE *v5; // rdi
  LSTATUS v8; // eax
  bool v9; // cc
  unsigned __int64 v10; // rsi
  size_t v11; // rax
  BYTE *v12; // rax
  unsigned __int16 *v13; // rax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF

  v4 = 0;
  Type = 1;
  hKey = 0LL;
  v5 = 0LL;
  cbData = 0;
  if ( !a1 || !a4 )
  {
    v4 = -2147024809;
    goto LABEL_18;
  }
  v8 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &hKey);
  v9 = v8 <= 0;
  if ( v8 )
    goto LABEL_5;
  v8 = RegQueryValueExW(hKey, a3, 0LL, &Type, 0LL, &cbData);
  v9 = v8 <= 0;
  if ( v8 )
    goto LABEL_5;
  if ( Type != 1 )
  {
    v4 = -2147418113;
    goto LABEL_18;
  }
  v10 = ((unsigned __int64)cbData >> 1) + 1;
  v11 = 2 * v10;
  if ( !is_mul_ok(v10, 2uLL) )
    v11 = -1LL;
  v12 = (BYTE *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v12;
  if ( !v12 )
    goto LABEL_15;
  memset_0(v12, 0, v10);
  v8 = RegQueryValueExW(hKey, a3, 0LL, &Type, v5, &cbData);
  v9 = v8 <= 0;
  if ( v8 )
  {
LABEL_5:
    if ( v9 )
      v4 = v8;
    else
      v4 = (unsigned __int16)v8 | 0x80070000;
  }
  else
  {
    v13 = (unsigned __int16 *)SysAllocString((const OLECHAR *)v5);
    if ( !v13 )
    {
LABEL_15:
      v4 = -2147024882;
      goto LABEL_18;
    }
    *a4 = v13;
  }
LABEL_18:
  SysFreeString(0LL);
  if ( v5 )
    operator delete[](v5);
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
