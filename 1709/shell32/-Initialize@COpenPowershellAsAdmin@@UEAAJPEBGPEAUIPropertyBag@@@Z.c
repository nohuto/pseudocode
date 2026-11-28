/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802E64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009D78C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1802E6200 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802E6460 (-Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  __int64 result; // rax
  int v5; // ebx
  char *v6; // rcx
  signed __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int16 v10; // r9
  char *v11; // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  result = COpenCmdPromptAsAdmin::Initialize((COpenCmdPromptAsAdmin *)this, a2, a3);
  if ( (int)result >= 0 )
  {
    memset(v12, 0, 24);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v12,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\PowerShell\\3",
           (__int64)L"ConsoleHostShortcutTarget");
    if ( v5 >= 0 )
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v12[0], pszPath, 260LL) )
      {
        v5 = -2147467259;
LABEL_18:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
        return (unsigned int)v5;
      }
      if ( !PathFileExistsW(pszPath) )
        goto LABEL_8;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)(this + 1),
             (__int64)pszPath,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v5 != -2147024894 )
    {
LABEL_16:
      if ( v5 >= 0 )
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               this + 1,
               (__int64)L" -noexit -command Set-Location -literalPath '%V'",
               0x30uLL);
      goto LABEL_18;
    }
LABEL_8:
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           this + 1,
           0xAuLL);
    if ( v5 >= 0 )
    {
      v6 = (char *)this[1];
      v7 = (char *)L"powershell" - v6;
      v8 = 11LL;
      do
      {
        v9 = v8 - 1;
        if ( v8 == 1 )
          break;
        v10 = *(_WORD *)&v6[v7];
        if ( !v10 )
          break;
        *(_WORD *)v6 = v10;
        --v8;
        v6 += 2;
      }
      while ( v9 );
      v11 = v6 - 2;
      if ( v8 )
        v11 = v6;
      *(_WORD *)v11 = 0;
      this[2] = (LPVOID)10;
    }
    goto LABEL_16;
  }
  return result;
}
