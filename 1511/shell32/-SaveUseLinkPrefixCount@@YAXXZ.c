/*
 * XREFs of ?SaveUseLinkPrefixCount@@YAXXZ @ 0x180280FE4
 * Callers:
 *     ?CheckShortcutRename@@YAXPEBG0@Z @ 0x18028044C (-CheckShortcutRename@@YAXPEBG0@Z.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18028102C (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SaveUseLinkPrefixCount(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix(a1) >= 0 )
  {
    v2 = Global_WindowsStorage_iUseLinkPrefix(v1);
    SKSetValueW(1LL, 0LL, L"link", 3LL, v2, 4);
  }
}
