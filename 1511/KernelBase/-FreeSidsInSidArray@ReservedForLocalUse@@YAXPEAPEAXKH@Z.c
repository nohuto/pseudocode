/*
 * XREFs of ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800265C0
 * Callers:
 *     AppXGetPackageCapabilities @ 0x1800363C0 (AppXGetPackageCapabilities.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 */

void __fastcall ReservedForLocalUse::FreeSidsInSidArray(HLOCAL *this, void **a2)
{
  __int64 v3; // rdi

  if ( (_DWORD)a2 )
  {
    v3 = (unsigned int)a2;
    do
    {
      if ( *this )
        LocalFree(*this);
      *this++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
}
