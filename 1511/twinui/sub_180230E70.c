/*
 * XREFs of sub_180230E70 @ 0x180230E70
 * Callers:
 *     sub_18022FA20 @ 0x18022FA20 (sub_18022FA20.c)
 *     sub_18022FA70 @ 0x18022FA70 (sub_18022FA70.c)
 *     sub_18022FB40 @ 0x18022FB40 (sub_18022FB40.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180230E70(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // r9d
  unsigned int v9; // edi
  int v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+28h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 v13; // [rsp+70h] [rbp+30h] BYREF
  __int16 v14; // [rsp+78h] [rbp+38h] BYREF

  *(_WORD *)(a2 + 1) = 0;
  *(_BYTE *)a2 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a1 + 48LL))(a1, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = 0;
    if ( !v13 )
      return 0LL;
    while ( 1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int16 *, int *))(*(_QWORD *)a1 + 64LL))(a1, v9, &v14, &v10);
      v5 = v4;
      if ( v4 < 0 )
        break;
      switch ( v14 )
      {
        case 258:
          if ( v10 )
          {
            v5 = -2147418113;
            v6 = 1422;
            v7 = -2147418113;
            goto LABEL_4;
          }
          *(_BYTE *)(a2 + 2) = v11 != 0;
          break;
        case 257:
          if ( v10 )
          {
            v5 = -2147418113;
            v6 = 1428;
            v7 = -2147418113;
            goto LABEL_4;
          }
          *(_BYTE *)a2 = v11 != 0;
          break;
        case 256:
          if ( v10 )
          {
            v5 = -2147418113;
            v6 = 1434;
            v7 = -2147418113;
            goto LABEL_4;
          }
          *(_BYTE *)(a2 + 1) = v11 != 0;
          break;
      }
      if ( ++v9 >= v13 )
        return 0LL;
    }
    v6 = 1418;
  }
  else
  {
    v6 = 1411;
  }
  v7 = v4;
LABEL_4:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v7);
  return v5;
}
