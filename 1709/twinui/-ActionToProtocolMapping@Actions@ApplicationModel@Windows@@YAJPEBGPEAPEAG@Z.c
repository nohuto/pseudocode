/*
 * XREFs of ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18016B960
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18016C720 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::ActionToProtocolMapping(
        const wchar_t *pszActionName,
        wchar_t **ppszUriScheme)
{
  ActionCastMapping *v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned int v6; // esi
  unsigned int v7; // edx
  void *v8; // rcx
  const wchar_t *pszUriScheme; // r8
  unsigned __int64 bIgnoreCase; // [rsp+20h] [rbp-28h]

  v2 = `anonymous namespace'::c_ActionCastMapping;
  *ppszUriScheme = 0LL;
  v3 = -1LL;
  v6 = -2147023728;
  while ( CompareStringOrdinal(v2->pszActionName, -1, pszActionName, -1, 1) != 2 )
  {
    if ( ++v2 == (ActionCastMapping *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return v6;
  }
  pszUriScheme = v2->pszUriScheme;
  do
    ++v3;
  while ( pszUriScheme[v3] );
  return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszUriScheme, v3, bIgnoreCase, ppszUriScheme);
}
