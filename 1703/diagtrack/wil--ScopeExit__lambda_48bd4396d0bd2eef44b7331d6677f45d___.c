/*
 * XREFs of wil::ScopeExit__lambda_48bd4396d0bd2eef44b7331d6677f45d___ @ 0x180073A18
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_48bd4396d0bd2eef44b7331d6677f45d___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1

  v2 = *a2;
  *(_BYTE *)(a1 + 72) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  v5 = a2[2];
  *(_OWORD *)(a1 + 16) = v4;
  v6 = a2[3];
  *(_OWORD *)(a1 + 32) = v5;
  *(_QWORD *)&v5 = *((_QWORD *)a2 + 8);
  *(_OWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 64) = v5;
  return result;
}
