/*
 * XREFs of ?SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z @ 0x180215CC8
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180214AF8 (-EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeDat.c)
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180215E0C (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 * Callees:
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 */

__int64 __fastcall SetBinaryToVariant(unsigned __int8 *Src, size_t Size, struct tagVARIANT *a3)
{
  size_t v4; // rbp
  SAFEARRAY *v7; // rax
  SAFEARRAY *v8; // rbx
  HRESULT v9; // edi
  void *v10; // rax
  SAFEARRAYBOUND rgsabound; // [rsp+50h] [rbp+18h] BYREF
  void *ppvData; // [rsp+58h] [rbp+20h] BYREF

  rgsabound.cElements = 0;
  ppvData = 0LL;
  v4 = (unsigned int)Size;
  rgsabound.lLbound = 0;
  if ( !a3 )
    return 2147942487LL;
  rgsabound.lLbound = 0;
  rgsabound.cElements = Size;
  v7 = SafeArrayCreate(0x11u, 1u, &rgsabound);
  v8 = v7;
  if ( v7 )
  {
    v9 = SafeArrayAccessData(v7, &ppvData);
    if ( v9 < 0 || (memcpy_0(ppvData, Src, v4), v9 = SafeArrayUnaccessData(v8), v9 < 0) )
    {
      v10 = ppvData;
    }
    else
    {
      v10 = 0LL;
      a3->llVal = (LONGLONG)v8;
      ppvData = 0LL;
      a3->vt = 8209;
      v8 = 0LL;
    }
    if ( v8 )
    {
      if ( v10 )
        SafeArrayUnaccessData(v8);
      SafeArrayDestroy(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
