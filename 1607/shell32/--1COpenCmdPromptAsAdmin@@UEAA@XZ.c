/*
 * XREFs of ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x18037D40C
 * Callers:
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x18037D440 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
