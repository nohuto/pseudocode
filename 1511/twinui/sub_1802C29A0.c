/*
 * XREFs of sub_1802C29A0 @ 0x1802C29A0
 * Callers:
 *     sub_1802BD7E0 @ 0x1802BD7E0 (sub_1802BD7E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_1802BEFB8 @ 0x1802BEFB8 (sub_1802BEFB8.c)
 */

__int64 __fastcall sub_1802C29A0(__int64 a1, HSTRING a2, _BYTE *a3)
{
  int v3; // ebx
  __int64 v4; // rax
  __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // rdi
  __int64 v11; // rcx
  bool v13; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v14; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  v8 = 0LL;
  v9 = *(_DWORD *)(v4 + 12);
  while ( (unsigned int)v8 < v9 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8 + 16);
    v14 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &v14);
    if ( v3 >= 0 )
    {
      v3 = sub_1802BEFB8(v11, a2, v14, &v13);
      if ( v3 >= 0 && v13 )
      {
        *a3 = 1;
        sub_1801E0930(&v14);
        return (unsigned int)v3;
      }
    }
    sub_1801E0930(&v14);
    v8 = (unsigned int)(v8 + 1);
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  return (unsigned int)v3;
}
