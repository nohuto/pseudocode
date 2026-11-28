/*
 * XREFs of sub_1803604CC @ 0x1803604CC
 * Callers:
 *     sub_18035F4E4 @ 0x18035F4E4 (sub_18035F4E4.c)
 *     sub_18035F59C @ 0x18035F59C (sub_18035F59C.c)
 *     sub_18035F654 @ 0x18035F654 (sub_18035F654.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_1803604CC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_180095C50(a2, &dword_180621750) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806BB128) )
      *v6 = v8;
    else
      return (unsigned int)sub_180096AA0(v8 + 8, v9, v6);
    return v7;
  }
}
