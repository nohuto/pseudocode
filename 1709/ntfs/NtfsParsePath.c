/*
 * XREFs of NtfsParsePath @ 0x1C00AB46C
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C00AB13C (NtfsParseNameForCreate.c)
 * Callees:
 *     NtfsParseName @ 0x1C00AB59C (NtfsParseName.c)
 */

__int64 __fastcall NtfsParsePath(__m128i *a1, char a2, __int64 a3, int *a4, PUNICODE_STRING RemainingName)
{
  unsigned int v5; // ebx
  UNICODE_STRING v8; // xmm1
  char v9; // bp
  _WORD *v10; // xmm0_8
  unsigned __int16 v11; // ax
  _UNICODE_STRING *v12; // r14
  USHORT Length; // r15
  __int64 v14; // rdx
  int v15; // ecx
  __int16 v16; // dx
  __int16 v17; // r8
  USHORT v18; // ax
  PUNICODE_STRING v20; // rcx
  _UNICODE_STRING FirstName; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING Path; // [rsp+30h] [rbp-38h] BYREF
  char v23; // [rsp+78h] [rbp+10h] BYREF

  v23 = a2;
  v5 = 0;
  *a4 = 0;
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
    v20 = RemainingName;
    RemainingName->Length = 0;
    v20->Buffer = &v10[(unsigned __int64)v11 >> 1];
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
      if ( !(unsigned __int8)NtfsParseName(&Path, v14, &v23, a4) )
        return 3 - (unsigned int)(v23 != 0);
      v15 = *a4;
      if ( *a4 != 1 )
        break;
      v16 = *((_WORD *)a4 + 4);
      v17 = *((_WORD *)a4 + 5);
      if ( v16 == v17 )
      {
        v18 = FirstName.Length;
        if ( v9 )
          v9 = 0;
        else
          v18 = FirstName.Length + 2;
        *(_WORD *)a3 += v18;
        *(_WORD *)(a3 + 2) = *(_WORD *)a3;
        v8 = *v12;
        if ( Length )
          continue;
      }
      LOBYTE(v5) = v16 != v17;
      return v5;
    }
    if ( (v15 & 8) != 0 )
      return 5;
    else
      return (v15 & 1) != 0 ? 1 : 4;
  }
}
