/*
 * XREFs of wil::ScopeExit__lambda_9365e20b8c0360873b243ee0894aca0f___ @ 0x180073694
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_9365e20b8c0360873b243ee0894aca0f___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0

  v2 = *a2;
  *(_BYTE *)(a1 + 88) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  v5 = a2[2];
  *(_OWORD *)(a1 + 16) = v4;
  v6 = a2[3];
  *(_OWORD *)(a1 + 32) = v5;
  v7 = a2[4];
  *(_OWORD *)(a1 + 48) = v6;
  *(_QWORD *)&v6 = *((_QWORD *)a2 + 10);
  *(_OWORD *)(a1 + 64) = v7;
  *(_QWORD *)(a1 + 80) = v6;
  return result;
}
