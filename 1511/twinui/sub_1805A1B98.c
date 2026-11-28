/*
 * XREFs of sub_1805A1B98 @ 0x1805A1B98
 * Callers:
 *     sub_1805BB7A8 @ 0x1805BB7A8 (sub_1805BB7A8.c)
 * Callees:
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18051FD98 @ 0x18051FD98 (sub_18051FD98.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 */

__int64 __fastcall sub_1805A1B98(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  bool v4; // cl
  __int64 v5; // rcx
  GUID fmtid; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+30h] [rbp-40h]
  LARGE_INTEGER v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  LARGE_INTEGER v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  __int64 v14; // [rsp+68h] [rbp-8h]
  bool v15; // [rsp+98h] [rbp+28h] BYREF

  v2 = -2147467259;
  if ( sub_180551658((unsigned int *)a1) )
  {
    v9.QuadPart = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    if ( (int)sub_18055139C((unsigned int *)a1, (__int64)&stru_1805F66C0, &v9) >= 0 )
    {
      v12.QuadPart = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0;
      if ( *(int *)a1 < 0 )
        goto LABEL_8;
      v8 = 11;
      fmtid = stru_1805F60B0.fmtid;
      v3 = sub_18004DA48((_QWORD *)(a1 + 16), (__int128 *)&fmtid, &v15);
      v4 = v15;
      if ( v3 < 0 )
        v4 = 0;
      if ( !v4
        || (sub_1800C57DC((__int64)&v12),
            v13 = -1LL,
            v14 = -1LL,
            v2 = sub_18055139C((unsigned int *)a1, (__int64)&xmmword_1805F7290, &v12),
            v2 >= 0) )
      {
LABEL_8:
        v2 = sub_18051FD98((const WCHAR *)v9.QuadPart);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E847C(v5, &stru_180659E10, (const wchar_t *)v9.QuadPart);
      }
      sub_1800C57DC((__int64)&v12);
    }
    sub_1800C57DC((__int64)&v9);
  }
  return (unsigned int)v2;
}
