/*
 * XREFs of sub_180095E90 @ 0x180095E90
 * Callers:
 *     sub_180098800 @ 0x180098800 (sub_180098800.c)
 *     sub_1801DE178 @ 0x1801DE178 (sub_1801DE178.c)
 *     sub_1801ECA74 @ 0x1801ECA74 (sub_1801ECA74.c)
 *     sub_180217714 @ 0x180217714 (sub_180217714.c)
 *     sub_180227208 @ 0x180227208 (sub_180227208.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180095E90(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // r9
  _QWORD *v8; // r11
  _DWORD *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // r11
  _DWORD *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // r11
  _DWORD *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r11
  __int64 v18; // r8
  _QWORD *v19; // r11
  __int64 result; // rax
  __int64 v21; // r9
  __int64 v22; // r10
  _QWORD *v23; // r11

  if ( sub_180095C50(a2, &stru_1805EFC60) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1805FD878) )
    {
      *v8 = v6;
      result = 0LL;
    }
    else if ( sub_180095C50(v5, dword_1805FD8E8) )
    {
      *v11 = v10;
      result = 0LL;
    }
    else if ( sub_180095C50(v9, dword_1805FD918) )
    {
      *v14 = v13;
      result = 0LL;
    }
    else if ( sub_180095C50(v12, &dword_1805EED60) )
    {
      *v17 = v16;
      result = 0LL;
    }
    else if ( sub_180095C50(v15, &dword_1805F6828) )
    {
      *v19 = v18;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result < 0 )
    {
      if ( sub_180095C50(v7, &xmmword_1805FDA38) )
      {
        *v23 = v22;
        return 0LL;
      }
      else
      {
        return sub_18011F310(v22 + 8, v21, v23);
      }
    }
  }
  return result;
}
