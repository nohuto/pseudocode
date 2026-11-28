/*
 * XREFs of sub_1800F0E8C @ 0x1800F0E8C
 * Callers:
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 *     sub_180124030 @ 0x180124030 (sub_180124030.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800ED4D8 @ 0x1800ED4D8 (sub_1800ED4D8.c)
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800F1008 @ 0x1800F1008 (sub_1800F1008.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800F0E8C(__int64 a1, char a2, char a3)
{
  int v6; // r14d
  _OWORD *v8; // rdx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // ecx
  int v14; // ecx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r15
  int v18; // eax
  unsigned int v19; // ebx
  _DWORD *v20; // [rsp+28h] [rbp-170h]
  _DWORD v21[4]; // [rsp+30h] [rbp-168h] BYREF
  _OWORD v22[18]; // [rsp+40h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  memset(v22, 0, 0x118uLL);
  v6 = 0;
  if ( !a3 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)(a1 + 392) == 7 )
        return 0LL;
    }
    else if ( *(_DWORD *)(a1 + 392) == 3 )
    {
      return 0LL;
    }
  }
  sub_1800ED4D8(a1);
  v8 = &unk_18063A9B0;
  do
  {
    v9 = *v8;
    v10 = v6;
    v8 = (_OWORD *)((char *)v8 + 20);
    ++v6;
    v11 = 5 * v10;
    LODWORD(v10) = *((_DWORD *)v8 - 1);
    *(_OWORD *)((char *)v22 + 4 * v11) = v9;
    *((_DWORD *)&v22[1] + v11) = v10;
  }
  while ( (unsigned __int64)v6 < 8 );
  v21[0] = v6;
  v12 = 1;
  if ( sub_1800EDA28(a1, 0) )
  {
    v20 = v21;
    sub_1800F1008(v13, (unsigned int)"=", 1, (unsigned int)v22);
    v12 = 3;
    if ( a2 )
    {
      v20 = v21;
      sub_1800F1008(v14, (unsigned int)">", 5, (unsigned int)v22);
      v12 = 7;
    }
    v6 = v21[0];
  }
  if ( v6 > 0 )
  {
    v15 = (_DWORD *)v22 + 3;
    v16 = (unsigned int)v6;
    do
    {
      *v15 |= 0x800u;
      v15 += 5;
      --v16;
    }
    while ( v16 );
  }
  v17 = *(_QWORD *)(a1 + 192);
  if ( !v17
    || (v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, __int64, __int64, _DWORD *))(*(_QWORD *)v17 + 24LL))(
                v17,
                (unsigned int)v6,
                v22,
                a1 + 96,
                a1 + 168,
                v20),
        v19 = v18,
        v18 >= 0) )
  {
    *(_DWORD *)(a1 + 392) = v12;
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 411, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v18);
  return v19;
}
