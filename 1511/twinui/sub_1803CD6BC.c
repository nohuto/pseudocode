/*
 * XREFs of sub_1803CD6BC @ 0x1803CD6BC
 * Callers:
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 *     sub_1803CDCB0 @ 0x1803CDCB0 (sub_1803CDCB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CD6BC(__int64 *a1, __int64 a2, _QWORD *a3)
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
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(v3, &stru_1806223D0, a3);
  }
  else
  {
    *a3 = 0LL;
    v5 = -2147024809;
  }
  sub_180008184(&v7);
  return v5;
}
