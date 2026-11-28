/*
 * XREFs of sub_18051B790 @ 0x18051B790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ADD4 @ 0x18051ADD4 (sub_18051ADD4.c)
 */

_UNKNOWN **__fastcall sub_18051B790(__int64 a1, __int64 *a2)
{
  _UNKNOWN **result; // rax
  __int64 v3; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  result = &retaddr;
  v3 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    v5 = 0LL;
    if ( (int)sub_18051ADD4((_QWORD *)(a1 + 8), &v5) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        1LL,
        (unsigned int)((_DWORD)v3 != 0) + 3);
    return (_UNKNOWN **)sub_180008184(&v5);
  }
  return result;
}
