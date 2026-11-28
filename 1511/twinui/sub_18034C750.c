/*
 * XREFs of sub_18034C750 @ 0x18034C750
 * Callers:
 *     sub_18034A320 @ 0x18034A320 (sub_18034A320.c)
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 *     sub_18034AAD0 @ 0x18034AAD0 (sub_18034AAD0.c)
 * Callees:
 *     sub_1803486CC @ 0x1803486CC (sub_1803486CC.c)
 *     sub_18034B180 @ 0x18034B180 (sub_18034B180.c)
 */

void __fastcall sub_18034C750(__int64 a1)
{
  _DWORD *v1; // rax
  __int64 v3; // rcx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD **)(a1 + 176);
  if ( !v1 || !*v1 )
  {
    sub_18034B180(a1);
    v3 = *(_QWORD *)(a1 + 192);
    if ( v3 )
      sub_1803486CC(v3, (__int64)&v4);
    *(_DWORD *)(a1 + 28) = 4;
  }
}
