/*
 * XREFs of ?GetExpansionProperties@CAppsFolder@@UEAAJPEAPEAUIPropertyKeyStore@@@Z @ 0x1803E9850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::GetExpansionProperties(CAppsFolder *this, struct IPropertyKeyStore **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PSCreatePropertyKeyStore(&unk_1806B9470, 4LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3DC,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
