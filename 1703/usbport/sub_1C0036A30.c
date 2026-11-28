/*
 * XREFs of sub_1C0036A30 @ 0x1C0036A30
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C003E194 @ 0x1C003E194 (sub_1C003E194.c)
 */

__int64 __fastcall sub_1C0036A30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ebp
  unsigned __int64 v7; // r14
  int v9; // edi
  int Length; // edi
  __int64 *v11; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a3 + 24);
  v6 = 0;
  v7 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( (unsigned int)v7 < 6 )
    return 3221225507LL;
  v9 = sub_1C003E194(a2, a1, &UnicodeString);
  if ( v9 >= 0 )
  {
    Length = UnicodeString.Length;
    if ( v7 < (unsigned __int64)UnicodeString.Length + 6 )
    {
      v6 = 6;
      *(_DWORD *)v3 = UnicodeString.Length + 6;
      *(_WORD *)(v3 + 4) = 0;
    }
    else
    {
      memmove((void *)(v3 + 4), UnicodeString.Buffer, UnicodeString.Length);
      v6 = Length + 6;
      *(_DWORD *)v3 = *(_DWORD *)(a3 + 56);
    }
    RtlFreeUnicodeString(&UnicodeString);
    v9 = 0;
  }
  v11 = sub_1C0018BF0(a1, a3);
  sub_1C0016E1C(v6, a3, 0LL, v9, v6);
  sub_1C0017004((__int64)v11);
  return (unsigned int)v9;
}
