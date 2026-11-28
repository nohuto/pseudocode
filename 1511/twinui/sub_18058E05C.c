/*
 * XREFs of sub_18058E05C @ 0x18058E05C
 * Callers:
 *     sub_18058F550 @ 0x18058F550 (sub_18058F550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801281B8 @ 0x1801281B8 (sub_1801281B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058D788 @ 0x18058D788 (sub_18058D788.c)
 *     sub_18058D848 @ 0x18058D848 (sub_18058D848.c)
 *     sub_18058DA78 @ 0x18058DA78 (sub_18058DA78.c)
 *     sub_18058DB24 @ 0x18058DB24 (sub_18058DB24.c)
 *     sub_18058DBD0 @ 0x18058DBD0 (sub_18058DBD0.c)
 *     sub_18058DC30 @ 0x18058DC30 (sub_18058DC30.c)
 *     sub_18058DE38 @ 0x18058DE38 (sub_18058DE38.c)
 *     sub_18058DEF0 @ 0x18058DEF0 (sub_18058DEF0.c)
 *     sub_18058DF1C @ 0x18058DF1C (sub_18058DF1C.c)
 */

__int64 __fastcall sub_18058E05C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  char v5; // dl
  __int64 v6; // rsi
  int v7; // eax
  char v8; // dl
  __int64 v9; // rdi
  BOOL v10; // edx
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // edx
  _QWORD *v14; // rdi
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // rdi
  int v18; // eax
  int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _DWORD v25[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v29[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v30[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+308h] [rbp+208h]

  v27[0] = 0LL;
  sub_180008184(v27);
  v2 = sub_1801281B8(0LL, **(_QWORD **)a1, 0LL, v27);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 168LL) + 40LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL),
           &v28);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1459;
      goto LABEL_5;
    }
    sub_18058D848(v30, v5);
    v6 = *(_QWORD *)(a1 + 8);
    v26 = v28;
    sub_180008184((__int64 *)(v6 + 168));
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v27[0] + 64LL))(v27[0], &v26, v6 + 168);
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1462, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v7);
LABEL_33:
      sub_18058DF1C(v30);
      goto LABEL_34;
    }
    sub_1800C719C((__int64)v30);
    v25[0] = 0;
    sub_18058D788(v29, v8);
    v9 = *(_QWORD *)(a1 + 8);
    *((_QWORD *)&v26 + 1) = v25;
    v10 = 1;
    *(_QWORD *)&v26 = v9;
    if ( *(_QWORD *)(v9 + 16) )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 4) )
          break;
        v12 = *(_QWORD *)(v9 + 16);
        if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
          v10 = sub_18058DE38((_DWORD **)&v26, (__int64 *)(v12 + 8 + 24 * v11), (IStream **)(v12 + 16 + 24 * v11));
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v10 );
    }
    v3 = v25[0];
    if ( v25[0] >= 0 )
    {
      v14 = *(_QWORD **)(a1 + 8);
      v15 = v14[11];
      if ( !v15 )
        v15 = v14[12];
      if ( v15 )
      {
        v16 = *(_OWORD *)(v14 + 11);
        v17 = v14[21];
        v26 = v16;
        v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 72LL))(v17, &v26);
        v3 = v18;
        if ( v18 < 0 )
        {
          v19 = v18;
          v13 = 1480;
LABEL_30:
          sub_1800E45D0((int)retaddr, v13, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v19);
LABEL_32:
          sub_18058DEF0(v29);
          goto LABEL_33;
        }
      }
      v20 = *(_QWORD *)(a1 + 8);
      v25[0] = 0;
      *(_QWORD *)&v26 = v20;
      *((_QWORD *)&v26 + 1) = v25;
      sub_18058DC30((_QWORD *)(v20 + 104), (__int64 *)&v26);
      v3 = v25[0];
      if ( v25[0] >= 0 )
      {
        v21 = *(_QWORD *)(a1 + 8);
        v25[0] = 0;
        *(_QWORD *)&v26 = v21;
        *((_QWORD *)&v26 + 1) = v25;
        sub_18058DB24((_QWORD *)(v21 + 136), (__int64 *)&v26);
        v3 = v25[0];
        if ( v25[0] >= 0 )
        {
          v22 = *(_QWORD *)(a1 + 8);
          v25[0] = 0;
          *(_QWORD *)&v26 = v22;
          *((_QWORD *)&v26 + 1) = v25;
          sub_18058DA78((_QWORD *)(v22 + 56), (__int64 *)&v26);
          v3 = v25[0];
          if ( v25[0] >= 0 )
          {
            v23 = *(_QWORD *)(a1 + 8);
            v25[0] = 0;
            *(_QWORD *)&v26 = v23;
            *((_QWORD *)&v26 + 1) = v25;
            sub_18058DBD0((_QWORD *)(v23 + 24), (__int64)&v26);
            v3 = v25[0];
            if ( v25[0] >= 0 )
            {
              sub_1800C719C((__int64)v29);
              v3 = 0;
              goto LABEL_32;
            }
            v13 = 1513;
          }
          else
          {
            v13 = 1505;
          }
        }
        else
        {
          v13 = 1497;
        }
      }
      else
      {
        v13 = 1489;
      }
    }
    else
    {
      v13 = 1476;
    }
    v19 = v3;
    goto LABEL_30;
  }
  v4 = 1457;
LABEL_5:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v2);
LABEL_34:
  sub_180008184(v27);
  return v3;
}
