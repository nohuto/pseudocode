/*
 * XREFs of sub_18027A244 @ 0x18027A244
 * Callers:
 *     sub_180277080 @ 0x180277080 (sub_180277080.c)
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 */

BOOL __fastcall sub_18027A244(__int64 a1, _DWORD *a2, LONG *a3, RECT *a4, LPRECT lprcDst)
{
  LONG v8; // r14d
  LONG v9; // r8d
  int v10; // edi
  int v11; // eax
  int v12; // r8d
  int v13; // ecx
  int *v14; // rax
  int v15; // ecx
  int v16; // r11d
  int v17; // edx
  int v18; // r10d
  int v19; // ebx
  int v21; // [rsp+20h] [rbp-51h] BYREF
  int v22; // [rsp+24h] [rbp-4Dh]
  int v23; // [rsp+28h] [rbp-49h]
  int v24; // [rsp+2Ch] [rbp-45h]
  int v25[4]; // [rsp+30h] [rbp-41h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-31h] BYREF
  int v27; // [rsp+50h] [rbp-21h] BYREF
  int v28; // [rsp+54h] [rbp-1Dh]
  int v29; // [rsp+58h] [rbp-19h]
  int v30; // [rsp+5Ch] [rbp-15h]

  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 656) + 24LL))(*(_QWORD *)(a1 + 656), &v27);
  v8 = *a3;
  v9 = a3[1];
  v10 = v29 - v27;
  rcSrc2.left = 0;
  rcSrc2.top = 0;
  rcSrc2.right = v8;
  rcSrc2.bottom = v9;
  if ( v8 * (v30 - v28) <= v9 * (v29 - v27) )
  {
    v8 = v9;
    v10 = v30 - v28;
  }
  v11 = a2[6];
  v12 = a2[7] - v28;
  v13 = a2[8] - v27;
  v24 = a2[9] - v28;
  v23 = v13;
  v22 = v12;
  v21 = v11 - v27;
  v14 = sub_1802252B4(v25, &v21, v8, v10);
  v15 = -v27;
  v16 = -v28;
  *a4 = *(RECT *)v14;
  v17 = a2[12];
  v18 = a2[13];
  v19 = a2[11];
  v21 = v15 + a2[10];
  v23 = v17 + v15;
  v24 = v18 + v16;
  v22 = v19 + v16;
  *lprcDst = *(LPRECT)sub_1802252B4(v25, &v21, v8, v10);
  IntersectRect(a4, a4, &rcSrc2);
  return IntersectRect(lprcDst, lprcDst, &rcSrc2);
}
