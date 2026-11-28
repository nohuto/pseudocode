/*
 * XREFs of sub_18038024C @ 0x18038024C
 * Callers:
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 *     sub_1803802E4 @ 0x1803802E4 (sub_1803802E4.c)
 */

__int64 __fastcall sub_18038024C(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rax
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  sub_180008134(&v8, a2);
  v3 = (wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  if ( v3 )
  {
    v4 = sub_18037FF18(a1 + 40, v3, &v7);
    if ( v4 >= 0 )
      v4 = sub_1803802E4(a1 + 16, v5, &v7, &v8);
  }
  else
  {
    v4 = -2147418113;
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
