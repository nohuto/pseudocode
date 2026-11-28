/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z @ 0x1801F1348
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801F3C84 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]> > *__fastcall wil::make_unique_nothrow<unsigned char [0]>(
        wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]> > *result,
        unsigned __int64 _Size)
{
  unsigned __int8 *v4; // rax
  unsigned __int8 *v5; // rbx
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]> > *v6; // rax

  v4 = (unsigned __int8 *)operator new[](_Size, &std::nothrow);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, _Size);
  else
    v5 = 0LL;
  v6 = result;
  result->_Myptr = v5;
  return v6;
}
