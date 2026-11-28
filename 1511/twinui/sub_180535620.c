/*
 * XREFs of sub_180535620 @ 0x180535620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052CC08 @ 0x18052CC08 (sub_18052CC08.c)
 *     sub_180530650 @ 0x180530650 (sub_180530650.c)
 *     sub_180536C08 @ 0x180536C08 (sub_180536C08.c)
 */

BOOL __fastcall sub_180535620(__int64 a1, int a2, tagRECT *a3)
{
  int v6; // ecx
  int v7; // r8d
  int v8; // edx
  int v10[4]; // [rsp+20h] [rbp-40h] BYREF
  float v11[2]; // [rsp+30h] [rbp-30h] BYREF
  RECT Points; // [rsp+38h] [rbp-28h] BYREF
  RECT v13; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&Points.left = 0LL;
  *(_QWORD *)&Points.right = 0LL;
  sub_180536C08(a1, 1LL, &Points);
  MapWindowPoints(*(HWND *)(a1 + 192), 0LL, (LPPOINT)&Points, 2u);
  if ( a2 )
    *a3 = *(tagRECT *)sub_180530650(v10, (int *)(a1 + 108), (_OWORD *)(a1 + 92), &Points.left);
  else
    CopyRect(a3, &Points);
  *(_QWORD *)&v13.left = 0LL;
  *(_QWORD *)&v13.right = 0LL;
  sub_180536C08(a1, 0LL, &v13);
  MapWindowPoints(*(HWND *)(a1 + 192), 0LL, (LPPOINT)&v13, 2u);
  IntersectRect(a3, a3, &v13);
  v6 = *(_DWORD *)(a1 + 200);
  v7 = *(_DWORD *)(a1 + 204);
  v8 = *(_DWORD *)(a1 + 212);
  v10[0] = a3->left;
  v10[1] = a3->top;
  v10[2] = a3->right;
  v10[3] = a3->bottom;
  v11[0] = (float)((float)(*(_DWORD *)(a1 + 208) - v6) * 0.5) + (float)v6;
  v11[1] = (float)((float)(v8 - v7) * 0.5) + (float)v7;
  return sub_18052CC08(v10, v11, (int)(*(double *)(a1 + 176) * 100.0), a3);
}
