/*
 * XREFs of Ipv6pDeferredAuthenticateOptions @ 0x1C0177F00
 * Callers:
 *     <none>
 * Callees:
 *     IpSecAhProcessData @ 0x1C01FA238 (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv6pDeferredAuthenticateOptions(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  int v5; // r14d
  __int64 result; // rax
  unsigned __int8 *v7; // rdx
  unsigned __int8 *v8; // rbx
  int v9; // edi
  unsigned __int8 v10; // al
  unsigned __int8 *v11; // rbx
  int v12; // esi
  unsigned __int8 *v13; // rbx
  int v14; // ecx
  unsigned __int32 v15; // [rsp+40h] [rbp+8h] BYREF
  char v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(unsigned __int16 *)(a1 + 280);
  result = IpSecAhProcessData(v3, &v16, 1LL);
  if ( (int)result < 0 )
    return result;
  v7 = (unsigned __int8 *)(a2 + 1);
  v8 = (unsigned __int8 *)(a2 + 2);
  v9 = 8 * *v7 + 6;
  while ( v9 )
  {
    v10 = *v8;
    if ( *v8 )
    {
      if ( v10 == 0xC2 && v5 )
      {
        result = IpSecAhProcessData(v3, v7, (unsigned int)((_DWORD)v8 - (_DWORD)v7 + 2));
        if ( (int)result < 0 )
          return result;
        v15 = _byteswap_ulong(_byteswap_ulong(*(_DWORD *)(v8 + 2)) - v5);
        result = IpSecAhProcessData(v3, &v15, 4LL);
        if ( (int)result < 0 )
          return result;
        v9 -= 6;
        v8 += 6;
        goto LABEL_14;
      }
      if ( (v10 & 0x20) != 0 )
      {
        result = IpSecAhProcessData(v3, v7, (unsigned int)((_DWORD)v8 - (_DWORD)v7 + 2));
        if ( (int)result < 0 )
          return result;
        v11 = v8 + 1;
        v12 = *v11;
        result = IpSecAhProcessData(v3, &Zero, *v11);
        if ( (int)result < 0 )
          return result;
        v9 += -2 - v12;
        v8 = &v11[v12 + 1];
LABEL_14:
        v7 = v8;
      }
      else
      {
        v13 = v8 + 1;
        v14 = *v13;
        v9 += -2 - v14;
        v8 = &v13[v14 + 1];
      }
    }
    else
    {
      ++v8;
      --v9;
    }
  }
  if ( v7 == v8 )
    return 0LL;
  result = IpSecAhProcessData(v3, v7, (unsigned int)((_DWORD)v8 - (_DWORD)v7));
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
