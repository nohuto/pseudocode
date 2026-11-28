/*
 * XREFs of sub_1802F18F8 @ 0x1802F18F8
 * Callers:
 *     sub_1802F181C @ 0x1802F181C (sub_1802F181C.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F1B68 @ 0x1802F1B68 (sub_1802F1B68.c)
 *     sub_1802F203C @ 0x1802F203C (sub_1802F203C.c)
 *     sub_1802F21E8 @ 0x1802F21E8 (sub_1802F21E8.c)
 *     sub_1802F23FC @ 0x1802F23FC (sub_1802F23FC.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 *     sub_1805A1348 @ 0x1805A1348 (sub_1805A1348.c)
 */

__int64 __fastcall sub_1802F18F8(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int *a5, __int64 *a6, _BYTE *a7)
{
  __int64 *v7; // r13
  _BYTE *v8; // r12
  __int64 v12; // rdx
  int v13; // eax
  LPVOID v14; // rbx
  int v15; // edi
  void *v16; // rcx
  __int64 v17; // rax
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF

  v7 = a6;
  v8 = a7;
  a6 = 0LL;
  a7 = 0LL;
  *v7 = 0LL;
  *v8 = 0;
  if ( a4 != 1 )
  {
    sub_1800CA7D0((__int64 *)&a7);
    v15 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 80LL))(a1, &unk_1806B77B0, 11LL);
    if ( v15 < 0 )
      goto LABEL_17;
    pv[0] = 0LL;
    CoTaskMemFree(0LL);
    v15 = sub_18054D6B8(a7, &stru_1805F66C0, pv);
    if ( v15 >= 0 )
    {
      sub_180008134((__int64 *)&a6, a1);
      v15 = (*(__int64 (__fastcall **)(__int64, LPVOID, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, pv[0], a5);
      if ( v15 >= 0 )
      {
        sub_1802F21E8(a7, pv[0], a5);
        *v8 = 1;
        if ( a3 )
          (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, *a5, a7);
      }
    }
    v16 = pv[0];
    goto LABEL_16;
  }
  sub_1800CA7D0((__int64 *)&a7);
  if ( (*(int (__fastcall **)(__int64, void *, __int64, __int64, const IID *, _BYTE **))(*(_QWORD *)a1 + 80LL))(
         a1,
         &unk_1806B7768,
         3LL,
         8LL,
         &stru_1805F6738,
         &a7) >= 0
    && (int)sub_1805A1348(a7) >= 0 )
  {
    pv[0] = 0LL;
    CoTaskMemFree(0LL);
    sub_180008184((__int64 *)&a6);
    v13 = sub_1802F203C(a7, v12, &a6, pv);
    v14 = pv[0];
    v15 = v13;
    if ( v13 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, LPVOID, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, pv[0], a5);
      if ( v15 >= 0 )
      {
        sub_1802F23FC(a7, v14, a5);
        *v8 = 1;
      }
    }
    v16 = v14;
LABEL_16:
    CoTaskMemFree(v16);
    goto LABEL_17;
  }
  v15 = sub_1802F1B68(a1, a2, a5);
  if ( v15 >= 0 )
    sub_180008134((__int64 *)&a6, a1);
LABEL_17:
  sub_1800CA7D0((__int64 *)&a7);
  if ( v15 >= 0 )
  {
    v17 = (__int64)a6;
    if ( a6 )
    {
      a6 = 0LL;
      *v7 = v17;
    }
    else
    {
      v15 = -2147467259;
    }
  }
  sub_180008184((__int64 *)&a6);
  return (unsigned int)v15;
}
