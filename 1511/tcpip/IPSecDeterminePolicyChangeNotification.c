/*
 * XREFs of IPSecDeterminePolicyChangeNotification @ 0x1C01EE318
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C01F8CE8 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C01F9B30 (IPSecGetAhSaFramingRequirements.c)
 */

unsigned __int64 __fastcall IPSecDeterminePolicyChangeNotification(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // edi
  unsigned __int64 result; // rax
  int v6; // r14d
  __int64 v7; // r12
  __int64 v8; // r13
  int *v9; // rcx
  int v10; // eax
  bool v11; // zf
  const IN6_ADDR *v12; // r8
  char v13; // cl
  const IN6_ADDR *v14; // rax
  int v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  int v17; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+4Ch] [rbp-34h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int32 v25; // [rsp+C8h] [rbp+48h] BYREF
  unsigned __int32 v26; // [rsp+D0h] [rbp+50h] BYREF
  int v27; // [rsp+D8h] [rbp+58h] BYREF

  v15 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 184);
    if ( v3 == *(_DWORD *)(a2 + 184) )
    {
      v4 = 0;
      result = (unsigned int)(4 - *(_DWORD *)(a1 + 120));
      v6 = *(_DWORD *)(a1 + 120) != 4 ? 0x29 : 0;
      if ( !v3 )
        return result;
      v7 = *(_QWORD *)(a1 + 192);
      v8 = *(_QWORD *)(a2 + 192);
      while ( 1 )
      {
        v9 = (int *)(v7 + 16LL * v4);
        v10 = *v9;
        if ( *v9 != *(_DWORD *)(v8 + 16LL * v4) )
          break;
        v26 = 0;
        v25 = 0;
        v20 = 0;
        v18 = 0;
        v27 = 0;
        v16 = 0;
        v19 = 0;
        v17 = 0;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        if ( v10 == 1 )
        {
          IPSecGetAhSaFramingRequirements(
            (_DWORD)v9,
            v6,
            (unsigned int)&v26,
            (unsigned int)&v15,
            (__int64)&v25,
            (__int64)&v21);
          IPSecGetAhSaFramingRequirements(
            v8 + 16 * v4,
            v6,
            (unsigned int)&v27,
            (unsigned int)&v15,
            (__int64)&v16,
            (__int64)&v22);
          a2 = v26;
          if ( v27 != v26 )
            break;
          result = v25;
          v11 = v16 == v25;
        }
        else
        {
          IPSecGetEspSaFramingRequirements(
            (_DWORD)v9,
            (unsigned int)&v26,
            (unsigned int)&v18,
            (unsigned int)&v20,
            (__int64)&v25,
            (__int64)&v21,
            (__int64)&v23);
          IPSecGetEspSaFramingRequirements(
            v8 + 16 * v4,
            (unsigned int)&v27,
            (unsigned int)&v17,
            (unsigned int)&v19,
            (__int64)&v25,
            (__int64)&v22,
            (__int64)&v24);
          if ( v27 != v26 || v17 != v18 )
            break;
          result = v20;
          v11 = v19 == v20;
        }
        if ( !v11 )
          break;
        if ( ++v4 >= v3 )
          return result;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    v12 = (const IN6_ADDR *)&v26;
    v26 = _byteswap_ulong(*(_DWORD *)(a1 + 940));
    v13 = 0;
    v25 = _byteswap_ulong(*(_DWORD *)(a1 + 944));
    v14 = (const IN6_ADDR *)&v25;
  }
  else
  {
    v14 = (const IN6_ADDR *)(a1 + 956);
    v13 = 41;
    v12 = (const IN6_ADDR *)(a1 + 940);
  }
  return (unsigned __int64)IpInvalidatePathCachedInformation(v13, a2, v12, 0, v14, 0);
}
