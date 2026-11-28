/*
 * XREFs of sub_1803ED5F0 @ 0x1803ED5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803ECC60 @ 0x1803ECC60 (sub_1803ECC60.c)
 */

__int64 __fastcall sub_1803ED5F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  unsigned int v2; // esi
  char v4; // bp
  __int64 v6; // rcx
  int v7; // eax
  __int64 *v8; // rax
  char v9; // bl
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v4 = 0;
  LODWORD(v13) = 0;
  if ( !sub_1801319A4() )
  {
    LOBYTE(v2) = sub_1803ECC60(a1, a2);
    return v2;
  }
  v13 = 0LL;
  v11[0] = 0LL;
  if ( !sub_180141B5C(
          v6,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\AllUpView",
          (const WCHAR *)L"AllowDragToSnap",
          1,
          &dword_180760CBC) )
    goto LABEL_6;
  sub_180008184(&v13);
  v7 = (**a2)(a2, &unk_1805FE4A8, &v13);
  if ( v7 < 0 )
  {
    sub_180145174((int)retaddr, 182, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v7);
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  v4 = 1;
  v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
  v9 = 1;
  if ( !sub_180040F30(*v8) )
    goto LABEL_6;
LABEL_7:
  if ( (v4 & 1) != 0 )
    sub_180008184(&v14);
  if ( v9 )
    v2 = 2;
  sub_180008184(v11);
  sub_180008184(&v13);
  return v2;
}
