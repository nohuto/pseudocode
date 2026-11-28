/*
 * XREFs of sub_1805573CC @ 0x1805573CC
 * Callers:
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180556F90 @ 0x180556F90 (sub_180556F90.c)
 */

__int64 __fastcall sub_1805573CC(__int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **), __int64 a2)
{
  unsigned int v2; // esi
  IUnknown *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)sub_180556F90(a1, a2, &v4) >= 0 )
  {
    v2 = 1;
    ((void (__fastcall *)(IUnknown *))v4->Release)(v4);
  }
  return v2;
}
