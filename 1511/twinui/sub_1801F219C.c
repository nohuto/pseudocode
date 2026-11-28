/*
 * XREFs of sub_1801F219C @ 0x1801F219C
 * Callers:
 *     sub_1801F1A00 @ 0x1801F1A00 (sub_1801F1A00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F219C(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F0340, &stru_1805F0350, &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
