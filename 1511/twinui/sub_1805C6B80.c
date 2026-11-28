/*
 * XREFs of sub_1805C6B80 @ 0x1805C6B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C72A8 @ 0x1805C72A8 (sub_1805C72A8.c)
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 *     sub_1805C7514 @ 0x1805C7514 (sub_1805C7514.c)
 *     sub_1805C77FC @ 0x1805C77FC (sub_1805C77FC.c)
 *     sub_1805C7A14 @ 0x1805C7A14 (sub_1805C7A14.c)
 */

__int64 __fastcall sub_1805C6B80(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v6; // edi
  int v7; // ebp
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdi
  __int64 v13; // r14
  char v14; // al
  char v15; // al
  char v16; // al
  int v17; // eax
  _BYTE *v18; // r11
  int v19; // r9d

  v6 = 0;
  v7 = a4;
  *a5 = 0;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v8 = a2 - 536;
    if ( v8 )
    {
      v9 = v8 - 153;
      if ( !v9 )
      {
        if ( a3 == 7 )
        {
          *a5 = 1;
          v14 = *(_BYTE *)(a1 + 156);
          if ( (v14 & 0x40) != 0 )
            return v6;
          v15 = v14 | 0x40;
        }
        else
        {
          if ( a3 != 8 )
            return v6;
          *a5 = 1;
          v16 = *(_BYTE *)(a1 + 156);
          if ( (v16 & 0x40) == 0 )
            return v6;
          v15 = v16 & 0xBF;
        }
        *(_BYTE *)(a1 + 156) = v15;
        return (unsigned int)sub_1805C7370(a1 - 8, 1LL);
      }
      v10 = v9 - 336;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            *a5 = 1;
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BC4(RegHandle, &stru_180659C90);
            v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24));
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BC4(RegHandle, &stru_180659CF0);
            *(_BYTE *)(a1 + 156) &= ~8u;
            sub_1805C7A14(a1 - 8, 0LL);
          }
        }
        else
        {
          *a5 = 1;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065BCD0);
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24));
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180659760);
          *(_BYTE *)(a1 + 156) &= ~4u;
          sub_1805C77FC(a1 - 8, 0LL);
        }
      }
      else
      {
        *a5 = 1;
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180659D10);
        v12 = *(_QWORD *)(a1 + 24);
        ++*(_DWORD *)(a1 + 76);
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
        if ( (v6 & 0x80000000) == 0 )
        {
          v13 = *(_QWORD *)(a1 + 32);
          if ( v13 )
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 24LL))(*(_QWORD *)(a1 + 32));
        }
        sub_1805C7370(a1 - 8, 1LL);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065B640);
      }
    }
    else
    {
      *a5 = 1;
      if ( a3 == 32787 )
      {
        v17 = sub_1805C7514(a1 - 8, a4);
        LOBYTE(v19) = *v18;
        sub_1805C72A8(v17, a1 - 8, v7, v19, (__int64)v18);
      }
    }
  }
  return v6;
}
