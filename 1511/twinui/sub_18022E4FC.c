/*
 * XREFs of sub_18022E4FC @ 0x18022E4FC
 * Callers:
 *     sub_1800C4020 @ 0x1800C4020 (sub_1800C4020.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022DB10 @ 0x18022DB10 (sub_18022DB10.c)
 */

__int64 __fastcall sub_18022E4FC(__int64 a1, const WCHAR *a2, char a3, __int128 *a4, unsigned int *a5)
{
  int v9; // edx
  int v10; // ebx
  int v11; // r9d
  unsigned int v13; // ecx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD *, __int128 *); // rdi
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdi
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // [rsp+30h] [rbp-51h] BYREF
  int v22[3]; // [rsp+34h] [rbp-4Dh] BYREF
  __int128 v23; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v25; // [rsp+80h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+57h]

  memset(v24, 0, 0x28uLL);
  v21 = 2;
  v25 = xmmword_1805F0F98;
  if ( !a2 )
  {
    v9 = 1342;
LABEL_3:
    v10 = -2147467261;
LABEL_4:
    v11 = v10;
LABEL_5:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v11);
    return (unsigned int)v10;
  }
  if ( !a4 )
  {
    v9 = 1343;
    goto LABEL_3;
  }
  LODWORD(v24[0]) = 2;
  v13 = v24[4] & 0xFFFFFFF1 | (4 * (a3 & 1));
  HIDWORD(v24[2]) = 2;
  *a4 = xmmword_1805F0F98;
  v14 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, __int128 *))(a1 + 16);
  LODWORD(v24[4]) = v13 | 0x11;
  v24[3] = a2;
  v15 = (**v14)(v14, v24, &v25);
  v10 = v15;
  if ( v15 == -2147024713 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    v22[0] = 4;
    v23 = v25;
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, unsigned int *, int *))(*(_QWORD *)v16 + 64LL))(
            v16,
            &v23,
            0LL,
            &v21,
            v22);
    v10 = v17;
    if ( v17 < 0 )
    {
      v11 = v17;
      v9 = 1367;
      goto LABEL_5;
    }
    if ( v21 <= 2 )
    {
      v18 = *(_QWORD *)(a1 + 16);
      v23 = v25;
      v19 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *))(*(_QWORD *)v18 + 16LL))(v18, &v23, v24);
      v10 = v19;
      if ( v19 < 0 )
      {
        sub_18022DB10(v19, a2);
        v9 = 1380;
        goto LABEL_4;
      }
    }
  }
  else
  {
    sub_18022DB10(v15, a2);
    if ( v10 < 0 )
    {
      v9 = 1388;
      goto LABEL_4;
    }
  }
  v20 = v21;
  *a4 = v25;
  *a5 = v20;
  return 0LL;
}
