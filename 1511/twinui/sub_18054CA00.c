/*
 * XREFs of sub_18054CA00 @ 0x18054CA00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054CA00(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, unsigned int *a5)
{
  unsigned int v5; // r13d
  unsigned int v7; // r14d
  __int64 v8; // rbp
  _QWORD *v10; // rsi
  int v11; // ebp
  unsigned int v12; // eax

  v5 = *(_DWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 24);
  v8 = a3;
  v10 = a4;
  if ( v7 + a2 < v5 )
    v5 = v7 + a2;
  while ( v7 < v5 )
  {
    v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 32) + 8LL * v7))(
            *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * v7),
            v8,
            v10);
    if ( v11 < 0 )
    {
      while ( v10 > a4 )
      {
        --v10;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 16LL))(*v10);
      }
      if ( a5 )
        *a5 = 0;
      return (unsigned int)v11;
    }
    v8 = a3;
    ++v7;
    ++v10;
  }
  v12 = v7 - *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 24) = v7;
  if ( a5 )
    *a5 = v12;
  return v12 < a2;
}
