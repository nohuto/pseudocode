/*
 * XREFs of sub_180141804 @ 0x180141804
 * Callers:
 *     sub_1800F6AF0 @ 0x1800F6AF0 (sub_1800F6AF0.c)
 *     sub_1800F6D10 @ 0x1800F6D10 (sub_1800F6D10.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180141804(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // esi
  __int64 v7; // r8
  char v8; // al
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdi
  _QWORD *v12; // rdx
  _QWORD *v14; // rdx

  *a3 = 0;
  v6 = sub_180005014((_QWORD *)a1, 5uLL, (__int64)a3);
  if ( v6 >= 0 )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= *(_QWORD *)(a1 + 8) )
        break;
      v14 = (_QWORD *)(*(_QWORD *)a1 + 8 * v9);
      if ( *v14 )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( v14 )
          *v14 = a2;
        *a3 = v9;
      }
      ++v9;
    }
    while ( !v8 );
    if ( v8 )
      goto LABEL_11;
    v10 = *(_QWORD *)(a1 + 8);
    LODWORD(v11) = 0;
    v6 = 0;
    if ( v10 != *(_QWORD *)(a1 + 24) || (v6 = sub_180005014((_QWORD *)a1, v10 + 1, v7), v6 >= 0) )
    {
      v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v12 )
        *v12 = a2;
      v11 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v6 >= 0 )
    {
      *a3 = v11;
LABEL_11:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
