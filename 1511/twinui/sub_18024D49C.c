/*
 * XREFs of sub_18024D49C @ 0x18024D49C
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 */

__int64 __fastcall sub_18024D49C(__int64 a1, _QWORD *a2)
{
  DWORD dwBufferLength; // r14d
  int v4; // esi
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r14
  int v13[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-18h]

  *a2 = 0LL;
  dwBufferLength = (unsigned int)a2;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = *(__int64 **)(a1 + 16);
    *(_QWORD *)v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v4 = sub_1800C58B0((__int64)v13, *v5, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v7 = 1LL;
      do
      {
        if ( v7 >= *(_QWORD *)(a1 + 24) )
          break;
        v8 = sub_1800C5B48((__int64 *)v13, L",%s", *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v7++));
        v4 = v8;
      }
      while ( v8 >= 0 );
      if ( v4 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_18013C814(v6, &stru_18065A660, *(const wchar_t **)v13, *(const wchar_t **)(a1 + 80));
        v9 = sub_18025155C(
               *(_QWORD *)(a1 + 104),
               *(_DWORD *)(a1 + 120),
               (int)L"GET",
               v13[0],
               0LL,
               0,
               *(_QWORD *)(a1 + 80),
               dwBufferLength);
        v4 = v9;
        if ( (qword_18075F640 & 8) != 0 )
          sub_180247934(v10, &stru_18065A0A0, *(const wchar_t **)v13, *(const wchar_t **)(a1 + 80), v9);
        if ( v4 >= 0 )
        {
          v11 = *(_QWORD *)(a1 + 112);
          if ( v11 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 384LL))(
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a1 + 80),
              *(_QWORD *)v13);
        }
      }
    }
    sub_1800C57DC((__int64)v13);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
