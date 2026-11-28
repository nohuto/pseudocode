/*
 * XREFs of sub_1803A0600 @ 0x1803A0600
 * Callers:
 *     sub_180396720 @ 0x180396720 (sub_180396720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 */

void __fastcall sub_1803A0600(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD **v3; // rcx

  *(_QWORD *)a1 = &off_18067D638;
  v2 = (_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 8) = off_18067D680;
  sub_1802D58F4(a1 + 72);
  *v2 = off_180612C68;
  sub_1801489A4((__int64)v2);
  sub_180008184((__int64 *)(a1 + 64));
  v3 = *(_QWORD ***)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v3 )
    sub_180203D94(v3);
  sub_180008184((__int64 *)(a1 + 48));
  if ( *(int *)(a1 + 24) >= 0 )
  {
    sub_18005810C(&stru_18075D7F0);
    *(_DWORD *)(a1 + 24) = -2147024875;
  }
  *(_DWORD *)(a1 + 20) = -1073741823;
}
