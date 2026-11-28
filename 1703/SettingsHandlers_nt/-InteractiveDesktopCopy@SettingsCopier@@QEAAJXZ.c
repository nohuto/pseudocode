/*
 * XREFs of ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x18023E8EC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x18023CAC0 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18023E634 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x18023E9AC (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x18023EAF8 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsCopier::InteractiveDesktopCopy(SettingsCopier *this)
{
  unsigned int v2; // edx
  unsigned int v3; // ebx
  SettingsCopier *v5; // rcx
  unsigned int v6; // r8d
  HKEY v7[3]; // [rsp+28h] [rbp-38h] BYREF
  HKEY v8[4]; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  if ( !(unsigned int)StartList::IsInteractiveUser() )
    return 2147500037LL;
  memset(v8, 0, 24);
  if ( (int)SettingsCopier::OpenUserConfigKey((struct ATL::CRegKey *)v8, v2) >= 0 )
  {
    memset(v7, 0, sizeof(v7));
    if ( SettingsCopier::OpenSessionKey(v5, (struct ATL::CRegKey *)v7, v6) < 0
      || (int)SettingsCopier::CopyATSettings(this, v8, v7) < 0 )
    {
      v3 = -2147467259;
    }
    ATL::CRegKey::Close(v7);
  }
  else
  {
    v3 = -2147467259;
  }
  ATL::CRegKey::Close(v8);
  return v3;
}
