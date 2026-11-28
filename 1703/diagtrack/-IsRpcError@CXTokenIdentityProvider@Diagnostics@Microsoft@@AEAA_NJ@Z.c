/*
 * XREFs of ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800FC8B0
 * Callers:
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FC4AC (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800FC6A4 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(
        Microsoft::Diagnostics::CXTokenIdentityProvider *this,
        int a2)
{
  unsigned int v2; // edx
  int v3; // eax
  _BOOL8 result; // rax

  result = 1;
  if ( a2 != -2147417848 && a2 != -2147418094 && a2 != -2147418105 )
  {
    v2 = a2 - 1717;
    if ( v2 > 9 )
      return 0;
    v3 = 545;
    if ( !_bittest(&v3, v2) )
      return 0;
  }
  return result;
}
