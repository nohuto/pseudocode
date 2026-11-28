/*
 * XREFs of sub_18051F028 @ 0x18051F028
 * Callers:
 *     sub_18051DAE0 @ 0x18051DAE0 (sub_18051DAE0.c)
 * Callees:
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051F028(__int64 a1)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-20h] BYREF
  int v5; // [rsp+30h] [rbp-10h]
  ULONG v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  sub_1800F83FC(&v7, *(_QWORD *)(a1 + 40));
  pv = 0LL;
  v4 = xmmword_18063C8A8;
  v5 = 13;
  CoTaskMemFree(0LL);
  v2 = sub_1800F8508(&v7, &v4, (LARGE_INTEGER *)&pv);
  v4 = xmmword_1806B31B8;
  *(_DWORD *)(a1 + 140) = v2 >= 0;
  v5 = 16;
  if ( (int)sub_18004DC38(&v7, &v4, &v6) >= 0 )
  {
    if ( v6 )
    {
      if ( v6 == 1 )
        *(_DWORD *)(a1 + 140) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 140) = 0;
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(
    *(_QWORD *)(a1 + 256),
    0LL,
    *(unsigned int *)(a1 + 140));
  CoTaskMemFree(pv);
  return sub_1800F83B0(&v7);
}
