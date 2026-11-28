/*
 * XREFs of sub_1802CED58 @ 0x1802CED58
 * Callers:
 *     sub_1802CECAC @ 0x1802CECAC (sub_1802CECAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E283C @ 0x1801E283C (sub_1801E283C.c)
 *     sub_1802CEF38 @ 0x1802CEF38 (sub_1802CEF38.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_1802CED58(__int64 a1, unsigned int a2, __int64 *a3, ULONG *a4, LPITEMIDLIST *a5)
{
  signed int v9; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-79h] BYREF
  __int64 v13; // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v14[2])(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  GUID v15; // [rsp+50h] [rbp-59h] BYREF
  int v16; // [rsp+60h] [rbp-49h]
  GUID fmtid; // [rsp+70h] [rbp-39h] BYREF
  int v18; // [rsp+80h] [rbp-29h]
  __int128 v19; // [rsp+84h] [rbp-25h]
  int v20; // [rsp+94h] [rbp-15h]
  __int128 v21; // [rsp+98h] [rbp-11h]
  int v22; // [rsp+A8h] [rbp-1h]

  v9 = a2 >= (unsigned int)sub_1802CEF38() ? 0x80070103 : 0;
  if ( a5 )
    *a5 = 0LL;
  v12 = 0LL;
  v14[0] = 0LL;
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 32);
    sub_180008184(&v12);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, a2, &v12);
    if ( v9 >= 0 )
    {
      v9 = sub_1803847E8(&v12, v14);
      if ( v9 >= 0 )
      {
        v18 = 14;
        fmtid = stru_1805F5E08.fmtid;
        v20 = 10;
        v22 = 19;
        v19 = xmmword_18060DB80;
        v21 = xmmword_1805F7290;
        sub_1800F83FC(&v13, 0LL);
        v9 = sub_1800F8448((__int64)&v13, v14[0], 1u, (__int64)&fmtid, 3u);
        if ( v9 >= 0 )
        {
          if ( a4 )
          {
            v16 = 14;
            v15 = stru_1805F5E08.fmtid;
            v9 = sub_1800F8744(&v13, (__int128 *)&v15, 0, a4);
          }
          if ( a5 )
          {
            v16 = 10;
            v15 = (GUID)xmmword_18060DB80;
            v9 = sub_1801E283C(&v13, (__int128 *)&v15, a5);
          }
          if ( v9 >= 0 )
            v9 = (**v14[0])(v14[0], &stru_180612478, a3);
        }
        sub_1800F83B0(&v13);
      }
    }
  }
  sub_180008184((__int64 *)v14);
  sub_180008184(&v12);
  return (unsigned int)v9;
}
