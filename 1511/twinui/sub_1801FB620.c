/*
 * XREFs of sub_1801FB620 @ 0x1801FB620
 * Callers:
 *     sub_1801F64C4 @ 0x1801F64C4 (sub_1801F64C4.c)
 *     sub_1801FE640 @ 0x1801FE640 (sub_1801FE640.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_1801FB5AC @ 0x1801FB5AC (sub_1801FB5AC.c)
 */

__int64 __fastcall sub_1801FB620(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  _DWORD *v4; // r10
  __int64 v5; // r11
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10
  __int64 v10; // r11
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r8
  _QWORD *v14; // r8
  _DWORD *v15; // r10
  __int64 v16; // r11

  if ( sub_180095C50(a2, &stru_18061F480) )
  {
    *v3 = v5;
    result = 0LL;
    goto LABEL_9;
  }
  if ( sub_180095C50(v2, &xmmword_18061FC40) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_180117F00(v8 + 8, v9, v7);
    if ( (int)result >= 0 )
      return result;
    result = sub_180096AA0(v12 + 32, v11, v13);
  }
  if ( (int)result < 0 )
  {
    result = sub_1801FB5AC(v10 + 80, v9);
LABEL_9:
    if ( (int)result < 0 )
    {
      if ( sub_180095C50(v4, &dword_1805EF1E0) )
      {
        *v14 = v16;
        return 0LL;
      }
      else
      {
        return sub_1801FB5AC(v16 + 8, v15);
      }
    }
  }
  return result;
}
