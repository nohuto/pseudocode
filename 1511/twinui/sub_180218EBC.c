/*
 * XREFs of sub_180218EBC @ 0x180218EBC
 * Callers:
 *     sub_18021B390 @ 0x18021B390 (sub_18021B390.c)
 *     sub_180222DC8 @ 0x180222DC8 (sub_180222DC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021BA34 @ 0x18021BA34 (sub_18021BA34.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_180218EBC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF

  v6 = sub_180566EDC(&_ImageBase, 9913LL, &pv, a4);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)a1 + 136LL))(a1, a2, pv, 0LL);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 280LL))(a1, L"Recommended", 0LL);
      sub_18021BA34(a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 160LL))(a1);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
