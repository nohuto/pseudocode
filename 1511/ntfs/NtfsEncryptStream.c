/*
 * XREFs of NtfsEncryptStream @ 0x1C003BF54
 * Callers:
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsEncryptStream(__int64 a1, __int64 a2, __int64 a3, __m128i **a4, char a5)
{
  __int64 v6; // rdx
  int v7; // r14d
  __int64 v10; // r8
  _QWORD *v11; // r15
  __m128i *v12; // rbp
  __int64 v13; // r10
  bool v14; // zf
  __int64 v15; // rdx
  __int64 result; // rax
  int v17; // [rsp+28h] [rbp-E0h]
  __m128i v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h]

  v6 = *(_QWORD *)(a2 + 88);
  v7 = a1;
  if ( a4[6] )
    v10 = a4[4][1].m128i_u32[0];
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = a4 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v6 + 48), v10 << *(_BYTE *)(v6 + 476), *(unsigned int *)(v6 + 344), a4 + 2);
  v12 = *a4;
  v13 = *(_QWORD *)(a2 + 88);
  v18 = **a4;
  v19 = v12[1].m128i_i64[0];
  v14 = a4[6] == 0LL;
  v18.m128i_i16[6] = _mm_srli_si128(v18, 8).m128i_i16[2] | 0x4000;
  if ( v14 )
    v15 = *(unsigned int *)(a2 + 8);
  else
    v15 = a4[4][1].m128i_u32[0];
  NtfsWriteLog(
    v7,
    *(_QWORD *)(v13 + 48),
    *v11,
    7,
    (__int64)&v18,
    24,
    7,
    (__int64)v12,
    24,
    v15 << *(_BYTE *)(v13 + 476),
    (_WORD)v12 - *((_WORD *)a4 + 4),
    0,
    *(_DWORD *)(v13 + 344));
  LOBYTE(v17) = 0;
  NtfsRestartChangeValue(a4[1], (unsigned int)((_DWORD)v12 - *((_DWORD *)a4 + 2)), 0LL, &v18, 24, v17);
  if ( a3 )
    *(_WORD *)(a3 + 444) |= 0x4000u;
  result = *(unsigned int *)(a2 + 160);
  if ( (result & 0x4000) == 0 )
  {
    *(_DWORD *)(a2 + 4) |= 0x10u;
    result = (unsigned int)result | 0x4000;
    *(_DWORD *)(a2 + 168) |= 4u;
    *(_DWORD *)(a2 + 160) = result;
  }
  if ( a5 )
    *(_DWORD *)(a2 + 4) |= 0x2000u;
  return result;
}
