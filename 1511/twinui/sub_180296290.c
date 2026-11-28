/*
 * XREFs of sub_180296290 @ 0x180296290
 * Callers:
 *     sub_180109C50 @ 0x180109C50 (sub_180109C50.c)
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180296290(__int64 a1, int a2)
{
  char v2; // di
  __int64 v3; // rsi
  int v4; // eax
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 436) )
    return 1;
  v3 = *(_QWORD *)(a1 + 464);
  v8 = 0;
  if ( v3 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
        return v2;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 32LL))(v3, 2LL, &v8);
      if ( v4 >= 0 )
        goto LABEL_10;
      v5 = 882;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 32LL))(v3, 4LL, &v8);
      if ( v4 >= 0 )
        goto LABEL_10;
      v5 = 878;
    }
    sub_180145174(
      (int)retaddr,
      v5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v4);
LABEL_10:
    if ( v8 )
      return 1;
  }
  return v2;
}
