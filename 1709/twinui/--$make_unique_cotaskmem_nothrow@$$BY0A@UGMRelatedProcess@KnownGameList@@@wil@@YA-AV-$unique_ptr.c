/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1801D2750
 * Callers:
 *     ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08 (-GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D32B0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *__fastcall wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *result,
        unsigned __int64 size)
{
  unsigned __int64 v3; // rsi
  KnownGameList::GMRelatedProcess *v4; // rax
  KnownGameList::GMRelatedProcess *v5; // rbx
  KnownGameList::GMRelatedProcess *v6; // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( size > 0x421084210842108LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x122Fu, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  v3 = size;
  v4 = (KnownGameList::GMRelatedProcess *)CoTaskMemAlloc(62 * size);
  result->_Myptr = v4;
  v5 = v4;
  if ( v4 )
  {
    v6 = &v4[v3];
    if ( v4 != v6 )
    {
      do
      {
        if ( v5 )
          memset_0(v5, 0, sizeof(KnownGameList::GMRelatedProcess));
        ++v5;
      }
      while ( v5 != v6 );
    }
  }
  return result;
}
