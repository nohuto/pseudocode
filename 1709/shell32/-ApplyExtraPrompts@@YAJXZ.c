/*
 * XREFs of ?ApplyExtraPrompts@@YAJXZ @ 0x180372F2C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800AEDA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180373680 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244E98 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x180372E08 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 */

__int64 ApplyExtraPrompts(void)
{
  int v0; // eax
  __int64 v1; // r8
  __int64 v2; // rbx
  unsigned int v3; // edi
  WCHAR **v5; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ApplyExtraApplicationAssociationPrompts();
  v2 = 0LL;
  v3 = v0;
  if ( v0 >= 0 )
  {
    v5 = off_18052B7D0;
    do
    {
      CAssocHandler::s_AdjustPromptCount(*v5, 0LL, v1, ASSOC_FILTER_NONE);
      ++v2;
      ++v5;
    }
    while ( v2 != (&unk_18052B9A8 >= (_UNKNOWN *)off_18052B7D0 ? 0x3B : 0) );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x14E,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v0);
    return v3;
  }
}
