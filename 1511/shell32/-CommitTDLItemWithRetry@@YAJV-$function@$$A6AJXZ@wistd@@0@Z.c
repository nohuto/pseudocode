/*
 * XREFs of ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x180122C84
 * Callers:
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5798 (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     sub_18058F220 @ 0x18058F220 (sub_18058F220.c)
 * Callees:
 *     ??1?$function@$$A6AJXZ@wistd@@QEAA@XZ @ 0x180122D3C (--1-$function@$$A6AJXZ@wistd@@QEAA@XZ.c)
 *     ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x180122E14 (--R-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x180156DC0 (-NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18056F680 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z @ 0x18058EA8C (--$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z.c)
 */

__int64 __fastcall CommitTDLItemWithRetry(__int64 a1, __int64 a2)
{
  DWORD v4; // edi
  int v5; // ebx
  int v6; // eax
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-20h]
  char *v12; // [rsp+28h] [rbp-18h]
  char *v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char *v15; // [rsp+70h] [rbp+30h] BYREF
  int v16; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(v15) = 0;
  v16 = 0;
  LODWORD(v13) = 0;
  v4 = 10;
  while ( 1 )
  {
    v5 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a1);
    LODWORD(v13) = v5;
    v6 = (int)v15;
    if ( v5 >= 0 || (int)v15 >= 5 )
      break;
    LODWORD(v15) = (_DWORD)v15 + 1;
    if ( v6 + 1 >= 2 )
    {
      v16 += v4;
      Sleep(v4);
      v4 += 50;
    }
    v8 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a2);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 129LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)v9,
        v11);
      goto LABEL_5;
    }
  }
  if ( (int)v15 <= 0 )
  {
    if ( v5 >= 0 )
      goto LABEL_5;
    v9 = (unsigned int)v5;
    v10 = 146LL;
    goto LABEL_17;
  }
  if ( (int)v15 >= 2 )
    TileDataLayerItemWrappersTelemetry::DelayedRetry<long &,int &,int &>(&v13, &v15, &v16);
  else
    TileDataLayerItemWrappersTelemetry::NoDelayRetrySucceeded();
  v5 = (int)v13;
  if ( (int)v13 < 0 )
  {
    LODWORD(v12) = (_DWORD)v15;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8E,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v13,
      (int)"retries: %d",
      v12);
  }
LABEL_5:
  wistd::function<long (void)>::~function<long (void)>(a1);
  wistd::function<long (void)>::~function<long (void)>(a2);
  return (unsigned int)v5;
}
