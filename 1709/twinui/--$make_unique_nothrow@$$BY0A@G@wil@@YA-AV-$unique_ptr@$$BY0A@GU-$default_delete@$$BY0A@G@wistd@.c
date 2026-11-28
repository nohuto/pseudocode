/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x1801D27D8
 * Callers:
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1800F6EA4 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801D386C (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *__fastcall wil::make_unique_nothrow<unsigned short [0]>(
        wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *result,
        unsigned __int64 _Size)
{
  unsigned __int64 v3; // rsi
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *v6; // rax

  v3 = 2 * _Size;
  if ( !is_mul_ok(_Size, 2uLL) )
    v3 = -1LL;
  v4 = (wchar_t *)operator new[](v3, &std::nothrow);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, v3);
  else
    v5 = 0LL;
  v6 = result;
  result->_Myptr = v5;
  return v6;
}
