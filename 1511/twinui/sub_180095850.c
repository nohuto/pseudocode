/*
 * XREFs of sub_180095850 @ 0x180095850
 * Callers:
 *     sub_180096BF0 @ 0x180096BF0 (sub_180096BF0.c)
 *     sub_1800F5550 @ 0x1800F5550 (sub_1800F5550.c)
 *     sub_18013774C @ 0x18013774C (sub_18013774C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180095850(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r10

  if ( (unsigned int)sub_180095C50(a2, &unk_1805EEC60)
    || (unsigned int)sub_180095C50(v2, &xmmword_1805EEC70)
    || (unsigned int)sub_180095C50(v5, &unk_1805EEC80)
    || (v3 += 8LL, *v7 == 127375515) && v7[1] == 1282633394 && v7[2] == -123407706 && v7[3] == -1618692507
    || (unsigned int)sub_180095C50(v6, &stru_1805EEC90)
    || (unsigned int)sub_180095C50(v8, &unk_1805EED40)
    || (unsigned int)sub_180095C50(v9, &unk_1805EED30) )
  {
    *v4 = v3;
    return 0LL;
  }
  else if ( (unsigned int)sub_180095C50(v10, &unk_1805F6F38) )
  {
    *v12 = v11 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
