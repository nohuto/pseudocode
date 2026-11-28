/*
 * XREFs of _lambda_48bd4396d0bd2eef44b7331d6677f45d_::operator() @ 0x1800F5324
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 *     wil::details::ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___::_ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___ @ 0x1800CBBF0 (wil--details--ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___--_ScopeExitFn__lambda_48bd.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall lambda_48bd4396d0bd2eef44b7331d6677f45d_::operator()(__int64 a1)
{
  _BYTE *result; // rax

  if ( **(_BYTE **)a1 )
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL) = **(_DWORD **)(a1 + 16);
  if ( **(_BYTE **)(a1 + 24) )
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 20LL) = **(_DWORD **)(a1 + 16);
  if ( **(_BYTE **)(a1 + 40) )
    *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) = **(_DWORD **)(a1 + 16);
  result = *(_BYTE **)(a1 + 56);
  if ( *result )
  {
    result = (_BYTE *)**(unsigned int **)(a1 + 16);
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 20LL) = (_DWORD)result;
  }
  return result;
}
