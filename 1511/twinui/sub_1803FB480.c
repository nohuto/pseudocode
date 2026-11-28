/*
 * XREFs of sub_1803FB480 @ 0x1803FB480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FB480(__int64 a1, _OWORD *a2, tagPOINT *a3)
{
  HWND v6; // rax
  __int64 v7; // rdi
  HWND v8; // rax
  tagPOINT v9; // rax
  tagPOINT v11; // [rsp+20h] [rbp-48h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-40h] BYREF

  (*(void (__fastcall **)(_QWORD, tagPOINT *))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48), Points);
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 328LL))(*(_QWORD *)(a1 + 40));
  MapWindowPoints(v6, 0LL, Points, 2u);
  v7 = *(_QWORD *)(a1 + 40);
  v11 = *(tagPOINT *)(a1 + 92);
  v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 328LL))(v7);
  MapWindowPoints(v8, 0LL, &v11, 1u);
  v9 = v11;
  *a2 = *(_OWORD *)&Points[0].x;
  *a3 = v9;
  return 0LL;
}
