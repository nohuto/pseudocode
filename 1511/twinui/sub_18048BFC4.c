/*
 * XREFs of sub_18048BFC4 @ 0x18048BFC4
 * Callers:
 *     sub_1800D9C60 @ 0x1800D9C60 (sub_1800D9C60.c)
 *     sub_18048C170 @ 0x18048C170 (sub_18048C170.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_18048BFC4(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  if ( *(_DWORD *)(a1 + 188) )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    if ( (*(int (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F2A90,
           &unk_1805F2A80,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *(unsigned int *)(a1 + 188));
      *(_DWORD *)(a1 + 188) = 0;
    }
    return (_UNKNOWN **)sub_180008184(&v6);
  }
  return result;
}
