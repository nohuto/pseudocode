/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802BF210
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801ACC50 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802BFB08 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::InvokeCommand(COpenFileLocationMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  int v5; // edx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180529EF0, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      return 2147500037LL;
    }
    else
    {
      LOBYTE(v5) = (a2->fMask & 0x50000000) == 0;
      return COpenFileLocationMenu::_OpenFileLocation((COpenFileLocationMenu *)((char *)this - 16), v5);
    }
  }
  return result;
}
