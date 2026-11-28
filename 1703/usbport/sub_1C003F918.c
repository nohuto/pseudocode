/*
 * XREFs of sub_1C003F918 @ 0x1C003F918
 * Callers:
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     sub_1C003E94C @ 0x1C003E94C (sub_1C003E94C.c)
 */

void __fastcall sub_1C003F918(__int64 a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  _DWORD *v9; // rdi
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = sub_1C001CA8C(a1, 4);
  v8 = v7;
  if ( v7 )
  {
    v9 = (_DWORD *)v7[8];
    sub_1C0014520((ULONG_PTR)v9, *v9, 0x4F445052u);
    v10 = a1;
    if ( v9[16] == 1 )
    {
      sub_1C003E94C(a1, a3, (unsigned int *)(v3 + 444), v9 + 111);
      v10 = a1;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 9;
    }
    *(_DWORD *)(a2 + 12) = 50;
    sub_1C001C9EC(v10, v8, 4);
  }
  else
  {
    *(_DWORD *)(a2 + 12) = 50;
    *(_DWORD *)(a2 + 4) = 9;
  }
}
