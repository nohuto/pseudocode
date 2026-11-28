/*
 * XREFs of sub_1805D21BC @ 0x1805D21BC
 * Callers:
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1805D21BC(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  char v3; // si
  const WCHAR *v6; // r10
  const WCHAR *v7; // r8
  __int64 v8; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  int v16; // [rsp+90h] [rbp+30h] BYREF
  char v17; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 760);
  v3 = 0;
  if ( v2 )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    sub_180049F70((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    sub_180049F70((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v12 = -1LL;
    if ( (*(int (__fastcall **)(__int64, LPCWCH *, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &lpString1, &v13) >= 0
      && (*(int (__fastcall **)(_QWORD, int *, char *))(**(_QWORD **)(a1 + 760) + 64LL))(
           *(_QWORD *)(a1 + 760),
           &v16,
           &v17) >= 0 )
    {
      v6 = &pszDefault;
      v7 = &pszDefault;
      LODWORD(v8) = cchCount1[0];
      if ( a2 )
        v7 = a2;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( lpString1[v8] );
        }
        else
        {
          LODWORD(v8) = 0;
        }
      }
      if ( lpString1 )
        v6 = lpString1;
      if ( CompareStringOrdinal(v6, v8, v7, -(a2 != 0LL), 1) == 2
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 760) + 48LL))(*(_QWORD *)(a1 + 760)) == 6
        && v16 == 5 )
      {
        v3 = 1;
      }
    }
    sub_180049F70((__int64)&v13);
    sub_180049F70((__int64)&lpString1);
  }
  return v3;
}
