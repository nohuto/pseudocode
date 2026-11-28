/*
 * XREFs of sub_180256F1C @ 0x180256F1C
 * Callers:
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 */

__int64 __fastcall sub_180256F1C(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]

  v9 = 0LL;
  v11 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v6 = sub_180253658(v11, (__int64 *)&v9);
  if ( v6 >= 0 )
  {
    v6 = sub_1802567E4(a1, word_1806AE234, (const WCHAR *)L"L.Template", (__int64)v9);
    if ( v6 >= 0 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      sub_1800C57DC((__int64)&hstringHeader);
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)a2 + 24LL))(a2, &hstringHeader);
      if ( v6 >= 0 )
        v6 = sub_1802567E4(a1, (const WCHAR *)L"N", (const WCHAR *)hstringHeader.Reserved.Reserved1, (__int64)v9);
      sub_1800C57DC((__int64)&hstringHeader);
      if ( v6 >= 0 )
        v6 = sub_180256040(v7, v9, a3);
    }
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v6;
}
