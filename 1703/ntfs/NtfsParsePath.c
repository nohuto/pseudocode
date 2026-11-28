/*
 * XREFs of NtfsParsePath @ 0x1C010D1C4
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C010CF38 (NtfsParseNameForCreate.c)
 * Callees:
 *     NtfsParseName @ 0x1C010D2EC (NtfsParseName.c)
 */

__int64 __fastcall NtfsParsePath(__m128i *a1, char a2, __int64 a3, __int64 a4, PUNICODE_STRING RemainingName)
{
  unsigned int v5; // ebx
  UNICODE_STRING v8; // xmm1
  char v9; // bp
  _WORD *v10; // xmm0_8
  unsigned __int16 v11; // ax
  _UNICODE_STRING *v12; // r14
  USHORT Length; // r15
  __int64 v14; // rdx
  USHORT v15; // ax
  PUNICODE_STRING v17; // rcx
  _UNICODE_STRING FirstName; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING Path; // [rsp+30h] [rbp-38h] BYREF
  char v20; // [rsp+78h] [rbp+10h] BYREF

  v20 = a2;
  v5 = 0;
  *(_DWORD *)a4 = 0;
  v8 = (UNICODE_STRING)*a1;
  v9 = 1;
  v10 = (_WORD *)_mm_srli_si128(*a1, 8).m128i_u64[0];
  *(_QWORD *)(a3 + 8) = v10;
  if ( *v10 == 92 )
    *(_DWORD *)a3 = 131074;
  else
    *(_DWORD *)a3 = 0;
  v11 = _mm_cvtsi128_si32((__m128i)v8);
  if ( *(_WORD *)a3 == v11 )
  {
    v17 = RemainingName;
    RemainingName->Length = 0;
    v17->Buffer = &v10[(unsigned __int64)v11 >> 1];
    return 0LL;
  }
  else
  {
    v12 = RemainingName;
    while ( 1 )
    {
      Path = v8;
      FsRtlDissectName(&Path, &FirstName, v12);
      Length = v12->Length;
      Path = FirstName;
      if ( !(unsigned __int8)NtfsParseName(&Path, v14, &v20, a4) )
        return 3 - (unsigned int)(v20 != 0);
      if ( *(_DWORD *)a4 != 1 )
        break;
      if ( *(_WORD *)(a4 + 8) == *(_WORD *)(a4 + 10) )
      {
        v15 = FirstName.Length;
        if ( v9 )
          v9 = 0;
        else
          v15 = FirstName.Length + 2;
        *(_WORD *)a3 += v15;
        *(_WORD *)(a3 + 2) = *(_WORD *)a3;
        v8 = *v12;
        if ( Length )
          continue;
      }
      if ( *(_DWORD *)a4 == 1 )
      {
        LOBYTE(v5) = *(_WORD *)(a4 + 8) != *(_WORD *)(a4 + 10);
        return v5;
      }
      break;
    }
    if ( (*(_DWORD *)a4 & 8) != 0 )
      return 5;
    else
      return (*(_DWORD *)a4 & 1) != 0 ? 1 : 4;
  }
}
