/*
 * XREFs of sub_1802ED784 @ 0x1802ED784
 * Callers:
 *     sub_1802ED834 @ 0x1802ED834 (sub_1802ED834.c)
 *     sub_1802EDC70 @ 0x1802EDC70 (sub_1802EDC70.c)
 * Callees:
 *     sub_1802ED440 @ 0x1802ED440 (sub_1802ED440.c)
 */

__int64 __fastcall sub_1802ED784(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  __int64 v4; // rdx
  unsigned int i; // ecx
  _DWORD *v6; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_1806719F0;
  result = 1LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 12) )
        break;
      v4 = *(_QWORD *)(a1 + 24) + 16LL * v3;
      if ( *(_DWORD *)v4 == 1 )
        result = sub_1802ED440((__int64)&v7, v4 + 4, (_QWORD *)(v4 + 8));
      ++v3;
    }
    while ( (_DWORD)result );
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL * i);
      if ( *v6 == 1 )
      {
        *v6 = 2;
        ++*(_DWORD *)(a1 + 16);
        --*(_DWORD *)(a1 + 8);
      }
    }
    result = (__int64)LocalFree(*(HLOCAL *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
