/*
 * XREFs of sub_1805C32DC @ 0x1805C32DC
 * Callers:
 *     sub_1805C35A0 @ 0x1805C35A0 (sub_1805C35A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805C32DC(int *a1, __int64 *a2, __int64 *a3, int *a4, int *a5, _QWORD *a6)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // r9d
  int v15; // ecx
  int v16; // r11d

  v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v10;
  if ( v10 )
  {
    v12 = *a3;
    v13 = *a2;
    v14 = *a4;
    v15 = *a1;
    v16 = *a5;
    v10[10] = 0;
    *v10 = v15;
    *((_QWORD *)v10 + 1) = v13;
    *((_QWORD *)v10 + 2) = v12;
    v10[6] = v14;
    v10[7] = v16;
    *((_QWORD *)v10 + 6) = 0LL;
    v10[8] = -1;
    v10[9] = -1;
    v10[11] = 1;
  }
  else
  {
    v11 = 0LL;
  }
  *a6 = v11;
  return v11 == 0LL ? 0x8007000E : 0;
}
