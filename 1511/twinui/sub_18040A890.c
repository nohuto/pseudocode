/*
 * XREFs of sub_18040A890 @ 0x18040A890
 * Callers:
 *     sub_180417F40 @ 0x180417F40 (sub_180417F40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18040A890(__int64 a1, unsigned int a2, void *a3, _DWORD *a4)
{
  __int64 v8; // rsi
  __int64 result; // rax
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  v8 = 0LL;
  memset(a3, 0, 4LL * a2);
  *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v10);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( !v10 || (unsigned int)v8 >= a2 )
        break;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, (__int64)a3 + 4 * v8);
      if ( (int)result < 0 )
        return result;
      v8 = (unsigned int)(v8 + 1);
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v10);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *a4 = v8;
  }
  return result;
}
