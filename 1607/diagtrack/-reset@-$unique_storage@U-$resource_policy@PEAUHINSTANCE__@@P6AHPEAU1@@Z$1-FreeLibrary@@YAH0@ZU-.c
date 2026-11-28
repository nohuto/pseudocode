/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18003FF38
 * Callers:
 *     ?LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F464 (-LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadNetApi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F4A4 (-LoadNetApi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A97B0 (-LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        HMODULE *a1,
        HMODULE a2)
{
  HMODULE v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    FreeLibrary(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
