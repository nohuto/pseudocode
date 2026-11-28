/*
 * XREFs of sub_180586E70 @ 0x180586E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

__int64 __fastcall sub_180586E70(__int64 a1, int *a2)
{
  int v3; // ebx
  int v4; // r8d
  _QWORD *v5; // r9
  int v6; // ecx
  __int64 v7; // r10
  unsigned int v9; // [rsp+50h] [rbp+8h]
  _QWORD *v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, 16LL, 0LL);
  if ( v3 < 0 )
  {
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x12u, (__int64)&stru_1806D9AC0, v3);
  }
  else
  {
    v4 = 0;
    if ( !v9 )
      goto LABEL_8;
    v5 = v10;
    v6 = 1;
    v7 = v9;
    do
    {
      if ( *v5 )
        ++v4;
      ++v5;
      --v7;
    }
    while ( v7 );
    if ( v4 != 1 )
LABEL_8:
      v6 = 0;
    *a2 = v6;
    sub_18058A324(&v10, v9);
  }
  return (unsigned int)v3;
}
