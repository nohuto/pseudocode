/*
 * XREFs of sub_180281328 @ 0x180281328
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180280CBC @ 0x180280CBC (sub_180280CBC.c)
 */

_UNKNOWN **__fastcall sub_180281328(__int64 a1, tagPOINT a2)
{
  _UNKNOWN **result; // rax
  __int64 *v4; // r14
  HWND v5; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT v8; // [rsp+50h] [rbp+18h] BYREF

  result = &retaddr;
  if ( *(_BYTE *)(a1 + 144) )
  {
    v4 = (__int64 *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 96) )
    {
      *(_BYTE *)(a1 + 144) = 0;
      v5 = *(HWND *)(a1 + 136);
      v8 = a2;
      ClientToScreen(v5, &v8);
      (*(void (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 88LL))(*v4, v8);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065B250);
      v7 = 0LL;
      if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v7) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 96LL))(v7, a1 + 16);
      sub_180008184(v4);
      sub_180008184(&v7);
    }
    return (_UNKNOWN **)sub_180280CBC(a1);
  }
  return result;
}
