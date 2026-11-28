/*
 * XREFs of sub_18040A6D0 @ 0x18040A6D0
 * Callers:
 *     sub_180417F20 @ 0x180417F20 (sub_180417F20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18040A1B4 @ 0x18040A1B4 (sub_18040A1B4.c)
 */

__int64 __fastcall sub_18040A6D0(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v8; // rsi
  int v9; // ebx
  char v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v8 = 0LL;
  memset(a3, 0, 8LL * a2);
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v11);
  if ( v9 < 0 )
    goto LABEL_8;
  do
  {
    if ( !v11 || (unsigned int)v8 >= a2 )
      break;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, (__int64)a3 + 8 * v8);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v11);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
LABEL_8:
    sub_18040A1B4((HSTRING *)a3, *a4);
  else
    *a4 = v8;
  return (unsigned int)v9;
}
