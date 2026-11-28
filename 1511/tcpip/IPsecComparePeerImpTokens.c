/*
 * XREFs of IPsecComparePeerImpTokens @ 0x1C01F78E8
 * Callers:
 *     IPsecComparePeerTokens @ 0x1C01F7A0C (IPsecComparePeerTokens.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0144C84 (WfpAleVerifyIdentitiesEqual.c)
 *     IPsecGetPeerTokensFromIdForType @ 0x1C01F802C (IPsecGetPeerTokensFromIdForType.c)
 */

__int64 __fastcall IPsecComparePeerImpTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v7; // edi
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v12; // rbx
  BOOLEAN v13[4]; // [rsp+20h] [rbp-49h] BYREF
  int v14; // [rsp+24h] [rbp-45h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-41h] BYREF
  _DWORD v16[12]; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v17[12]; // [rsp+60h] [rbp-9h] BYREF

  v15 = 0;
  memset(v16, 0, sizeof(v16));
  v13[0] = 0;
  v7 = 1;
  v14 = 0;
  memset(v17, 0, sizeof(v17));
  IPsecGetPeerTokensFromIdForType(a2, a2, &v14, v17);
  IPsecGetPeerTokensFromIdForType(a3, v9, &v15, v16);
  v10 = v15;
  if ( v15 && *(_QWORD *)(a2 + 24) )
    return 0;
  if ( v14 || !v15 )
  {
    if ( (a4 & 0x80000) != 0 )
      return v7;
    if ( v14 == v15 )
    {
      v12 = 0LL;
      if ( !v15 )
        return v7;
      while ( *(_QWORD *)&v17[6 * v12 + 4] == *(_QWORD *)&v16[6 * v12 + 4]
           || !(unsigned int)WfpAleVerifyIdentitiesEqual((__int64)&v17[6 * v12 + 4], (__int64)&v16[6 * v12 + 4], 0, v13)
           && v13[0] )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= v10 )
          return v7;
      }
    }
    return 0;
  }
  if ( (a1 & 1) != 0 )
    return 0;
  return v7;
}
