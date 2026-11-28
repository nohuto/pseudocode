/*
 * XREFs of sub_1803EE5F0 @ 0x1803EE5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EE5F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  bool v2; // si
  char v4; // bp
  int v5; // eax
  __int64 *v6; // rax
  __int64 v8[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v10 = 0LL;
  v8[0] = 0LL;
  v4 = 0;
  if ( sub_180141B5C(
         a1,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\PPIAllUpView",
         (const WCHAR *)L"AllowDragToSnap",
         1,
         &dword_180760CB8) )
  {
    sub_180008184(&v10);
    v5 = (**a2)(a2, &unk_1805FE4A8, &v10);
    if ( v5 >= 0 )
    {
      v4 = 1;
      v6 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v11);
      v2 = sub_180040F30(*v6);
    }
    else
    {
      sub_180145174((int)retaddr, 30, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewcontroller.cpp", v5);
    }
  }
  if ( (v4 & 1) != 0 )
    sub_180008184(&v11);
  sub_180008184(v8);
  sub_180008184(&v10);
  return v2 ? 2 : 0;
}
