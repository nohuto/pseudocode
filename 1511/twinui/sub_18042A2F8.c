/*
 * XREFs of sub_18042A2F8 @ 0x18042A2F8
 * Callers:
 *     sub_180428EB4 @ 0x180428EB4 (sub_180428EB4.c)
 *     sub_18042AC90 @ 0x18042AC90 (sub_18042AC90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180428E80 @ 0x180428E80 (sub_180428E80.c)
 */

__int64 __fastcall sub_18042A2F8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  _DWORD *v9; // r11
  __int64 v10; // rax

  if ( sub_180095C50(a2, dword_1806C94B8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806BB128) )
    {
      *v6 = v8;
    }
    else
    {
      if ( v8 == -8 )
        v10 = v7;
      else
        v10 = v8 - 8;
      if ( v10 )
        v7 = v10 + 24;
      LODWORD(v7) = sub_180428E80(v7, v9) == 0 ? 0x80004002 : 0;
    }
    return (unsigned int)v7;
  }
}
