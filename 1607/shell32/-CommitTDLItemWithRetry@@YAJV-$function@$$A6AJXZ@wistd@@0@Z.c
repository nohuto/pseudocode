/*
 * XREFs of ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x180124E0C
 * Callers:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180038EF8 (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     _lambda_1386917c2b0eefcf92d5aaca6b176d86_::operator() @ 0x1805642B8 (_lambda_1386917c2b0eefcf92d5aaca6b176d86_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AJXZ@wistd@@QEAA@XZ @ 0x180124EA4 (--1-$function@$$A6AJXZ@wistd@@QEAA@XZ.c)
 *     ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x180124F4C (--R-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ.c)
 */

__int64 __fastcall CommitTDLItemWithRetry(__int64 a1, __int64 a2)
{
  int v2; // ebx
  DWORD v5; // esi
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  v5 = 10;
  while ( 1 )
  {
    v6 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a1);
    v7 = v6;
    if ( v6 >= 0 )
      break;
    if ( v2 >= 5 )
    {
      v9 = 121LL;
      goto LABEL_10;
    }
    if ( ++v2 >= 2 )
    {
      Sleep(v5);
      v5 += 50;
    }
    v6 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 118LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v6);
      break;
    }
  }
  wistd::function<long (void)>::~function<long (void)>(a1);
  wistd::function<long (void)>::~function<long (void)>(a2);
  return v7;
}
