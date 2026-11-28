/*
 * XREFs of sub_1801485A0 @ 0x1801485A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C284 @ 0x18005C284 (sub_18005C284.c)
 *     sub_1801E13DC @ 0x1801E13DC (sub_1801E13DC.c)
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_1801E1DF0 @ 0x1801E1DF0 (sub_1801E1DF0.c)
 *     sub_1801E1E4C @ 0x1801E1E4C (sub_1801E1E4C.c)
 *     sub_18053BE00 @ 0x18053BE00 (sub_18053BE00.c)
 *     sub_18053BE40 @ 0x18053BE40 (sub_18053BE40.c)
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 */

__int64 __fastcall sub_1801485A0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v7; // edi
  __int64 v8; // r10
  LONG_PTR v9; // r10
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v7 = 1;
  *a5 = 0LL;
  v8 = *(_QWORD *)(a1 + 48);
  if ( v8 )
  {
    if ( a2 != *(_DWORD *)(v8 + 20) )
    {
      if ( a2 == 1025 )
      {
        sub_18005C284(*(_QWORD *)(a1 + 48), a4, a3);
        return v7;
      }
      v11 = a2 - 1029;
      if ( a2 - 1029 <= 0x19 && (v12 = 37715999, _bittest(&v12, v11)) )
      {
        v13 = *(_QWORD *)(*(_QWORD *)(v8 + 32) + 88LL);
        if ( v13 )
          sub_180542CB4(v13, a2);
        if ( a2 == 1050 || a2 == 1045 )
        {
          v14 = *(_QWORD *)(a1 + 48);
          if ( *(_BYTE *)(v14 + 202) )
          {
            *(_BYTE *)(v14 + 202) = 0;
            sub_18053BE40();
          }
        }
      }
      else
      {
        switch ( a2 )
        {
          case 0x40Au:
            sub_1801E1438(*(_QWORD *)(a1 + 48));
            return v7;
          case 0x40Bu:
            sub_1801E1E4C(*(_QWORD *)(a1 + 48));
            return v7;
          case 0x423u:
            sub_1801E1438(*(_QWORD *)(a1 + 48));
            break;
          case 0x424u:
            sub_1801E1DF0(*(_QWORD *)(a1 + 48));
            break;
          case 0x21u:
            *a5 = 3LL;
            break;
          default:
            return v7;
        }
      }
      return 0;
    }
    if ( (unsigned __int8)sub_18053BE00(a3, a4) )
    {
      sub_1801E13DC(v9);
      return 0;
    }
  }
  return v7;
}
