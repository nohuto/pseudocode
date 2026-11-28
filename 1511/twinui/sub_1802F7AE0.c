/*
 * XREFs of sub_1802F7AE0 @ 0x1802F7AE0
 * Callers:
 *     sub_1802F0930 @ 0x1802F0930 (sub_1802F0930.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D51AC @ 0x1802D51AC (sub_1802D51AC.c)
 *     sub_1802F9B40 @ 0x1802F9B40 (sub_1802F9B40.c)
 *     sub_1802F9C98 @ 0x1802F9C98 (sub_1802F9C98.c)
 */

__int64 __fastcall sub_1802F7AE0(__int64 a1, char a2, unsigned int a3)
{
  int v3; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // r14
  unsigned int v9; // ebp

  v3 = 0;
  v5 = a1;
  if ( *(_BYTE *)(a1 + 48) != a2 )
  {
    if ( a2 )
    {
      v6 = *(unsigned int *)(a1 + 484);
      if ( (_DWORD)v6 == 4 )
      {
        v7 = sub_1802D51AC(a1, v6, a3);
        v8 = *(_QWORD *)(v5 + 96);
        v9 = 0;
        if ( v7 < 4 )
          v9 = v7;
        if ( v8 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8 + 168LL))(*(_QWORD *)(v5 + 96), v9);
        v6 = v9;
        a1 = v5;
      }
      v3 = sub_1802F9B40(a1, v6);
    }
    else
    {
      *(_DWORD *)(a1 + 484) = *(_DWORD *)(a1 + 480);
      *(_DWORD *)(a1 + 480) = 4;
      sub_1802F9C98();
    }
    if ( v3 >= 0 )
      *(_BYTE *)(v5 + 48) = a2;
  }
  return (unsigned int)v3;
}
