/*
 * XREFs of sub_180306940 @ 0x180306940
 * Callers:
 *     sub_1803065E0 @ 0x1803065E0 (sub_1803065E0.c)
 *     sub_180306600 @ 0x180306600 (sub_180306600.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_180306BB8 @ 0x180306BB8 (sub_180306BB8.c)
 *     sub_180306CF8 @ 0x180306CF8 (sub_180306CF8.c)
 *     sub_180306E14 @ 0x180306E14 (sub_180306E14.c)
 *     sub_180306EC0 @ 0x180306EC0 (sub_180306EC0.c)
 */

__int64 __fastcall sub_180306940(__int64 a1)
{
  int v1; // esi
  int v3; // r12d
  int v4; // r15d
  char v5; // bl
  unsigned int v6; // r15d
  bool v7; // zf
  unsigned int v9; // [rsp+50h] [rbp+30h] BYREF
  char v10; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 81) )
  {
    if ( *(_BYTE *)(a1 + 82) )
      return (unsigned int)sub_180306BB8(a1);
    sub_180306EC0();
    if ( !*(_DWORD *)(a1 + 88) )
    {
      *(_DWORD *)(a1 + 88) = 1;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065B800);
    }
    v3 = -1;
    v4 = -1;
    v9 = *(_DWORD *)(a1 + 72);
    while ( v4 != v9 && !*(_BYTE *)(a1 + 81) )
    {
      if ( (unsigned int)sub_1802EE0D8((__int64 *)(a1 + 64), (__int64)&v9) )
      {
        v5 = 0;
        if ( !*(_DWORD *)(a1 + 92) )
        {
          if ( *(_DWORD *)(a1 + 88) == 1 )
          {
            *(_DWORD *)(a1 + 88) = 2;
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BC4(RegHandle, &stru_180658EC0);
            sub_180306CF8(a1);
          }
          *(_DWORD *)(a1 + 92) = 1;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065B020);
        }
      }
      else
      {
        v5 = 1;
      }
      v1 = sub_180306E14(a1, v9, 0LL, &v10);
      if ( v1 < 0 )
        break;
      if ( (v10 & 2) != 0 )
      {
        if ( v5 )
          *(_BYTE *)(a1 + 96) = 1;
        if ( (v10 & 8) == 0 || *(_DWORD *)(a1 + 88) != 1 )
          *(_BYTE *)(a1 + 81) = 1;
      }
      if ( !*(_BYTE *)(a1 + 81) )
      {
        v4 = v9;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 72LL))(
          *(_QWORD *)(a1 + 40),
          v9,
          *(unsigned int *)(a1 + 48),
          &v9);
      }
    }
    v6 = *(_DWORD *)(a1 + 72);
    v9 = v6;
    if ( v1 >= 0 )
    {
      while ( v3 != v6 )
      {
        if ( *(_BYTE *)(a1 + 81) )
          return (unsigned int)sub_180306BB8(a1);
        v3 = v6;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 72LL))(
          *(_QWORD *)(a1 + 40),
          v6,
          (unsigned int)(*(_DWORD *)(a1 + 48) != 4) + 3,
          &v9);
        if ( v6 == v9 )
          break;
        v1 = sub_180306E14(a1, v9, 0LL, &v10);
        if ( v1 < 0 )
          return (unsigned int)v1;
        if ( (v10 & 2) != 0 )
          *(_BYTE *)(a1 + 81) = 1;
        v6 = v9;
      }
      if ( !*(_BYTE *)(a1 + 81) )
      {
        v7 = *(_DWORD *)(a1 + 88) == 1;
        *(_BYTE *)(a1 + 82) = 1;
        if ( v7 )
        {
          *(_DWORD *)(a1 + 88) = 0;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180658EC0);
        }
        if ( *(_DWORD *)(a1 + 92) == 1 )
        {
          *(_DWORD *)(a1 + 92) = 2;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065BB30);
        }
      }
      return (unsigned int)sub_180306BB8(a1);
    }
  }
  return (unsigned int)v1;
}
