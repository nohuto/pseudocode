/*
 * XREFs of sub_180548008 @ 0x180548008
 * Callers:
 *     sub_1801E9304 @ 0x1801E9304 (sub_1801E9304.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7624 @ 0x1801E7624 (sub_1801E7624.c)
 *     sub_180547FE4 @ 0x180547FE4 (sub_180547FE4.c)
 */

char __fastcall sub_180548008(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v6; // si
  __int64 v7; // rdi
  bool v8; // bl
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF

  a5 = 0LL;
  v15 = 0LL;
  v6 = 0;
  sub_180008184(&a5);
  if ( (int)SHELL32_926(a2, 4096LL, &unk_1806AA6E0, &a5) >= 0 )
  {
    do
    {
      v7 = a5;
      sub_180008184(&v15);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &v15) )
        break;
      pv = 0LL;
      v13 = 0LL;
      p_pv = &pv;
      v14 = 1;
      v8 = (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v13) >= 0;
      sub_180547FE4((__int64)&p_pv);
      if ( v8 )
      {
        v6 = 1;
      }
      else
      {
        v10 = 0LL;
        if ( (int)sub_1801E7624(&v15, &v10) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
        sub_180008184(&v10);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    while ( !v6 );
  }
  sub_180008184(&v15);
  sub_180008184(&a5);
  return v6;
}
