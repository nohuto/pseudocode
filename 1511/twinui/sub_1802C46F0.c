/*
 * XREFs of sub_1802C46F0 @ 0x1802C46F0
 * Callers:
 *     sub_1802BD874 @ 0x1802BD874 (sub_1802BD874.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_1802BEFB8 @ 0x1802BEFB8 (sub_1802BEFB8.c)
 */

__int64 __fastcall sub_1802C46F0(__int64 a1, HSTRING a2, _QWORD *a3)
{
  __int64 v3; // rax
  bool v4; // di
  int v5; // ebx
  __int64 v9; // rsi
  unsigned int v10; // r12d
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // eax
  bool v15; // [rsp+60h] [rbp+8h] BYREF
  HSTRING v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = 0;
  v15 = 0;
  v9 = 0LL;
  v10 = *(_DWORD *)(v3 + 12);
  while ( (unsigned int)v9 < v10 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v9 + 16);
    v16 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &v16);
    if ( v5 >= 0 )
    {
      v13 = sub_1802BEFB8(v12, a2, v16, &v15);
      v4 = v15;
      v5 = v13;
      if ( v13 >= 0 && v15 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 56LL))(v11, a3);
        sub_1801E0930(&v16);
        break;
      }
    }
    sub_1801E0930(&v16);
    v9 = (unsigned int)(v9 + 1);
    if ( v5 < 0 )
      break;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  if ( !v4 )
    v5 = -2147483637;
  if ( v5 < 0 )
LABEL_13:
    *a3 = 0LL;
  return (unsigned int)v5;
}
