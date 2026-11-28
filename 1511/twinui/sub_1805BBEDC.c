/*
 * XREFs of sub_1805BBEDC @ 0x1805BBEDC
 * Callers:
 *     sub_1805B4D20 @ 0x1805B4D20 (sub_1805B4D20.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805CA0B0 @ 0x1805CA0B0 (sub_1805CA0B0.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 */

__int64 __fastcall sub_1805BBEDC(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  HSTRING v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h] BYREF
  int v14; // [rsp+50h] [rbp-19h]
  PCWSTR pszItem; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp-1h]
  __int64 v17; // [rsp+70h] [rbp+7h]
  unsigned int *v18; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  __int64 v21; // [rsp+90h] [rbp+27h]
  HSTRING string; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF
  void *ppv; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = 0LL;
  sub_180008184(&v23);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v23);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    (*(void (__fastcall **)(__int64, unsigned int **))(*(_QWORD *)v5 + 616LL))(v5, &v18);
    if ( v19 != 1 )
    {
      string = 0LL;
      v4 = sub_1805CA0B0(0LL, (unsigned int)(v19 != 0) + 4065, &string);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 72LL))(v23, string);
        if ( v4 >= 0 )
        {
          v6 = 10404LL;
          if ( v19 )
            v6 = 10405LL;
          WinSqmIncrementDWORD(0LL, v6, 1LL);
        }
      }
      if ( string )
        WindowsDeleteString(string);
LABEL_35:
      sub_1801E312C((__int64)&v18);
      goto LABEL_36;
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065ABC0);
    v7 = *(_QWORD *)(a1 + 64);
    string = 0LL;
    sub_180008184((__int64 *)&string);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v7 + 120LL))(v7, *v18, &string);
    if ( v4 < 0 )
    {
LABEL_32:
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659530);
      sub_180008184((__int64 *)&string);
      goto LABEL_35;
    }
    sub_1800F83FC(&v12, 0LL);
    if ( (int)sub_1800F8448((__int64)&v12, string, 1u, (__int64)&xmmword_1805F7290, 1u) >= 0 )
    {
      pszItem = 0LL;
      v13 = xmmword_1805F7290;
      v16 = 0LL;
      v17 = 0LL;
      v14 = 19;
      sub_1800C57DC((__int64)&pszItem);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)sub_1800F8508(&v12, &v13, (LARGE_INTEGER *)&pszItem) >= 0 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        if ( SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_1805F5EB8, &ppv) >= 0 )
          sub_180006C98((__int64 *)&string, (__int64 *)&ppv);
        sub_180008184((__int64 *)&ppv);
      }
      sub_1800C57DC((__int64)&pszItem);
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v8 = sub_1805CA1A0(string, &ppv);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v23 + 56LL))(v23, ppv);
      if ( v4 >= 0 )
        WinSqmIncrementDWORD(0LL, 10402LL, 1LL);
      goto LABEL_31;
    }
    if ( v8 == -2147023728 )
    {
      v9 = 4067LL;
    }
    else
    {
      if ( v8 != -2147024809 )
      {
LABEL_31:
        sub_180008184((__int64 *)&ppv);
        sub_1800F83B0(&v12);
        goto LABEL_32;
      }
      v9 = 4068LL;
    }
    v11 = 0LL;
    v4 = sub_1805CA0B0(string, v9, &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 72LL))(v23, v11);
      if ( v4 >= 0 )
        WinSqmIncrementDWORD(0LL, 10403LL, 1LL);
    }
    if ( v11 )
      WindowsDeleteString(v11);
    goto LABEL_31;
  }
LABEL_36:
  sub_180008184(&v23);
  return (unsigned int)v4;
}
