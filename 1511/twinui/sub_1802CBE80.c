/*
 * XREFs of sub_1802CBE80 @ 0x1802CBE80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056D490 @ 0x18056D490 (sub_18056D490.c)
 *     sub_18056D710 @ 0x18056D710 (sub_18056D710.c)
 *     sub_18056D7B0 @ 0x18056D7B0 (sub_18056D7B0.c)
 */

__int64 __fastcall sub_1802CBE80(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  unsigned int v5; // eax
  _DWORD *v6; // rax
  unsigned int v7; // eax
  int *v8; // rcx
  int v9; // edx
  __int64 v10; // rsi

  v3 = 0;
  v5 = sub_18056D7B0(*(_QWORD *)(a1 + 72), a2, 0, (unsigned int)sub_1802CACB0, 0LL, 5);
  if ( (unsigned int)sub_18056D710(*(_QWORD *)(a1 + 72), v5, a2) == -1 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    while ( 1 )
    {
      v6 = *(_DWORD **)(a1 + 72);
      v7 = v6 ? *v6 : 0;
      if ( v7 <= *(_DWORD *)(a1 + 120) )
        break;
      v8 = *(int **)(a1 + 72);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      if ( v9 <= 0 )
        v10 = 0LL;
      else
        v10 = sub_18056D490(v8, (unsigned int)(v9 - 1));
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v3;
}
