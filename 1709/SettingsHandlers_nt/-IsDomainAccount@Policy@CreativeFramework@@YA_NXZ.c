/*
 * XREFs of ?IsDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180089458
 * Callers:
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18008731C (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // bl
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  v2 = LsaLookupUserAccountType(0LL, &v5) | 0x10000000;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      34LL,
      (__int64)"internal\\onecoreuapshell\\inc\\creativeframeworkbusinesspolicy.h",
      (const char *)(unsigned int)v2);
  if ( ((v5 - 2) & 0xFFFFFFFC) == 0 && v5 != 4 )
    return 1;
  return v1;
}
