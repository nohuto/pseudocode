/*
 * XREFs of sub_180542CB4 @ 0x180542CB4
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_1801E1FD4 @ 0x1801E1FD4 (sub_1801E1FD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053E198 @ 0x18053E198 (sub_18053E198.c)
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 *     sub_18053E338 @ 0x18053E338 (sub_18053E338.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 *     sub_1805449F4 @ 0x1805449F4 (sub_1805449F4.c)
 *     sub_180544DF8 @ 0x180544DF8 (sub_180544DF8.c)
 *     sub_180545068 @ 0x180545068 (sub_180545068.c)
 *     sub_1805450E4 @ 0x1805450E4 (sub_1805450E4.c)
 *     sub_1805451E8 @ 0x1805451E8 (sub_1805451E8.c)
 *     sub_180545324 @ 0x180545324 (sub_180545324.c)
 *     sub_1805454F4 @ 0x1805454F4 (sub_1805454F4.c)
 *     sub_1805455D8 @ 0x1805455D8 (sub_1805455D8.c)
 *     sub_180545D5C @ 0x180545D5C (sub_180545D5C.c)
 */

void __fastcall sub_180542CB4(__int64 a1, unsigned int a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx

  if ( a2 > 0x415 )
  {
    v11 = a2 - 1046;
    if ( !v11 )
    {
LABEL_9:
      sub_1805454F4();
      return;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        sub_1805451E8(a1, (unsigned int)a4);
        return;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 4 || !a4 )
            return;
          sub_180544DF8(a1, a4);
          sub_180545324(a1, a4);
          sub_1805450E4(a1, a4);
          sub_1805455D8(a1, a4);
          sub_180544458(a1, a4);
LABEL_15:
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a4 + 16LL))(a4);
          return;
        }
        sub_1805449F4();
LABEL_17:
        sub_180544298();
        return;
      }
LABEL_19:
      sub_180545068();
      return;
    }
LABEL_30:
    sub_180545D5C();
    return;
  }
  if ( a2 == 1045 )
    goto LABEL_30;
  v6 = a2 - 1029;
  if ( !v6 )
  {
    if ( *(_BYTE *)(a1 + 8) )
      return;
    goto LABEL_19;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( *(_BYTE *)(a1 + 8) )
      return;
    goto LABEL_17;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    sub_18053E1D4(*(_QWORD *)(a1 + 16), (__int64)a4);
    if ( !a4 )
      return;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      sub_18053E198(*(_QWORD *)(a1 + 16), (unsigned int)a4);
      return;
    }
    if ( v10 == 11 )
      goto LABEL_9;
  }
  else
  {
    sub_18053E338(*(_QWORD *)(a1 + 16), a4);
    if ( a4 )
      CoTaskMemFree(a4);
  }
}
