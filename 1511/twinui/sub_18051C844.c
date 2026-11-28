/*
 * XREFs of sub_18051C844 @ 0x18051C844
 * Callers:
 *     sub_18051C290 @ 0x18051C290 (sub_18051C290.c)
 *     sub_18051C410 @ 0x18051C410 (sub_18051C410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_18051C6DC @ 0x18051C6DC (sub_18051C6DC.c)
 */

__int64 __fastcall sub_18051C844(PCWSTR pszItem, ULONG *a2, _BYTE *a3, _QWORD *a4)
{
  _WORD *QuadPart; // rsi
  int v9; // ebx
  void *v10; // rdi
  __int64 v11; // r8
  void *v12; // rdi
  void *ppv[2]; // [rsp+30h] [rbp-50h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  LARGE_INTEGER v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+50h] BYREF
  void *v22; // [rsp+D8h] [rbp+58h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  v17.QuadPart = 0LL;
  QuadPart = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  sub_180008184((__int64 *)ppv);
  v9 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, ppv);
  if ( v9 >= 0 )
  {
    if ( (dword_180762A30 & 1) == 0 )
    {
      dword_180762A30 |= 1u;
      xmmword_180762720 = (__int128)stru_1805F60B0.fmtid;
      dword_180762730 = 11;
      dword_180762744 = 19;
      xmmword_180762734 = xmmword_1805F7290;
    }
    sub_1800F83FC(&v20, 0LL);
    v10 = ppv[0];
    sub_18004DAB0(&v20);
    v9 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v10 + 80LL))(v10, &xmmword_180762720, 2LL);
    if ( v9 >= 0 )
    {
      if ( a3 )
      {
        v16 = 11;
        fmtid = stru_1805F60B0.fmtid;
        v9 = sub_1802523C8((__int64)&v20, (__int128 *)&fmtid, v11, a3);
      }
      if ( v9 >= 0 )
      {
        v16 = 19;
        fmtid = (GUID)xmmword_1805F7290;
        sub_1800C57DC((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        sub_1800F8508(&v20, (__int128 *)&fmtid, &v17);
        v22 = 0LL;
        sub_180008184((__int64 *)&v22);
        QuadPart = (_WORD *)v17.QuadPart;
        if ( (int)sub_18051C6DC(pszItem, (const WCHAR *)v17.QuadPart, &v22) >= 0 )
        {
          sub_1800F83FC(&v21, 0LL);
          v12 = v22;
          sub_18004DAB0(&v21);
          v9 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v12 + 80LL))(
                 v12,
                 &xmmword_18063B090,
                 1LL);
          if ( v9 >= 0 )
          {
            v16 = 14;
            fmtid = (GUID)xmmword_18063B090;
            v9 = sub_1800F8744(&v21, (__int128 *)&fmtid, 0, a2);
          }
          sub_1800F83B0(&v21);
        }
        sub_180008184((__int64 *)&v22);
      }
    }
    sub_1800F83B0(&v20);
    if ( v9 >= 0 && a4 && QuadPart && *QuadPart )
    {
      v17.QuadPart = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      *a4 = QuadPart;
    }
  }
  sub_1800C57DC((__int64)&v17);
  sub_180008184((__int64 *)ppv);
  return (unsigned int)v9;
}
