/*
 * XREFs of sub_1802E11C0 @ 0x1802E11C0
 * Callers:
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4204 @ 0x1801F4204 (sub_1801F4204.c)
 *     sub_1801F4250 @ 0x1801F4250 (sub_1801F4250.c)
 *     sub_1802751F0 @ 0x1802751F0 (sub_1802751F0.c)
 */

__int64 __fastcall sub_1802E11C0(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 *v5; // rax
  int v6; // ebx
  __int64 v7; // rdi
  unsigned __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v5 = (__int64 *)sub_1801F4204(&string, L"Windows.UI.Popups.PopupMenu");
  v6 = sub_1801F4250(*v5, &v12);
  if ( v6 >= 0 )
  {
    v7 = v12;
    sub_180008184(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v13);
  }
  v8 = 0LL;
  if ( v6 >= 0 )
  {
    do
    {
      if ( v8 >= a2[1] )
        break;
      v9 = sub_1802751F0(v13, *(_QWORD *)(*(_QWORD *)(*a2 + 8 * v8) + 16LL), *(_QWORD *)(*a2 + 8 * v8));
      if ( v9 != -2147483637 )
        v6 = v9;
      ++v8;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      *a3 = v10;
    }
  }
  sub_180008184(&v12);
  sub_180008184(&v13);
  return (unsigned int)v6;
}
