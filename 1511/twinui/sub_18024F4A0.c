/*
 * XREFs of sub_18024F4A0 @ 0x18024F4A0
 * Callers:
 *     sub_1802503D0 @ 0x1802503D0 (sub_1802503D0.c)
 *     sub_180250430 @ 0x180250430 (sub_180250430.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180250358 @ 0x180250358 (sub_180250358.c)
 */

__int64 __fastcall sub_18024F4A0(__int64 a1)
{
  int v2; // esi
  unsigned int v3; // ebp
  __int64 v4; // rdi
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180250358();
  if ( v2 >= 0 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v7);
    *(_BYTE *)(a1 + 64) = 1;
    sub_180008184((__int64 *)(a1 + 144));
    sub_180133920(&v7);
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), &v6);
    v3 = 0;
    do
    {
      if ( v3 >= v6 )
        break;
      v7 = 0LL;
      v4 = *(_QWORD *)(a1 + 40);
      sub_180008184((__int64 *)&v7);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, RTL_SRWLOCK **))(*(_QWORD *)v4 + 32LL))(
             v4,
             v3,
             dword_1806206B0,
             &v7);
      if ( v2 >= 0 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 4))(v7);
      sub_180008184((__int64 *)&v7);
      ++v3;
    }
    while ( v2 >= 0 );
  }
  return (unsigned int)v2;
}
