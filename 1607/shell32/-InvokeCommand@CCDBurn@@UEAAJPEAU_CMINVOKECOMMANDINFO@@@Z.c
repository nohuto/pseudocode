/*
 * XREFs of ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18026D690
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180194408 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x18026D490 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x18027086C (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x180276F84 (-_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 */

__int64 __fastcall CCDBurn::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  struct _CMINVOKECOMMANDINFO *v6; // rdx
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805D5030, &v9);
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
