/*
 * XREFs of sub_1805AA720 @ 0x1805AA720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_1805AAF10 @ 0x1805AAF10 (sub_1805AAF10.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 */

__int64 __fastcall sub_1805AA720(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  int *v12; // r13
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  bool v17; // zf
  int v18; // r9d
  int v19; // r8d
  int v20; // eax
  int v21; // esi
  int v22; // ebx
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[8]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v30[12]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v31[48]; // [rsp+A0h] [rbp-60h] BYREF

  *(_BYTE *)(a1 + 16) = 0;
  v27 = a3;
  v24 = 0LL;
  v9 = 0;
  sub_180008184(&v24);
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a4 + 56LL))(a4, &stru_1805F5EB8, &v24) >= 0 )
    v9 = sub_1805AB0BC(v10, v24);
  pv = 0LL;
  v26 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(pv);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 32LL))(a4);
  SHELL32_909(v11, &pv, &v26);
  v12 = (int *)(a1 + 680);
  sub_1805AAF10(a1, a2, a5, a1 + 680, a1 + 684, a1 + 688, a1 + 704);
  memset(v31, 0, sizeof(v31));
  v13 = *(_DWORD *)(a1 + 660);
  v14 = *(_DWORD *)(a1 + 656) != 0;
  if ( v13 )
    v14 |= 2u;
  if ( *(_DWORD *)(a1 + 664) > v13 )
    v14 |= 4u;
  v31[2] = v14;
  v31[0] = 16;
  v31[4] = 16;
  v31[1] = 1;
  v31[6] = v9;
  v31[5] = 1;
  sub_1801F2170((__int64)&v31[8], (const wchar_t *)v26);
  sub_1801F2170((__int64)&v31[12], (const wchar_t *)pv);
  v15 = *(_DWORD *)(a1 + 668);
  v16 = *v12;
  v17 = v15 == *v12;
  v31[22] = *(_DWORD *)(a1 + 672);
  v31[26] = *(_DWORD *)(a1 + 676);
  v31[34] = *(_DWORD *)(a1 + 684);
  v31[38] = *(_DWORD *)(a1 + 688);
  v31[30] = v16;
  v31[16] = v18;
  v31[18] = v15;
  v31[17] = v19;
  v31[20] = v18;
  v31[21] = v19;
  v31[24] = v18;
  v31[25] = v19;
  v31[28] = v18;
  v31[29] = v19;
  v31[32] = v18;
  v31[33] = v19;
  v31[36] = v18;
  v31[37] = v19;
  v31[40] = v18;
  v31[42] = !v17;
  v20 = *(_DWORD *)(a1 + 596);
  v31[41] = v19;
  v31[44] = v18;
  v31[45] = v19;
  v31[46] = v20;
  WinSqmAddToStreamEx(0LL, 8438LL, 12LL, v31, 0);
  (*(void (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)a5 + 296LL))(a5, &v28, v29);
  *(_DWORD *)(a1 + 596) = v28;
  v21 = GetTickCount64() - *(_DWORD *)(a1 + 560);
  v22 = v27 + 1;
  *(_DWORD *)(a1 + 700) += v27 + 1;
  if ( *(_BYTE *)(a1 + 17) )
    *(_DWORD *)(a1 + 696) += v22;
  memset(v30, 0, sizeof(v30));
  v30[2] = v22;
  v30[0] = 16;
  v30[4] = 16;
  v30[8] = 16;
  v30[6] = v21;
  v30[1] = 1;
  v30[5] = 1;
  v30[9] = 1;
  v30[10] = a6;
  WinSqmAddToStreamEx(0LL, 11711LL, 3LL, v30, 0);
  CoTaskMemFree(v26);
  CoTaskMemFree(pv);
  return sub_180008184(&v24);
}
