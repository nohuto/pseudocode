/*
 * XREFs of sub_18034DAC8 @ 0x18034DAC8
 * Callers:
 *     sub_18034D630 @ 0x18034D630 (sub_18034D630.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18034DC3C @ 0x18034DC3C (sub_18034DC3C.c)
 */

__int64 __fastcall sub_18034DAC8(__int64 a1, __int64 a2, _QWORD *a3, HMENU *a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  HMENU v6; // rbp
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r12
  unsigned int v12; // edx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r8
  HMENU PopupMenu; // rax
  const WCHAR *v20; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v21[12]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+18h] BYREF
  HMENU *v24; // [rsp+C8h] [rbp+20h]

  v24 = a4;
  *a4 = 0LL;
  v4 = 0;
  v5 = a3[1];
  v6 = 0LL;
  v9 = 32 * v5 - 32;
  v10 = v5 - 1;
  while ( v5 )
  {
    v11 = 0LL;
    v12 = *(_DWORD *)(*a3 + v9 + 20);
    v4 = -2147467259;
    memset(v21, 0, 24);
    if ( sub_1800C6650((HMODULE)&_ImageBase, v12, (__int64)a3, &v20, &v23) )
    {
      v13 = sub_1800C58B0((__int64)v21, (__int64)v20, (unsigned __int16)v23);
      v11 = v21[0];
      v4 = v13;
    }
    if ( v4 < 0 )
      goto LABEL_18;
    v14 = 0;
    if ( !v10 )
      v14 = 2;
    if ( v10 == a3[1] - 1LL )
      v14 = 1;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v14 |= 4u;
    if ( *(_DWORD *)(*a3 + v9) != 4 )
    {
      v15 = *(_DWORD *)(*a3 + v9);
      v16 = (unsigned int)(v10 + 1);
      v17 = 0LL;
LABEL_17:
      v4 = sub_18034DC3C(a1, a2, v17, v16, v15, v11, v14);
      goto LABEL_18;
    }
    PopupMenu = CreatePopupMenu();
    v6 = PopupMenu;
    if ( PopupMenu )
    {
      v16 = (unsigned int)PopupMenu;
      v17 = 16LL;
      v15 = *(_DWORD *)(v9 + *a3);
      goto LABEL_17;
    }
    v4 = -2147024882;
LABEL_18:
    sub_1800C57DC((__int64)v21);
    v9 -= 32LL;
    --v5;
    --v10;
    if ( v4 < 0 )
      break;
  }
  if ( v4 >= 0 )
    *v24 = v6;
  return (unsigned int)v4;
}
