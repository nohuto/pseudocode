/*
 * XREFs of sub_1804F8F9C @ 0x1804F8F9C
 * Callers:
 *     sub_1804F91D4 @ 0x1804F91D4 (sub_1804F91D4.c)
 *     sub_1804F9330 @ 0x1804F9330 (sub_1804F9330.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1804F8F9C(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // r8
  size_t v5; // rax
  void *v6; // rax
  __int64 result; // rax
  __int64 i; // rdx
  _QWORD *v9; // rcx
  unsigned int v10; // ecx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 56) )
    goto LABEL_6;
  v4 = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
    v5 = -1LL;
  v6 = operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
  *(_QWORD *)(a1 + 56) = v6;
  if ( v6 )
  {
LABEL_6:
    for ( i = *(int *)(a1 + 64); ; --i )
    {
      v9 = *(_QWORD **)(a1 + 56);
      if ( i <= 0 )
        break;
      v9[i] = v9[i - 1];
    }
    *v9 = *a2;
    v10 = *(_DWORD *)(a1 + 24);
    if ( *(_DWORD *)(a1 + 64) + 1 < v10 )
      v10 = *(_DWORD *)(a1 + 64) + 1;
    result = 0LL;
    *(_DWORD *)(a1 + 64) = v10;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 265, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", -2147024882);
    return 2147942414LL;
  }
  return result;
}
