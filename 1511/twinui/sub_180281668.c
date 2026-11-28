/*
 * XREFs of sub_180281668 @ 0x180281668
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180280D3C @ 0x180280D3C (sub_180280D3C.c)
 */

void __fastcall sub_180281668(__int64 a1, unsigned int a2, tagPOINT a3)
{
  __int64 *v5; // r14
  HWND v6; // rcx
  __int64 v7; // rdi
  tagPOINT Point; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 145) )
  {
    v5 = (__int64 *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 80) )
    {
      *(_BYTE *)(a1 + 145) = 0;
      v6 = *(HWND *)(a1 + 136);
      Point = a3;
      ClientToScreen(v6, &Point);
      (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 48LL))(*v5, a2, Point);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065B250);
      v7 = *(_QWORD *)(a1 + 88);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)v7 + 48LL))(*(_QWORD *)(a1 + 88), a2, Point);
      v9 = 0LL;
      if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v9) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, a1 + 16);
      sub_180008184(v5);
      sub_180008184((__int64 *)(a1 + 88));
      sub_180008184(&v9);
    }
    sub_180280D3C(a1);
  }
}
