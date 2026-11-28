/*
 * XREFs of sub_180035778 @ 0x180035778
 * Callers:
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180035778(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // eax
  __int64 v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  __int64 v8; // rcx
  _QWORD *v10; // r10
  __int64 v11; // r11

  if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469
    || *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    v3 = sub_180095C50(a2, &unk_1805EE478);
    v7 = 0;
    if ( v3 || (unsigned int)sub_180095C50(v4, &unk_1805FB868) )
    {
      *v5 = v6;
    }
    else if ( (unsigned int)sub_180095C50(v8, &unk_1806C6198) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
  }
  return v7;
}
