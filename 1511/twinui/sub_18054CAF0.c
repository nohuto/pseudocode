/*
 * XREFs of sub_18054CAF0 @ 0x18054CAF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054CAF0(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // r14d
  unsigned int v6; // ecx
  _QWORD *v9; // rsi
  int v10; // ebp
  unsigned int v11; // eax
  unsigned int v13; // [rsp+60h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 32);
  v9 = a3;
  if ( v4 + a2 < v6 )
    v6 = v4 + a2;
  v13 = v6;
  while ( v4 < v6 )
  {
    v10 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(*(_QWORD *)(a1 + 24) + 8LL * v4))(
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v4),
            &iid,
            v9);
    if ( v10 < 0 )
    {
      while ( v9 > a3 )
      {
        --v9;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 16LL))(*v9);
      }
      if ( a4 )
        *a4 = 0;
      return (unsigned int)v10;
    }
    v6 = v13;
    ++v4;
    ++v9;
  }
  v11 = v4 - *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 16) = v4;
  if ( a4 )
    *a4 = v11;
  return v11 < a2;
}
