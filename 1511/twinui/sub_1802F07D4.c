/*
 * XREFs of sub_1802F07D4 @ 0x1802F07D4
 * Callers:
 *     sub_1802EE120 @ 0x1802EE120 (sub_1802EE120.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802EDD44 @ 0x1802EDD44 (sub_1802EDD44.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802F07D4(__int64 a1, int a2, __int64 a3, __int64 a4, _OWORD *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v11; // edi
  _OWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_DWORD *)v9 + 10) = 0;
    v9[6] = 0LL;
    v9[7] = 0LL;
    *((_DWORD *)v9 + 16) = 0;
    *((_DWORD *)v9 + 20) = 0;
    *((_DWORD *)v9 + 17) = 1;
    v9[11] = 0LL;
    *((_DWORD *)v9 + 18) = -1;
    *((_DWORD *)v9 + 19) = -1;
    *((_DWORD *)v9 + 21) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  v16 = v10;
  if ( !v10 )
    return (unsigned int)-2147024882;
  *(_DWORD *)v10 = a2;
  sub_180008134(v10 + 1, a3);
  v12 = a5;
  *(_OWORD *)(v10 + 5) = *a5;
  *(_OWORD *)(v10 + 7) = v12[1];
  *(_OWORD *)(v10 + 9) = v12[2];
  v10[11] = *((_QWORD *)v12 + 6);
  v11 = sub_1800C58B0((__int64)(v10 + 2), a4, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v11 < 0 )
    goto LABEL_12;
  v14 = *(_QWORD *)(a1 + 24);
  if ( v14 && *(_DWORD *)sub_1805BCCB0(v14, *(unsigned int *)(a1 + 12), &v17) == 1 )
    sub_1802EE02C(a1, a2);
  v11 = sub_1805AFB10(a1 + 8, v13, &v17, &v16);
  if ( v11 < 0 )
  {
    v10 = v16;
LABEL_12:
    if ( v10 )
      sub_1802EDD44(v10);
  }
  return (unsigned int)v11;
}
