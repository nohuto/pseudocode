/*
 * XREFs of sub_180380C40 @ 0x180380C40
 * Callers:
 *     sub_18037A690 @ 0x18037A690 (sub_18037A690.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 *     sub_180382B4C @ 0x180382B4C (sub_180382B4C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180381000 @ 0x180381000 (sub_180381000.c)
 *     sub_1803883F0 @ 0x1803883F0 (sub_1803883F0.c)
 */

__int64 __fastcall sub_180380C40(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v5; // edi
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF

  v5 = 0;
  v9 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a3 + 344LL))(a3)
    && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a3 + 416LL))(a3)
    && CompareStringOrdinal(a2, -1, L"Microsoft.Windows.Desktop", -1, 1) != 2 )
  {
    v13 = 0LL;
    sub_1800CE624(&v13);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, &v13);
    v9 = v10;
    if ( v10 >= 0 )
    {
      if ( v10 == 1 )
      {
        sub_180381000(a1 + 16, (_DWORD)a2, 0, 1, -2147024809);
        v9 = 0;
      }
      else
      {
        LOBYTE(v11) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 424LL))(a3, v11);
        if ( a1 )
          v5 = a1 + 16;
        v9 = sub_1803883F0(
               v5,
               *(_QWORD *)(a1 + 32),
               0,
               *(_DWORD *)(a1 + 72),
               *(_DWORD *)(a1 + 76),
               *(_DWORD *)(a1 + 72),
               v13,
               0,
               0,
               a3,
               a4);
      }
    }
    sub_1800CE624(&v13);
  }
  return v9;
}
