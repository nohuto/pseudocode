/*
 * XREFs of sub_1804613E0 @ 0x1804613E0
 * Callers:
 *     sub_1804859B0 @ 0x1804859B0 (sub_1804859B0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804613E0(__int64 a1)
{
  __int64 v2; // rcx
  HWND v3; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  int *v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 1;
  v2 = *(_QWORD *)(a1 + 688);
  v6 = &v8;
  v5 = 17;
  v7 = 4;
  SetWindowCompositionAttribute(v2, &v5);
  v3 = *(HWND *)(a1 + 688);
  *(_BYTE *)(a1 + 672) = 0;
  return PostMessageW(v3, 0, 0LL, 0LL);
}
