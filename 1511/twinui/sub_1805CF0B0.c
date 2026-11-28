/*
 * XREFs of sub_1805CF0B0 @ 0x1805CF0B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1804C3744 @ 0x1804C3744 (sub_1804C3744.c)
 *     sub_1805D0BE0 @ 0x1805D0BE0 (sub_1805D0BE0.c)
 *     sub_1805D1A7C @ 0x1805D1A7C (sub_1805D1A7C.c)
 *     sub_1805D2AF4 @ 0x1805D2AF4 (sub_1805D2AF4.c)
 *     sub_1805D5838 @ 0x1805D5838 (sub_1805D5838.c)
 */

__int64 __fastcall sub_1805CF0B0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  HWND v8; // rcx
  __int64 v9; // rdi

  if ( (unsigned int)WinSqmIsOptedIn() && *(_QWORD *)(a1 + 696) && !*(_BYTE *)(a1 + 468) )
  {
    sub_1805D2AF4(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 688);
    LOBYTE(v3) = 0;
    v4 = 0LL;
    v5 = 0;
    if ( v2 )
    {
      LOBYTE(v3) = *(_BYTE *)(v2 + 2);
      v4 = *(unsigned int *)(v2 + 4);
      v5 = *(_DWORD *)(v2 + 8);
    }
    sub_1804C3744(*(_QWORD *)(a1 + 696), *(unsigned int *)(a1 + 456), v3, v4, v5);
    LOBYTE(v6) = *(_BYTE *)(a1 + 460);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 696) + 88LL))(*(_QWORD *)(a1 + 696), v6);
  }
  if ( *(_DWORD *)(a1 + 456) != 1 )
  {
    if ( *(_DWORD *)(a1 + 456) == 2 )
    {
      sub_1805D0BE0(a1);
    }
    else if ( *(_DWORD *)(a1 + 456) == 8 )
    {
      sub_1805D1A7C(a1);
    }
  }
  v7 = *(_QWORD **)(a1 + 744);
  if ( v7 )
    sub_1801EBE40(v7);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 728) + 64LL))(
    *(_QWORD *)(a1 + 728),
    *(unsigned int *)(a1 + 456));
  v8 = *(HWND *)(a1 + 536);
  *(_QWORD *)(a1 + 688) = 0LL;
  if ( v8 )
    DestroyWindow(v8);
  if ( *(_QWORD *)(a1 + 440) )
    sub_1805D5838();
  v9 = *(_QWORD *)(a1 + 448);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 56LL))(*(_QWORD *)(a1 + 448));
  return sub_1804D6030(a1);
}
