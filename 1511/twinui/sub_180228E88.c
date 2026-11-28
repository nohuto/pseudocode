/*
 * XREFs of sub_180228E88 @ 0x180228E88
 * Callers:
 *     sub_180228DD4 @ 0x180228DD4 (sub_180228DD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2784 @ 0x1801E2784 (sub_1801E2784.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180225A20 @ 0x180225A20 (sub_180225A20.c)
 *     sub_180229DC8 @ 0x180229DC8 (sub_180229DC8.c)
 */

__int64 __fastcall sub_180228E88(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  __int64 v12; // [rsp+48h] [rbp-11h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-9h] BYREF
  int v14; // [rsp+60h] [rbp+7h]
  __int64 v15; // [rsp+70h] [rbp+17h] BYREF
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  __int64 v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+C0h] [rbp+67h] BYREF
  int v19; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+7Fh] BYREF

  v18 = a1;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
  if ( v5 >= 0 )
  {
    if ( v19 )
    {
      v10 = 0LL;
      sub_180008184((__int64 *)&v10);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v10);
      if ( v5 >= 0 )
      {
        sub_1800F83FC(&v9, 0LL);
        v5 = sub_18020E2C0((__int64)&v9, v10, 0);
        if ( v5 >= 0 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          fmtid = (GUID)xmmword_18063D1C8;
          v14 = 2;
          sub_1800C57DC((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)sub_1800F8508(&v9, (__int128 *)&fmtid, (LARGE_INTEGER *)&v15) >= 0
            || (v14 = 10,
                fmtid = rpkey.fmtid,
                sub_1800C57DC((__int64)&v15),
                v16 = -1LL,
                v17 = -1LL,
                v5 = sub_1800F8508(&v9, (__int128 *)&fmtid, (LARGE_INTEGER *)&v15),
                v5 >= 0) )
          {
            v21 = 0LL;
            fmtid = (GUID)xmmword_1806A66A8;
            v14 = 27;
            sub_1800CE624(&v21);
            sub_1801E2784(&v9, (__int128 *)&fmtid, (__int64)&unk_180620130, &v21);
            v6 = v15;
            if ( RequestContext != &RequestContext
              && (*((_BYTE *)RequestContext + 188) & 1) != 0
              && *((_BYTE *)RequestContext + 185) >= 4u )
            {
              sub_180229DC8(*((_QWORD *)RequestContext + 22), v15, v21);
            }
            v20 = 0LL;
            v11 = v21;
            v12 = v6;
            sub_180008184(&v20);
            v5 = sub_180225A20(&v20, &v18, &v12, &v11);
            if ( v5 >= 0 )
            {
              v7 = v20;
              v20 = 0LL;
              *a3 = v7;
            }
            sub_180008184(&v20);
            sub_1800CE624(&v21);
          }
          sub_1800C57DC((__int64)&v15);
        }
        sub_1800F83B0(&v9);
      }
      sub_180008184((__int64 *)&v10);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)v5;
}
