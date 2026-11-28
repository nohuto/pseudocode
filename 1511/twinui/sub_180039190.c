/*
 * XREFs of sub_180039190 @ 0x180039190
 * Callers:
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_18001B760 @ 0x18001B760 (sub_18001B760.c)
 *     sub_180039170 @ 0x180039170 (sub_180039170.c)
 *     sub_180145E80 @ 0x180145E80 (sub_180145E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180202F84 @ 0x180202F84 (sub_180202F84.c)
 */

__int64 __fastcall sub_180039190(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64); // rsi
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rsi
  int v10; // eax
  tagRECT *lprc; // rdi
  bool (__fastcall *v12)(__int64); // rsi
  bool v13; // al
  _QWORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  int v16[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF

  sub_18001B760(a1, a2, a3);
  v6 = *(_QWORD *)a2;
  v17 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64))(v6 + 80);
  if ( v7 == sub_180145E80 )
    v8 = sub_180145E80(a2);
  else
    v8 = v7(a2);
  if ( !v8 )
  {
    sub_180008184(&v17);
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
    v10 = v9 == sub_180018020 ? sub_180018020(a2, (__int64)&unk_1805F0E38, &v17) : v9(a2, (__int64)&unk_1805F0E38, &v17);
    if ( v10 >= 0 )
    {
      if ( IsIconic(*(HWND *)(a1 + 48)) && (int)dwmapi_162(*(_QWORD *)(a1 + 48), 0LL, v15) >= 0 )
      {
        lprc = (tagRECT *)(a1 + 196);
        v15[1] = 0LL;
        v16[0] = 0;
        v16[1] = 0;
        *(_QWORD *)&v16[2] = v15[0];
        *(_OWORD *)(a1 + 196) = *(_OWORD *)v16;
      }
      else
      {
        lprc = (tagRECT *)(a1 + 196);
        GetWindowRect(*(HWND *)(a1 + 48), (LPRECT)(a1 + 196));
      }
      v12 = *(bool (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL);
      *(tagRECT *)(a1 + 164) = *lprc;
      if ( v12 == sub_180039170 )
        v13 = sub_180039170(a1);
      else
        v13 = v12(a1);
      if ( v13 && a3 )
      {
        *(tagRECT *)v16 = *lprc;
        sub_180202F84((int)v16, a1 + 228, a1 + 244, a1 + 164, lprc);
      }
    }
  }
  return sub_180008184(&v17);
}
