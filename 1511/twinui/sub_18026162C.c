/*
 * XREFs of sub_18026162C @ 0x18026162C
 * Callers:
 *     sub_1802630A0 @ 0x1802630A0 (sub_1802630A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802613D4 @ 0x1802613D4 (sub_1802613D4.c)
 */

__int64 __fastcall sub_18026162C(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v7; // rdi
  unsigned int v9; // ebp
  int v10; // ebx
  unsigned int v11; // ecx
  __int64 v13; // rsi
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0;
  v7 = a1;
  v9 = 0;
  memset(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 56LL))(v7, &v15);
  if ( v10 < 0 )
    goto LABEL_4;
  v11 = v15;
  if ( a2 > v15 )
  {
    v10 = -2147483637;
LABEL_4:
    sub_1802613D4(a4, v9);
    return (unsigned int)v10;
  }
  v13 = 0LL;
  if ( a3 )
  {
    while ( (unsigned int)v13 + a2 < v11 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 48LL))(
              a1,
              (unsigned int)v13 + a2,
              &a4[v13]);
      if ( v10 < 0 )
        goto LABEL_4;
      ++v9;
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= a3 )
        break;
      v11 = v15;
      v7 = a1;
    }
  }
  *a5 = v13;
  return (unsigned int)v10;
}
