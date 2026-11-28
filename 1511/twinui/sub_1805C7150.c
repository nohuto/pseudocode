/*
 * XREFs of sub_1805C7150 @ 0x1805C7150
 * Callers:
 *     sub_1805C69B0 @ 0x1805C69B0 (sub_1805C69B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C727C @ 0x1805C727C (sub_1805C727C.c)
 *     sub_1805C7FB4 @ 0x1805C7FB4 (sub_1805C7FB4.c)
 */

__int64 __fastcall sub_1805C7150(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // ebp
  HWND v5; // rcx

  if ( !*(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 1;
    v2 = a1 + 88;
    v3 = 3LL;
    do
    {
      sub_1805C727C(v2);
      v2 += 24LL;
      --v3;
    }
    while ( v3 );
    sub_1805C7FB4(a1 + 168);
    sub_1805C7FB4(a1 + 192);
    sub_1805C7FB4(a1 + 216);
    WTSUnRegisterSessionNotification(*(HWND *)(a1 + 72));
    v4 = *(_DWORD *)(a1 + 64);
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), v4);
      *(_DWORD *)(a1 + 64) = 0;
    }
    v5 = *(HWND *)(a1 + 72);
    if ( v5 )
    {
      DestroyWindow(v5);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  return 0LL;
}
