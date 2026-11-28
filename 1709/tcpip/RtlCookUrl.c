/*
 * XREFs of RtlCookUrl @ 0x1C021FE84
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C021E75C (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C016476C (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C02203EC (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C0220C88 (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C0220EFC (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C0220FD8 (UrlpTransferString.c)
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
  int v17; // r15d
  __int64 v18; // r12
  unsigned __int16 v19; // r14
  _WORD *v20; // rdx
  bool v21; // zf
  __int64 v22; // r13
  NTSTATUS v23; // edi
  unsigned __int16 v24; // r15
  const WCHAR *v25; // r14
  int v26; // [rsp+60h] [rbp-29h]
  int v27; // [rsp+64h] [rbp-25h]
  _WORD *v28; // [rsp+68h] [rbp-21h] BYREF
  _WORD *v29; // [rsp+70h] [rbp-19h]
  _WORD *v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h] BYREF
  __int64 v32; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S[10]; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v35; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v36; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v37; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v36) = a3;
  v35 = a2;
  v4 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  v7 = (_WORD *)(v4 + *a1);
  *(_DWORD *)(a4 + 4) = 0;
  v36 = ((__int64)v7 - v4) >> 1;
  v8 = UrlpDetectScheme(v4, v36, &v36);
  v27 = v8;
  if ( !v8 )
    return 3221225485LL;
  v10 = 443;
  if ( v8 == 1 )
    v10 = 80;
  v26 = v10;
  v28 = (_WORD *)(v4 + 2LL * v36);
  UrlpLocateAuthorityParts(
    (_DWORD)v28,
    (unsigned __int16)(v7 - v28),
    (unsigned int)&v31,
    (unsigned int)&v35,
    (__int64)&v32,
    (__int64)&Terminator,
    (__int64)S,
    (__int64)&v37,
    (__int64)&v30,
    (__int64)&v36,
    (__int64)&v28);
  v12 = v30;
  if ( v30 )
  {
    v13 = v36;
    if ( v36 == 1 && *v30 == 42 )
    {
      v26 = -1;
    }
    else
    {
      v14 = UrlpStringToULongLong((_DWORD)v30, v36, 0, v11, (__int64)&v30);
      if ( v14 > 0xFFFF || v30 != &v12[v13] )
        return 3221225485LL;
      v26 = (unsigned __int16)v14;
    }
  }
  v15 = v28;
  v16 = 2;
  v17 = (int)v28;
  while ( v15 != v7 && *v15 != 63 && *v15 != 35 )
    ++v15;
  v36 = 0;
  v18 = v15 - v28;
  v19 = 0;
  v29 = 0LL;
  if ( v18 <= 0 )
    LOWORD(v18) = 0;
  if ( *v15 == 63 )
  {
    v20 = v15;
    v29 = v15;
    while ( v15 != v7 && *v15 != 35 )
      ++v15;
    if ( v15 - v20 > 0 )
      v19 = v15 - v20;
    v36 = v19;
  }
  v21 = *v15 == 35;
  LOWORD(v22) = 0;
  v30 = 0LL;
  if ( v21 )
  {
    v30 = v15;
    v22 = v7 - v15;
  }
  if ( (v6 & 1) != 0 && (_WORD)v35 )
  {
    v23 = UrlpTransferString(v31, (unsigned __int16)v35, 0, 2, a4 + 16);
    if ( v23 < 0 )
      goto LABEL_68;
    *(_DWORD *)(a4 + 4) |= 1u;
    v16 = 2;
  }
  if ( (v6 & 2) != 0 && (_WORD)Terminator )
  {
    v23 = UrlpTransferString(v32, (unsigned __int16)Terminator, 0, 2, a4 + 32);
    if ( v23 < 0 )
      goto LABEL_68;
    v16 = 2;
    *(_DWORD *)(a4 + 4) |= 2u;
  }
  if ( (v6 & 0x1C) != 0 )
  {
    v24 = v37;
    if ( v37 )
    {
      v25 = S[0];
      if ( (v6 & 8) != 0 && v37 >= 2u && *S[0] == 91 && S[0][v37 - 1] == 93 )
      {
        v23 = RtlIpv6StringToAddressW(S[0] + 1, &Terminator, (struct in6_addr *)(a4 + 48));
        if ( v23 < 0 )
          goto LABEL_68;
        if ( Terminator != &v25[v24 - 1] )
          return (unsigned int)v23;
        LOBYTE(v6) = v6 & 0xEB;
        *(_DWORD *)(a4 + 4) |= 8u;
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
          goto LABEL_68;
        *(_DWORD *)(a4 + 4) |= 4u;
      }
      v19 = v36;
    }
    v17 = (int)v28;
  }
  if ( (v6 & 0x20) != 0 && (_WORD)v18 )
  {
    v23 = UrlpTransferString(v17, (unsigned __int16)v18, 0, v16, a4 + 72);
    if ( v23 < 0 )
      goto LABEL_68;
    *(_DWORD *)(a4 + 4) |= 0x20u;
  }
  if ( (v6 & 0x40) == 0 || !v19 )
    goto LABEL_62;
  v23 = UrlpTransferString((_DWORD)v29, v19, 0, v16, a4 + 88);
  if ( v23 >= 0 )
  {
    *(_DWORD *)(a4 + 4) |= 0x40u;
LABEL_62:
    if ( (v6 & 0x80u) == 0 || !(_WORD)v22 )
      goto LABEL_66;
    v23 = UrlpTransferString((_DWORD)v30, (unsigned __int16)v22, 0, v16, a4 + 104);
    if ( v23 >= 0 )
    {
      *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_66:
      v23 = 0;
      *(_DWORD *)(a4 + 8) = v27;
      *(_DWORD *)(a4 + 64) = v26;
      return (unsigned int)v23;
    }
  }
LABEL_68:
  RtlFreeCookedUrlComponents(a4);
  return (unsigned int)v23;
}
