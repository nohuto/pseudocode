/*
 * XREFs of sub_1801FBF5C @ 0x1801FBF5C
 * Callers:
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1801FD6F0 @ 0x1801FD6F0 (sub_1801FD6F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FBF5C(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v7 = *a1;
  v3 = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(v3, &stru_18061F1C0, a3);
  }
  else
  {
    *a3 = 0LL;
    v5 = -2147024809;
  }
  sub_180008184(&v7);
  return v5;
}
