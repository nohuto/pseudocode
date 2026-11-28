/*
 * XREFs of ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18022C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x18022C4A0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x18022F6F8 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x1802360D4 (-_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804F6E20 (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall CCDBurn::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  struct _CMINVOKECOMMANDINFO *v6; // rdx
  int v7; // r8d
  int v8; // r9d
  int v9; // [rsp+40h] [rbp+18h] BYREF

  result = SHMapICIVerbToCmdID(a2, &off_18067AF50, &v9);
  if ( (int)result >= 0 )
  {
    if ( v9 == 1 )
    {
      result = CCDBurn::InitNew(this + 6, v5);
      if ( (int)result >= 0 )
        return CCDBurn::_PrepWiz((CCDBurn *)(this - 3), v6, v7, v8);
    }
    else if ( v9 == 2 )
    {
      return CCDBurn::_CleanUp((CCDBurn *)(this - 3), a2, 1);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
