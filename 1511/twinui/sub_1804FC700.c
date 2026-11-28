/*
 * XREFs of sub_1804FC700 @ 0x1804FC700
 * Callers:
 *     sub_1804FCE60 @ 0x1804FCE60 (sub_1804FCE60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FC398 @ 0x1804FC398 (sub_1804FC398.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FC700(__int64 *a1)
{
  LPVOID v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  sub_180008184((__int64 *)&v3);
  if ( (int)sub_1800B79AC(a1, (const IID *)dword_180625BC8, &v3, 0) >= 0 )
  {
    v4 = 0LL;
    if ( (int)sub_1804FC398(a1 + 1, &v4) >= 0 )
      (*(void (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, v4, 0LL);
    sub_180008184(&v4);
  }
  return sub_180008184((__int64 *)&v3);
}
