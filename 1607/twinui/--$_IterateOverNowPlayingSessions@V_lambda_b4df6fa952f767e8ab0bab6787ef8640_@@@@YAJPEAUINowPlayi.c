/*
 * XREFs of ??$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@Z @ 0x1802EDA38
 * Callers:
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1802F0EF0 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator() @ 0x1802EE560 (_lambda_b4df6fa952f767e8ab0bab6787ef8640_--operator().c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall _IterateOverNowPlayingSessions<_lambda_b4df6fa952f767e8ab0bab6787ef8640_>(void *a1, __int64 a2)
{
  LPVOID v3; // rcx
  int NowPlayingSessionManager; // edi
  unsigned __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // eax
  unsigned __int64 i; // rbx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned __int64 v15; // [rsp+38h] [rbp-8h]
  unsigned int v16; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  ppv = a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ppv);
  v3 = ppv;
  if ( !ppv )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    NowPlayingSessionManager = _GetNowPlayingSessionManager(&ppv);
    if ( NowPlayingSessionManager < 0 )
      goto LABEL_13;
    v3 = ppv;
  }
  NowPlayingSessionManager = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, __int64 *))(*(_QWORD *)v3 + 56LL))(
                               v3,
                               &v16,
                               &v18);
  if ( NowPlayingSessionManager >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = v16;
    v6 = v18;
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v12);
    v7 = 0LL;
    v12 = v6;
    v13 = v5;
    v15 = v5;
    do
    {
      if ( (unsigned int)v7 >= v16 )
        break;
      v8 = lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator()(a2, *(_QWORD *)(v18 + 8 * v7));
      v7 = (unsigned int)(v7 + 1);
      NowPlayingSessionManager = v8;
    }
    while ( v8 >= 0 );
    for ( i = 0LL; i < v5; ++i )
    {
      v10 = *(_QWORD *)(v6 + 8 * i);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v12);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v12);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)NowPlayingSessionManager;
}
