/*
 * XREFs of sub_1804456C0 @ 0x1804456C0
 * Callers:
 *     sub_180444314 @ 0x180444314 (sub_180444314.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_180444B58 @ 0x180444B58 (sub_180444B58.c)
 *     sub_180445A24 @ 0x180445A24 (sub_180445A24.c)
 *     sub_180445CE4 @ 0x180445CE4 (sub_180445CE4.c)
 *     sub_180446F50 @ 0x180446F50 (sub_180446F50.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_1804456C0(__int64 a1, volatile signed __int32 **a2)
{
  char v4; // dl
  __int64 v5; // rbx
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v12[5]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[40]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v14[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v15[320]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v12[4] = -2LL;
  v12[1] = a1;
  v12[3] = a2;
  *(_QWORD *)(a1 + 16) = &off_1806581A0;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 1LL;
  *(_QWORD *)a1 = off_18068DFC0;
  *(_QWORD *)(a1 + 8) = off_18068E090;
  *(_QWORD *)(a1 + 16) = off_18068E0B0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_18068E180;
  *(_QWORD *)(a1 + 8) = off_18068E128;
  *(_QWORD *)(a1 + 16) = off_18068E148;
  sub_180034DFC((_QWORD *)(a1 + 56), a2);
  sub_180445A24(a1 + 64);
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  sub_180444B58(v14, v4);
  v5 = sub_180446F50(v14, v15);
  sub_18010D590(v13, a1 + 64);
  v13[0] = off_18068E230;
  sub_18010D4AC(a1 + 64, v5);
  sub_180445CE4(v13);
  sub_180445CE4(v15);
  string = 0LL;
  v10 = 0LL;
  v12[2] = v12;
  v6 = (volatile signed __int32 **)sub_180034DFC(v12, (_QWORD *)(a1 + 56));
  if ( (int)sub_18043ECE4(v6, &v10) >= 0 )
    (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 104LL))(v10, &string);
  sub_180008184(&v10);
  if ( string )
    WindowsDeleteString(string);
  sub_180445CE4(v14);
  v7 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == sub_18011ABA0 )
      sub_18011ABA0(v7);
    else
      v8(v7);
  }
  return a1;
}
