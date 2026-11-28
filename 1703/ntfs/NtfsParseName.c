/*
 * XREFs of NtfsParseName @ 0x1C010D2EC
 * Callers:
 *     NtfsParsePath @ 0x1C010D1C4 (NtfsParsePath.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  char v4; // bl
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  char v10; // r11
  char v11; // r12
  unsigned int v12; // r9d
  __int64 v13; // r14
  unsigned __int16 v14; // cx
  __int64 v15; // r14
  __int64 v16; // rcx
  USHORT v17; // dx
  __int64 v18; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  NTSTATUS v24; // esi
  __int128 v25; // [rsp+28h] [rbp-58h]
  UNICODE_STRING SourceString; // [rsp+38h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v28[4]; // [rsp+58h] [rbp-28h]
  __int16 v29; // [rsp+68h] [rbp-18h]

  v28[0] = -1;
  v4 = 0;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v8 = *a1 >> 1;
  v9 = 1;
  v10 = 4;
  v11 = 1;
  if ( !v8 )
    return 0;
  v12 = 0;
  v13 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v14 = *(_WORD *)(v13 + 2LL * v12);
    if ( v14 != 58 )
      break;
    if ( v12 == v8 - 1 || v9 >= 4 )
      goto LABEL_18;
    v20 = v9;
    v10 = 20;
    ++v9;
    v28[v20] = v12;
LABEL_7:
    if ( ++v12 >= v8 )
    {
      v28[v9] = v12;
      goto LABEL_13;
    }
  }
  if ( v14 > 0xFFu || (v14 & 0x80u) != 0 || ((unsigned __int8)v10 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v14)) != 0 )
    goto LABEL_7;
  *a3 = 1;
LABEL_18:
  v11 = 0;
  --v9;
LABEL_13:
  while ( v9 )
  {
    v15 = v9 - 1;
    v16 = (unsigned int)(v28[v15] + 1);
    v17 = 2 * (LOWORD(v28[v9]) - (LOWORD(v28[v15]) + 1));
    if ( v17 )
    {
      switch ( v9 )
      {
        case 1u:
          v18 = *((_QWORD *)a1 + 1);
          *(_DWORD *)a4 |= 1u;
          LOWORD(v25) = v17;
          WORD1(v25) = v17;
          *((_QWORD *)&v25 + 1) = v18 + 2 * v16;
          *(_OWORD *)(a4 + 8) = v25;
          break;
        case 2u:
          *(_DWORD *)a4 |= 4u;
          v21 = *((_QWORD *)a1 + 1);
          *(_WORD *)(a4 + 40) = v17;
          *(_WORD *)(a4 + 42) = v17;
          *(_QWORD *)(a4 + 48) = v21 + 2 * v16;
          break;
        case 3u:
          *(_DWORD *)a4 |= 2u;
          v22 = *((_QWORD *)a1 + 1);
          *(_WORD *)(a4 + 24) = v17;
          *(_WORD *)(a4 + 26) = v17;
          *(_QWORD *)(a4 + 32) = v22 + 2 * v16;
          break;
        case 4u:
          v23 = *((_QWORD *)a1 + 1);
          SourceString.Length = 2 * (v29 - (LOWORD(v28[v15]) + 1));
          SourceString.MaximumLength = v17;
          SourceString.Buffer = (PWCH)(v23 + 2 * v16);
          v24 = RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 1u);
          if ( v24 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v24, 1573464LL);
            ExRaiseStatus(v24);
          }
          RtlFreeOemString(&DestinationString);
          *(_DWORD *)a4 |= 8u;
          *(_DWORD *)(a4 + 56) = 0;
          break;
      }
    }
    v9 = v15;
  }
  if ( (*(_DWORD *)a4 & 9) != 8 )
    return v11;
  return v4;
}
