/*
 * XREFs of sub_18058B398 @ 0x18058B398
 * Callers:
 *     sub_1805889D4 @ 0x1805889D4 (sub_1805889D4.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 */

__int64 __fastcall sub_18058B398(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v7; // ebx
  wchar_t *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+50h] [rbp-10h]
  ULONG v15; // [rsp+98h] [rbp+38h] BYREF

  *a4 = 0;
  sub_1800F83FC(&v11, a1);
  v14 = 14;
  fmtid = (GUID)xmmword_18063B090;
  v7 = sub_1800F8744(&v11, (__int128 *)&fmtid, 0, &v15);
  if ( v7 >= 0 && ((unsigned __int8)((4 * (a3 & 2)) | (4 * (a3 & 1))) & (unsigned __int8)v15) != 0 )
  {
    v14 = 19;
    fmtid = (GUID)xmmword_1805F7290;
    if ( (int)sub_1800F8508(&v11, (__int128 *)&fmtid, (LARGE_INTEGER *)&pv) >= 0
      || (v14 = 5,
          fmtid = stru_1805F66C0.fmtid,
          v7 = sub_1800F8508(&v11, (__int128 *)&fmtid, (LARGE_INTEGER *)&pv),
          v7 >= 0) )
    {
      v8 = (wchar_t *)pv;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _DWORD *))(*(_QWORD *)a2 + 40LL))(
             a2,
             0LL,
             pv,
             615198LL,
             a4);
      if ( v7 < 0 )
      {
        if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        {
          LODWORD(v10) = v7;
          sub_180229D34(*((_QWORD *)RequestContext + 2), 0xBu, &stru_1806D9BC8, v8, v10);
        }
        *a4 = 0;
      }
      CoTaskMemFree(v8);
    }
  }
  sub_1800F83B0(&v11);
  return (unsigned int)v7;
}
