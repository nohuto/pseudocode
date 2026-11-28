/*
 * XREFs of sub_18022F51C @ 0x18022F51C
 * Callers:
 *     sub_18022F500 @ 0x18022F500 (sub_18022F500.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18022F51C(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  sub_1800C6098(a1 + 8, (__int64)&v5);
  *(_DWORD *)(a1 + 64) = 0;
  v3 = *(void **)(a1 + 56);
  if ( v3 )
  {
    UnregisterWait(v3);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 48) )
    sub_180142FFC((void **)(a1 + 48));
  if ( *(_QWORD *)(a1 + 72) )
  {
    sub_180262154(&v4);
    v2 = v4;
  }
  sub_18014542C(&v5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
