/*
 * XREFs of sub_1800404C0 @ 0x1800404C0
 * Callers:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800404C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // r8
  __int64 v10; // r11
  __int64 result; // rax
  __int64 v12; // rcx

  if ( (unsigned int)sub_180095C50(a2, &unk_1805EF050) )
  {
LABEL_8:
    *v3 = v4;
    return 0LL;
  }
  if ( (unsigned int)sub_180095C50(v2, &unk_1805FD660) )
  {
    *v6 = v8;
    goto LABEL_5;
  }
  if ( (unsigned int)sub_180095C50(v5, &unk_1805FD670) )
  {
    *v9 = v10 + 8;
LABEL_5:
    result = 0LL;
    goto LABEL_6;
  }
  result = 2147500034LL;
LABEL_6:
  if ( (int)result >= 0 )
    return result;
  if ( (unsigned int)sub_180095C50(v7, &unk_1805FD690) || (unsigned int)sub_180095C50(v12, &unk_1805FD670) )
    goto LABEL_8;
  return 2147500034LL;
}
