/*
 * XREFs of ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180017B24
 * Callers:
 *     GetSettingsEnvironmentInstance @ 0x180017A00 (GetSettingsEnvironmentInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::swap(
        __int64 a1,
        HMODULE *a2)
{
  HMODULE v2; // rbx
  HMODULE v4; // rbp
  DWORD LastError; // edi
  char v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = hLibModule;
  hLibModule = 0LL;
  if ( &hLibModule != a2 )
  {
    hLibModule = *a2;
    *a2 = 0LL;
  }
  if ( a2 != (HMODULE *)&v6 )
  {
    v4 = *a2;
    if ( *a2 )
    {
      LastError = GetLastError();
      FreeLibrary(v4);
      SetLastError(LastError);
    }
    *a2 = v2;
    v2 = 0LL;
  }
  if ( v2 )
    FreeLibrary(v2);
}
