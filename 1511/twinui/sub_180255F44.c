/*
 * XREFs of sub_180255F44 @ 0x180255F44
 * Callers:
 *     sub_1802549C4 @ 0x1802549C4 (sub_1802549C4.c)
 *     sub_180254CD4 @ 0x180254CD4 (sub_180254CD4.c)
 *     sub_180259738 @ 0x180259738 (sub_180259738.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180255F44(HSTRING a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), const wchar_t **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  string = a1;
  *a3 = 0LL;
  v15 = 0LL;
  sub_180008184(&v15);
  v5 = (**a2)(a2, &unk_1806AC930, &v15);
  if ( v5 >= 0 )
  {
    v6 = v15;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, &string);
    if ( v5 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v10 = -1LL;
      do
        ++v10;
      while ( StringRawBuffer[v10] );
      v5 = sub_1800B2050(v9, v8, StringRawBuffer, v10, v13, a3);
      if ( v5 >= 0 && (qword_18075F640 & 8) != 0 )
        sub_1800E847C(v11, &stru_180659480, *a3);
    }
    WindowsDeleteString(string);
  }
  sub_180008184(&v15);
  return (unsigned int)v5;
}
