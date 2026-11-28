/*
 * XREFs of sub_1804FFCA8 @ 0x1804FFCA8
 * Callers:
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FC64 @ 0x18044FC64 (sub_18044FC64.c)
 */

__int64 __fastcall sub_1804FFCA8(__int64 a1)
{
  int v2; // esi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  sub_1800C6098(a1 + 48, (__int64)&v4);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 44);
  *(_BYTE *)(a1 + 88) = 1;
  sub_18014542C(&v4);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v4 = 0LL;
    v2 = sub_18044FC64((_QWORD *)(a1 + 96), (__int64 *)&v4);
    if ( v2 >= 0 )
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v4->DebugInfo[1].ProcessLocksList.Blink)(v4);
    sub_180008184((__int64 *)&v4);
  }
  return (unsigned int)v2;
}
