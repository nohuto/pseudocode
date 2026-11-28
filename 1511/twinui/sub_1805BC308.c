/*
 * XREFs of sub_1805BC308 @ 0x1805BC308
 * Callers:
 *     sub_1805B6A10 @ 0x1805B6A10 (sub_1805B6A10.c)
 *     sub_1805BB598 @ 0x1805BB598 (sub_1805BB598.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 */

__int64 __fastcall sub_1805BC308(__int64 a1, int a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  char v8; // si
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = (__int64 *)(a1 + 208);
  result = sub_1802EE0D8((__int64 *)(a1 + 208), (__int64)&v9);
  if ( (int)result < 0 )
  {
    sub_1802EDD78(v2, (__int64)&v9);
    result = *v2 ? *(unsigned int *)*v2 : 0LL;
    v5 = *(_DWORD **)(a1 + 184);
    if ( !v5 || (unsigned int)result >= *v5 )
    {
      *(_DWORD *)(a1 + 136) &= ~8u;
      *(_BYTE *)(a1 + 140) = 1;
      if ( !*(_BYTE *)(a1 + 473) )
      {
        v6 = *(_QWORD *)(a1 + 88);
        if ( v6 )
        {
          *(_BYTE *)(a1 + 473) = 1;
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
          if ( !*(_BYTE *)(a1 + 474) )
          {
            v8 = *(_BYTE *)(a1 + 136) & 1;
            *(_BYTE *)(a1 + 474) = v8 != 0;
            LOBYTE(v7) = v8;
            return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 56LL))(
                     *(_QWORD *)(a1 + 64),
                     v7);
          }
        }
      }
    }
  }
  return result;
}
