/*
 * XREFs of sub_180257524 @ 0x180257524
 * Callers:
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_180253EBC @ 0x180253EBC (sub_180253EBC.c)
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_18025413C @ 0x18025413C (sub_18025413C.c)
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_180254434 @ 0x180254434 (sub_180254434.c)
 *     sub_18025462C @ 0x18025462C (sub_18025462C.c)
 *     sub_1802547BC @ 0x1802547BC (sub_1802547BC.c)
 *     sub_180254F6C @ 0x180254F6C (sub_180254F6C.c)
 *     sub_1802550BC @ 0x1802550BC (sub_1802550BC.c)
 *     sub_18025550C @ 0x18025550C (sub_18025550C.c)
 *     sub_180255654 @ 0x180255654 (sub_180255654.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 *     sub_180255B18 @ 0x180255B18 (sub_180255B18.c)
 *     sub_180255CF0 @ 0x180255CF0 (sub_180255CF0.c)
 *     sub_180255E18 @ 0x180255E18 (sub_180255E18.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180257524(HSTRING a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  string = a1;
  *a3 = 0LL;
  v14 = 0LL;
  sub_180008184(&v14);
  v5 = (**a2)(a2, &unk_1806AC930, &v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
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
      v5 = sub_1800B2050(v9, v8, StringRawBuffer, v10, v12, a3);
    }
    WindowsDeleteString(string);
  }
  sub_180008184(&v14);
  return (unsigned int)v5;
}
