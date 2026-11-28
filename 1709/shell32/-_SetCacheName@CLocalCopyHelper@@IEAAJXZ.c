/*
 * XREFs of ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ @ 0x1802C0760
 * Callers:
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1802C0700 (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::_SetCacheName(CLocalCopyHelper *this, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int16 **v4; // r14
  int v5; // esi
  const WCHAR *v6; // rax
  LPWSTR ExtensionW; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(*((_QWORD *)this + 5) + 2 * v2) );
  v4 = (unsigned __int16 **)((char *)this + 48);
  v5 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, a2, L"temp:", v2 + 6, 1LL, (STRSAFE_LPWSTR *)this + 6);
  if ( v5 >= 0 )
  {
    StringCchCatW(*v4, v2 + 6, *((char **)this + 5));
    if ( UrlIsW(*((PCWSTR *)this + 5), URLIS_URL) )
      v6 = StrRChrW(*((PCWSTR *)this + 5), 0LL, 0x2Fu);
    else
      v6 = (const WCHAR *)*((_QWORD *)this + 5);
    if ( v6 )
    {
      ExtensionW = PathFindExtensionW(v6);
      *((_QWORD *)this + 7) = ExtensionW;
      if ( *ExtensionW )
        *((_QWORD *)this + 7) = ExtensionW + 1;
    }
  }
  return (unsigned int)v5;
}
