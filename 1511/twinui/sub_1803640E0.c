/*
 * XREFs of sub_1803640E0 @ 0x1803640E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803640E0(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // ebp
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rsi
  __int64 v8; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 72);
  v6 = 0LL;
  do
  {
    if ( v6 >= v5 )
      break;
    v8 = *(_QWORD *)(a1 + 64);
    v10 = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v8 + 8 * v6) + 32LL))(*(_QWORD *)(v8 + 8 * v6), &v10);
    if ( v2 >= 0 )
      v3 += v10;
    ++v6;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
    *a2 = v3;
  return 0LL;
}
