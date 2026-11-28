/*
 * XREFs of RtlCookUrl @ 0x1C01E632C
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C01E4C38 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C014D6BC (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C01E6894 (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C01E713C (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C01E7398 (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C01E746C (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  __int64 v4; // r14
  int v6; // esi
  _WORD *v7; // rdi
  int v8; // eax
  int v10; // r12d
  int v11; // r9d
  _WORD *v12; // r15
  unsigned __int16 v13; // r14
  unsigned __int64 v14; // rax
  _WORD *v15; // rcx
  int v16; // r9d
  int v17; // r12d
  unsigned __int16 v18; // r15
  unsigned __int16 v19; // r14
  bool v20; // zf
  _WORD *v21; // rdx
  __int64 v22; // r13
  NTSTATUS v23; // edi
  unsigned __int16 v24; // r15
  const WCHAR *v25; // r14
  int v26; // [rsp+60h] [rbp-29h]
  unsigned __int16 v27; // [rsp+64h] [rbp-25h] BYREF
  _WORD *v28; // [rsp+68h] [rbp-21h] BYREF
  _WORD *v29; // [rsp+70h] [rbp-19h] BYREF
  int v30; // [rsp+78h] [rbp-11h]
  _WORD *v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+88h] [rbp-1h] BYREF
  __int64 v33; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR S[9]; // [rsp+98h] [rbp+Fh] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v36; // [rsp+F8h] [rbp+6Fh]
  unsigned __int16 v37; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v38; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v37) = a3;
  v36 = a2;
  v4 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  v7 = (_WORD *)(v4 + *a1);
  *(_DWORD *)(a4 + 4) = 0;
  v37 = ((__int64)v7 - v4) >> 1;
  v8 = UrlpDetectScheme(v4, v37, &v37);
  v30 = v8;
  if ( !v8 )
    return 3221225485LL;
  v10 = 443;
  if ( v8 == 1 )
    v10 = 80;
  v26 = v10;
  v29 = (_WORD *)(v4 + 2LL * v37);
  UrlpLocateAuthorityParts(
    (_DWORD)v29,
    (unsigned __int16)(v7 - v29),
    (unsigned int)&v33,
    (unsigned int)&Terminator,
    (__int64)&v32,
    (__int64)&v38,
    (__int64)S,
    (__int64)&v27,
    (__int64)&v28,
    (__int64)&v37,
    (__int64)&v29);
  v12 = v28;
  if ( v28 )
  {
    v13 = v37;
    if ( v37 == 1 && *v28 == 42 )
    {
      v26 = -1;
    }
    else
    {
      v14 = UrlpStringToULongLong((_DWORD)v28, v37, 0, v11, (__int64)&v28);
      if ( v14 > 0xFFFF || v28 != &v12[v13] )
        return 3221225485LL;
      v26 = (unsigned __int16)v14;
    }
  }
  v15 = v29;
  v16 = 2;
  v17 = (int)v29;
  while ( v15 != v7 && *v15 != 63 && *v15 != 35 )
    ++v15;
  v37 = 0;
  v18 = 0;
  v31 = 0LL;
  v19 = 0;
  if ( v15 - v29 > 0 )
    v18 = v15 - v29;
  v20 = *v15 == 63;
  LOWORD(v36) = v18;
  if ( v20 )
  {
    v21 = v15;
    v31 = v15;
    while ( v15 != v7 && *v15 != 35 )
      ++v15;
    if ( v15 - v21 > 0 )
      v19 = v15 - v21;
    v37 = v19;
  }
  v20 = *v15 == 35;
  LOWORD(v22) = 0;
  v28 = 0LL;
  if ( v20 )
  {
    v28 = v15;
    v22 = v7 - v15;
  }
  if ( (v6 & 1) != 0 && (_WORD)Terminator )
  {
    v23 = UrlpTransferString(v33, (unsigned __int16)Terminator, 0, 2, a4 + 16);
    if ( v23 < 0 )
      goto LABEL_69;
    *(_DWORD *)(a4 + 4) |= 1u;
    v16 = 2;
  }
  if ( (v6 & 2) != 0 && v38 )
  {
    v23 = UrlpTransferString(v32, v38, 0, 2, a4 + 32);
    if ( v23 < 0 )
      goto LABEL_69;
    v16 = 2;
    *(_DWORD *)(a4 + 4) |= 2u;
  }
  if ( (v6 & 0x1C) != 0 )
  {
    v24 = v27;
    if ( v27 )
    {
      v25 = S[0];
      if ( (v6 & 8) != 0 && v27 >= 2u && *S[0] == 91 )
      {
        if ( S[0][v27 - 1] == 93 )
        {
          v23 = RtlIpv6StringToAddressW(S[0] + 1, &Terminator, (struct in6_addr *)(a4 + 48));
          if ( v23 < 0 )
            goto LABEL_69;
          if ( Terminator != &v25[v24 - 1] )
            return (unsigned int)v23;
          LOBYTE(v6) = v6 & 0xEB;
          *(_DWORD *)(a4 + 4) |= 8u;
        }
        v17 = (int)v29;
      }
      if ( (v6 & 0x10) != 0 && RtlIpv4StringToAddressW(v25, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
      {
        LOBYTE(v6) = v6 & 0xFB;
        *(_DWORD *)(a4 + 4) |= 0x10u;
      }
      if ( (v6 & 4) != 0 )
      {
        v23 = UrlpTransferString((_DWORD)v25, v24, 0, v16, a4 + 48);
        if ( v23 < 0 )
          goto LABEL_69;
        *(_DWORD *)(a4 + 4) |= 4u;
      }
      v19 = v37;
    }
    v18 = v36;
  }
  if ( (v6 & 0x20) != 0 && v18 )
  {
    v23 = UrlpTransferString(v17, v18, 0, v16, a4 + 72);
    if ( v23 < 0 )
      goto LABEL_69;
    *(_DWORD *)(a4 + 4) |= 0x20u;
  }
  if ( (v6 & 0x40) == 0 || !v19 )
    goto LABEL_63;
  v23 = UrlpTransferString((_DWORD)v31, v19, 0, v16, a4 + 88);
  if ( v23 >= 0 )
  {
    *(_DWORD *)(a4 + 4) |= 0x40u;
LABEL_63:
    if ( (v6 & 0x80u) == 0 || !(_WORD)v22 )
      goto LABEL_67;
    v23 = UrlpTransferString((_DWORD)v28, (unsigned __int16)v22, 0, v16, a4 + 104);
    if ( v23 >= 0 )
    {
      *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_67:
      v23 = 0;
      *(_DWORD *)(a4 + 8) = v30;
      *(_DWORD *)(a4 + 64) = v26;
      return (unsigned int)v23;
    }
  }
LABEL_69:
  RtlFreeCookedUrlComponents(a4);
  return (unsigned int)v23;
}
