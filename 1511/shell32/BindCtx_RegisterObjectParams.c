/*
 * XREFs of BindCtx_RegisterObjectParams @ 0x1800C82D0
 * Callers:
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800791DC (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18027C0F0 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802EE094 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038995C (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180450DF8 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParams(IBindCtx *a1, __int64 a2, unsigned int a3, CThreadBindCtx **a4)
{
  unsigned int v4; // eax
  unsigned int v5; // ebp
  LPBC v8; // rdi
  HRESULT v9; // esi
  struct IUnknown *v10; // r15
  unsigned __int16 *v11; // r12
  LPBC ppbc; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v4 = a3;
  v5 = 0;
  ppbc = a1;
  v8 = a1;
  v9 = 1;
  while ( v5 < v4 )
  {
    v10 = *(struct IUnknown **)(a2 + 16LL * v5 + 8);
    v11 = *(unsigned __int16 **)(a2 + 16LL * v5);
    if ( v8 )
    {
      ((void (__fastcall *)(LPBC))v8->lpVtbl->AddRef)(v8);
LABEL_5:
      v9 = BindCtx_AddObjectParam((CThreadBindCtx *)ppbc, v11, v10);
      if ( v9 < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
      goto LABEL_7;
    }
    v9 = CreateBindCtx(0, &ppbc);
    if ( v9 >= 0 )
      goto LABEL_5;
LABEL_7:
    v8 = ppbc;
    if ( v9 >= 0 )
    {
      if ( v5 )
      {
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        v8 = ppbc;
      }
      else
      {
        *a4 = (CThreadBindCtx *)ppbc;
      }
    }
    v4 = a3;
    ++v5;
    if ( v9 < 0 )
      break;
  }
  if ( v9 < 0 )
    SafeRelease<IBindCtx>(a4);
  return (unsigned int)v9;
}
