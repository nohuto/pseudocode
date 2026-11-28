/*
 * XREFs of sub_18039857C @ 0x18039857C
 * Callers:
 *     sub_18038CB30 @ 0x18038CB30 (sub_18038CB30.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039857C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // [rsp+8h] [rbp+8h]

  if ( (unsigned int)a1 < a3 && HIDWORD(a1) < a4 )
  {
    LODWORD(v5) = (int)(float)((float)((float)(int)(a3 * a2) / (float)(int)a1) + 0.5);
    HIDWORD(v5) = (int)(float)((float)((float)(int)(a4 * HIDWORD(a2)) / (float)SHIDWORD(a1)) + 0.5);
    return v5;
  }
  return a2;
}
