/*
 * XREFs of sub_18054A360 @ 0x18054A360
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054A360(__int64 a1, void *a2, _QWORD *a3)
{
  HRESULT v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a1;
  *a3 = 0LL;
  v4 = CoCreateInstance(&stru_1806A6278, 0LL, 1u, &stru_1806D6408, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           L"item",
           &unk_1806D6418,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &unk_1806AA028,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
