/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f70ad31d0fc547cb823f15dfe28c5241_@@@details@wil@@QEAA@XZ @ 0x1802756F8
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$2 @ 0x1801FAB12 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$2.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@BroadcastDVRTraceProvider@@KAPEAV1@XZ @ 0x1801A21DC (-Instance@BroadcastDVRTraceProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_f70ad31d0fc547cb823f15dfe28c5241_>::~ScopeExitFn<_lambda_f70ad31d0fc547cb823f15dfe28c5241_>(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+5Ch] [rbp-2Ch]
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(_QWORD *)a1 + 76LL;
    v3 = (const struct _TlgProvider_t *)*((_QWORD *)BroadcastDVRTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v3 > 5u )
    {
      if ( TlgKeywordOn(v3, 0x400000000000uLL) )
      {
        v8 = 0;
        v11 = 0;
        v7 = 4;
        v10 = 4;
        v6 = v2;
        v9 = v1;
        TlgWrite(v4, &unk_180684A6F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
