/*
 * XREFs of sub_18054158C @ 0x18054158C
 * Callers:
 *     sub_18053F998 @ 0x18053F998 (sub_18053F998.c)
 *     sub_18053FB24 @ 0x18053FB24 (sub_18053FB24.c)
 *     sub_180540CA0 @ 0x180540CA0 (sub_180540CA0.c)
 *     sub_180541070 @ 0x180541070 (sub_180541070.c)
 * Callees:
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1805412CC @ 0x1805412CC (sub_1805412CC.c)
 *     sub_1805413B4 @ 0x1805413B4 (sub_1805413B4.c)
 */

__int64 __fastcall sub_18054158C(_BYTE *a1)
{
  PVOID *v2; // rcx
  char v3; // al
  __int64 v4; // rcx
  const wchar_t *v5; // r9
  char v6; // al
  int v7; // eax
  unsigned int v8; // ebx

  v2 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x1Bu, (__int64)&stru_1806D6008);
    v2 = (PVOID *)RequestContext;
  }
  if ( (a1[98] || (v3 = a1[96]) == 0) && ((v3 = a1[96]) != 0 || !a1[97]) )
  {
    return 0;
  }
  else
  {
    if ( v2 != &RequestContext && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      v4 = (__int64)v2[2];
      v5 = L"on";
      if ( !v3 )
        v5 = L"off";
      sub_1801F0E00(v4, 0x1Cu, (__int64)&stru_1806D6008, v5);
    }
    v6 = a1[97];
    a1[96] = v6;
    if ( v6 )
      sub_1805413B4((__int64)a1);
    v7 = sub_1805412CC((__int64)a1);
    v8 = v7;
    if ( v7 < 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x1Du, (__int64)&stru_1806D6008, v7);
    }
  }
  return v8;
}
