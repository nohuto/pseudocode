/*
 * XREFs of sub_1802DB3F4 @ 0x1802DB3F4
 * Callers:
 *     sub_1802DA100 @ 0x1802DA100 (sub_1802DA100.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1802DB3F4(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 *v2; // r14
  __int64 v3; // rdi
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = (__int64 *)(a1 + 200);
  *(_BYTE *)(a1 + 329) = 1;
  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 80LL))(*v2);
    result = (_UNKNOWN **)sub_180008184(v2);
  }
  v5 = *(_QWORD *)(a1 + 192);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 584LL))(*(_QWORD *)(a1 + 192));
    result = (_UNKNOWN **)sub_180008184((__int64 *)(a1 + 192));
  }
  v6 = *(_QWORD *)(a1 + 184);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v6 + 168LL))(*(_QWORD *)(a1 + 184), a1 + 48);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 176LL))(*(_QWORD *)(a1 + 184));
    result = (_UNKNOWN **)sub_180008184((__int64 *)(a1 + 184));
  }
  v7 = *(_QWORD *)(a1 + 176);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(a1 + 176));
    return (_UNKNOWN **)sub_180008184((__int64 *)(a1 + 176));
  }
  return result;
}
