/*
 * XREFs of sub_18054C90C @ 0x18054C90C
 * Callers:
 *     sub_18054C7D4 @ 0x18054C7D4 (sub_18054C7D4.c)
 * Callees:
 *     sub_1801213F4 @ 0x1801213F4 (sub_1801213F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054C90C(__int64 a1, __int64 a2, IMalloc *a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // r14
  int v5; // eax
  int v8; // edi
  IMalloc *v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdx
  _QWORD *v13; // rdx

  v3 = *(int *)(a1 + 48);
  v4 = (_QWORD *)(a2 + 40);
  v5 = *(_DWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 28) > (int)v3 )
    v5 = *(_DWORD *)(a1 + 28);
  v8 = sub_1801213F4(a2 + 40, v5, a3);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    do
    {
      if ( v10 >= v3 )
        break;
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v10);
      if ( v11 )
      {
        v12 = v4[1];
        v8 = 0;
        if ( v12 != v4[3] || (v8 = sub_1801213F4((__int64)v4, v12 + 1, v9), v8 >= 0) )
        {
          v13 = (_QWORD *)(*v4 + 8 * v4[1]++);
          if ( v13 )
            *v13 = v11;
        }
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 28);
          *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 32);
        }
      }
      else
      {
        v8 = -2147418113;
      }
      ++v10;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
