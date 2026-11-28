/*
 * XREFs of ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180194FFC
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180195430 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::ProtocolToActionMapping(
        const wchar_t *pszUriScheme,
        wchar_t **ppszActionName)
{
  ActionCastMapping *v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned int v6; // esi
  unsigned int v7; // edx
  void *v8; // rcx
  const wchar_t *pszActionName; // r8
  unsigned __int64 bIgnoreCase; // [rsp+20h] [rbp-28h]

  v2 = `anonymous namespace'::c_ActionCastMapping;
  *ppszActionName = 0LL;
  v3 = -1LL;
  v6 = -2147023728;
  while ( CompareStringOrdinal(v2->pszUriScheme, -1, pszUriScheme, -1, 1) != 2 )
  {
    if ( ++v2 == (ActionCastMapping *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return v6;
  }
  pszActionName = v2->pszActionName;
  do
    ++v3;
  while ( pszActionName[v3] );
  return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszActionName, v3, bIgnoreCase, ppszActionName);
}
