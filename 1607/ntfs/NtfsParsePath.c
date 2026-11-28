/*
 * XREFs of NtfsParsePath @ 0x1C00F21B0
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C00F1F38 (NtfsParseNameForCreate.c)
 * Callees:
 *     NtfsParseName @ 0x1C00F22D8 (NtfsParseName.c)
 */

__int64 __fastcall NtfsParsePath(__m128i *a1, char a2, __int64 a3, __int64 a4, PUNICODE_STRING RemainingName)
{
  unsigned int v5; // ebx
  UNICODE_STRING v8; // xmm1
  char v9; // r14
  _WORD *v10; // xmm0_8
  unsigned __int16 v11; // ax
  _UNICODE_STRING *v12; // rbp
  bool v13; // zf
  bool v14; // r15
  __int64 v15; // rdx
  USHORT Length; // ax
  PUNICODE_STRING v18; // rcx
  _UNICODE_STRING FirstName; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING Path; // [rsp+30h] [rbp-38h] BYREF
  char v21; // [rsp+78h] [rbp+10h] BYREF

  v21 = a2;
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
    v18 = RemainingName;
    RemainingName->Length = 0;
    v18->Buffer = &v10[(unsigned __int64)v11 >> 1];
    return 0LL;
  }
  else
  {
    v12 = RemainingName;
    while ( 1 )
    {
      Path = v8;
      FsRtlDissectName(&Path, &FirstName, v12);
      v13 = v12->Length == 0;
      Path = FirstName;
      v14 = !v13;
      if ( !(unsigned __int8)NtfsParseName(&Path, v15, &v21, a4) )
        return 3 - (unsigned int)(v21 != 0);
      if ( *(_DWORD *)a4 != 1 )
        break;
      if ( *(_WORD *)(a4 + 8) == *(_WORD *)(a4 + 10) )
      {
        Length = FirstName.Length;
        if ( v9 )
          v9 = 0;
        else
          Length = FirstName.Length + 2;
        *(_WORD *)a3 += Length;
        *(_WORD *)(a3 + 2) = *(_WORD *)a3;
        v8 = *v12;
        if ( v14 )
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
