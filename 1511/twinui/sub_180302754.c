/*
 * XREFs of sub_180302754 @ 0x180302754
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     sub_180301F6C @ 0x180301F6C (sub_180301F6C.c)
 */

__int64 __fastcall sub_180302754(unsigned __int64 a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  _QWORD *v4; // r10
  __int128 v5; // [rsp+20h] [rbp-20h]
  unsigned __int64 v6; // [rsp+50h] [rbp+10h] BYREF

  v6 = a1;
  result = sub_180301F6C(0xC92A69C000uLL, *a2, &v6);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&v5 = v6;
    *((_QWORD *)&v5 + 1) = *v4;
    *(_OWORD *)v3 = v5;
    *(_QWORD *)(v3 + 16) = 0x100000000LL;
  }
  return result;
}
