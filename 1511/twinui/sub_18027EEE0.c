/*
 * XREFs of sub_18027EEE0 @ 0x18027EEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC7E4 @ 0x1801DC7E4 (sub_1801DC7E4.c)
 *     sub_1801DC890 @ 0x1801DC890 (sub_1801DC890.c)
 *     sub_18027F48C @ 0x18027F48C (sub_18027F48C.c)
 *     sub_18054E2AC @ 0x18054E2AC (sub_18054E2AC.c)
 */

__int64 __fastcall sub_18027EEE0(__int64 a1, __int64 *a2, char a3, tagPOINT a4, _BYTE *ppv, _QWORD *a6, _QWORD *a7)
{
  _BYTE *v7; // r12
  _QWORD *v9; // rcx
  int v10; // esi
  unsigned int v11; // eax
  __int64 v12; // r14
  char v13; // r9
  __int64 *v14; // rbx
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF
  int (__fastcall ***v17)(_QWORD, __int128 *, __int64 *); // [rsp+90h] [rbp+48h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+50h]
  int v19; // [rsp+A0h] [rbp+58h]
  tagPOINT Point; // [rsp+A8h] [rbp+60h]

  Point = a4;
  LOBYTE(v19) = a3;
  v18 = a2;
  v7 = ppv;
  v9 = a6;
  v10 = -2147024809;
  *ppv = 0;
  *v9 = 0LL;
  *a7 = 0LL;
  v11 = sub_1801DC890(a1 - 120, (volatile signed __int32 *)a2);
  v12 = (int)v11;
  if ( v11 <= 3 )
  {
    if ( (unsigned int)sub_18054E2AC() || sub_1801DC7E4(a1 - 120, v12) )
      return (unsigned int)-2147467259;
    v17 = 0LL;
    sub_180008184((__int64 *)&v17);
    v10 = sub_18027F48C((IUnknown *)(a1 - 120));
    if ( v10 < 0 )
      goto LABEL_19;
    v16[0] = 0LL;
    sub_180008184(v16);
    if ( (**v17)(v17, &xmmword_18060B1A0, v16) < 0
      || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16[0] + 32LL))(v16[0]) )
    {
      v14 = v18;
      if ( (int)sub_180024A30(a1 - 120, v18, v19, v13, Point, (bool *)&ppv) >= 0 && (_BYTE)ppv )
      {
        *v7 = 1;
        v10 = 0;
LABEL_18:
        sub_180008184(v16);
LABEL_19:
        sub_180008184((__int64 *)&v17);
        return (unsigned int)v10;
      }
    }
    else
    {
      v14 = v18;
    }
    sub_180008134((__int64 *)(a1 + 280), (__int64)v14);
    sub_1800CE624((__int64 *)(a1 + 296));
    sub_180007414(&v17);
    *a6 = v17;
    if ( (_DWORD)v12 == 2 )
      sub_180024B24((IUnknown *)(a1 - 120), 4, &xmmword_18060B190, a7);
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1806D7A28, 0LL, 4u, &stru_1806B1368, (LPVOID *)&ppv) >= 0 )
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)ppv + 40LL))(ppv);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065B6B0, dword_1806B1388[v12]);
    sub_180008184((__int64 *)&ppv);
    goto LABEL_18;
  }
  return (unsigned int)v10;
}
