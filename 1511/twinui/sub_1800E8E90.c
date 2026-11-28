/*
 * XREFs of sub_1800E8E90 @ 0x1800E8E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 */

__int64 __fastcall sub_1800E8E90(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  bool v7; // zf
  __int64 v8; // r15
  int v9; // eax
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  int v13; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 472) <= 1u )
  {
    sub_1800E45D0((int)retaddr, 386, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", -2147019873);
    return 2147947423LL;
  }
  else
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v5 = a1 + 32;
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 )
      {
        v8 = 24 * v6;
        while ( 1 )
        {
          if ( *(_DWORD *)(v8 + *(_QWORD *)v5 - 16) == 1 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v8 + *(_QWORD *)v5 - 24) + 168LL))(
                   *(_QWORD *)(v8 + *(_QWORD *)v5 - 24),
                   a2) )
            {
              v9 = sub_1804E5DE8(v5, v6 - 1);
              if ( v9 < 0 )
                break;
            }
          }
          v8 -= 24LL;
          if ( !--v6 )
            goto LABEL_5;
        }
        v10 = v9;
        v11 = 269;
LABEL_20:
        sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v10);
      }
      else
      {
LABEL_5:
        v7 = *(_QWORD *)(v5 + 8) == 0LL;
        *(_BYTE *)(v5 + 32) = 0;
        if ( !v7 )
        {
          while ( !*(_DWORD *)(*(_QWORD *)v5 + 8LL) )
          {
            v12 = sub_1804E5DE8(v5, 0LL);
            v13 = v12;
            if ( v12 < 0 )
            {
              sub_1800E45D0((int)retaddr, 390, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v12);
              sub_1800E45D0((int)retaddr, 403, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v13);
              v10 = v13;
              v11 = 273;
              goto LABEL_20;
            }
            if ( !*(_QWORD *)(v5 + 8) )
              return 0LL;
          }
        }
      }
    }
    return 0LL;
  }
}
