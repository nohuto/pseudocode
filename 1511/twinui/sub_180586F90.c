/*
 * XREFs of sub_180586F90 @ 0x180586F90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

__int64 __fastcall sub_180586F90(__int64 a1, __int64 a2, int *a3)
{
  int v3; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // r8d
  _QWORD *v9; // r9
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v6 = sub_180589A18(a1, a2, 0xFFFFFFFFLL, 2LL, 0LL, &v13);
  *a3 = v6 < 0;
  if ( v6 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, 2LL, 0LL);
    if ( v3 < 0 )
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x11u, (__int64)&stru_1806D9AC0, v3);
    }
    else
    {
      v7 = v13;
      v8 = 0;
      if ( !v13 )
        goto LABEL_9;
      v9 = v14;
      v10 = 1;
      v11 = v13;
      do
      {
        if ( *v9 )
          ++v8;
        ++v9;
        --v11;
      }
      while ( v11 );
      if ( v8 != 7 )
LABEL_9:
        v10 = 0;
      *a3 = v10;
      sub_18058A324(&v14, v7);
    }
  }
  return (unsigned int)v3;
}
