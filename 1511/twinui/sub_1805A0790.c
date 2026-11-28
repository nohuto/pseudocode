/*
 * XREFs of sub_1805A0790 @ 0x1805A0790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_1805A055C @ 0x1805A055C (sub_1805A055C.c)
 *     sub_1805A0A34 @ 0x1805A0A34 (sub_1805A0A34.c)
 */

__int64 __fastcall sub_1805A0790(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  __int64 v6; // rdx
  ULONG *v7; // rbx
  __int64 v8; // r8
  int v9; // eax
  __int64 v11[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG *v12[2]; // [rsp+40h] [rbp-30h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-10h]
  ULONG v15; // [rsp+90h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+28h] BYREF
  ULONG v17; // [rsp+A8h] [rbp+38h] BYREF

  v16 = a2;
  v3 = a1 + 24;
  v5 = 0;
  if ( (int)sub_1805A055C(a1 + 24, (__int64)&v16, v12) >= 0
    || (v11[0] = 0LL, v11[1] = 0LL, v5 = sub_1805A0A34(v3, v6, &v16, v11), v5 >= 0)
    && (v5 = sub_1805A055C(v3, (__int64)&v16, v12), v5 >= 0) )
  {
    sub_1800F83FC(v11, a3);
    v7 = v12[0];
    fmtid = (GUID)xmmword_18063B040;
    v14 = 4;
    if ( (int)sub_18004DC38(v11, (__int128 *)&fmtid, v12[0]) < 0
      || (v14 = 5, fmtid = (GUID)xmmword_18063C908, (int)sub_18004DC38(v11, (__int128 *)&fmtid, v7 + 1) < 0) )
    {
      *v7 = 15126632;
      v7[1] = 0xFFFFFF;
    }
    v14 = 11;
    fmtid = stru_1805F60B0.fmtid;
    sub_1802523C8((__int64)v11, (__int128 *)&fmtid, v8, (_BYTE *)v7 + 8);
    v14 = 14;
    fmtid = stru_1805F5E08.fmtid;
    sub_1800F8744(v11, (__int128 *)&fmtid, 0, &v15);
    *((_BYTE *)v7 + 10) = v15 == 1;
    v14 = 14;
    fmtid = stru_1805F5E08.fmtid;
    *((_BYTE *)v7 + 9) = sub_180252478(v11, (__int128 *)&fmtid);
    v14 = 19;
    fmtid = (GUID)xmmword_1805F7290;
    *((_BYTE *)v7 + 11) = sub_180252478(v11, (__int128 *)&fmtid);
    v14 = 8;
    fmtid = (GUID)xmmword_18063C770;
    sub_1800F8744(v11, (__int128 *)&fmtid, 0, &v17);
    v9 = 2;
    if ( v17 != 2 )
    {
      if ( v17 == 1 )
      {
        v9 = 1;
      }
      else
      {
        v9 = 0;
        if ( v17 == 3 )
          v9 = 3;
      }
    }
    v7[3] = v9;
    sub_1800F83B0(v11);
  }
  return (unsigned int)v5;
}
