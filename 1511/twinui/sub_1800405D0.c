/*
 * XREFs of sub_1800405D0 @ 0x1800405D0
 * Callers:
 *     sub_180040550 @ 0x180040550 (sub_180040550.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800405D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 result; // rax
  _QWORD *v10; // r8
  __int64 v11; // r11
  __int64 v12; // rcx

  if ( (unsigned int)sub_180095C50(a2, &unk_1805EF050) )
    goto LABEL_10;
  if ( (unsigned int)sub_180095C50(v2, &unk_1805FD660) )
  {
    *v6 = v8;
LABEL_4:
    result = 0LL;
    goto LABEL_5;
  }
  if ( (unsigned int)sub_180095C50(v5, &unk_1805FD670) )
  {
    *v10 = v11 + 8;
    goto LABEL_4;
  }
  result = 2147500034LL;
LABEL_5:
  if ( (int)result < 0 )
  {
    if ( !(unsigned int)sub_180095C50(v7, &unk_1805FD6A0) && !(unsigned int)sub_180095C50(v12, &unk_1805FD670) )
      return 2147500034LL;
LABEL_10:
    *v3 = v4;
    return 0LL;
  }
  return result;
}
