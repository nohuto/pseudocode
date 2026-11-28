/*
 * XREFs of ?ApplyExtraPrompts@@YAJXZ @ 0x180403D2C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180404780 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802F41E8 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x180403C40 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 */

__int64 ApplyExtraPrompts(void)
{
  int v0; // eax
  __int64 v1; // r8
  unsigned int v2; // ebx
  WCHAR **v4; // rbx
  __int64 v5; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ApplyExtraApplicationAssociationPrompts();
  v2 = v0;
  if ( v0 >= 0 )
  {
    v4 = off_1805D8DF0;
    v5 = 53LL;
    do
    {
      CAssocHandler::s_AdjustPromptCount(*v4++, 0LL, v1, ASSOC_FILTER_NONE);
      --v5;
    }
    while ( v5 );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v0);
    return v2;
  }
}
