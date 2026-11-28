/*
 * XREFs of sub_1805A92C0 @ 0x1805A92C0
 * Callers:
 *     sub_1805A30A0 @ 0x1805A30A0 (sub_1805A30A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1805A99A8 @ 0x1805A99A8 (sub_1805A99A8.c)
 */

__int64 __fastcall sub_1805A92C0(_BYTE *a1, __int64 a2, __int64 a3)
{
  void *v5; // rax
  __int64 (*v7)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( a1[210] )
  {
    v7 = DirectUI::TouchScrollViewer::SetContactNotify;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v7) )
    {
      if ( (*(_DWORD *)(a3 + 20) & 0xFFFFFFFD) == 0 && a1[208] )
      {
        a1[208] = 0;
        sub_1805A99A8(a1, *(unsigned int *)(a3 + 32), 0LL);
      }
    }
    else
    {
      v5 = *(void **)(a3 + 8);
      if ( v5 == off_18075DF80 || v5 == off_18075DF68 && *(_DWORD *)(a3 + 32) == 1 )
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 152LL))(a1);
    }
  }
  return 0LL;
}
