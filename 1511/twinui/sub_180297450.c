/*
 * XREFs of sub_180297450 @ 0x180297450
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_18014350C @ 0x18014350C (sub_18014350C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180297450(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  _DWORD *v4; // rcx
  int v5; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 5000;
  v4 = (_DWORD *)*((_QWORD *)sub_18014350C() + 1);
  if ( *v4 > 5u && sub_18010E4F4((__int64)v4, 0x400000000000LL) )
  {
    v10 = 0;
    v8 = &v6;
    v9 = 4;
    sub_1800AEDB0((__int64)v4, byte_1806464A6, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  v5 = sub_18013F7AC((__int64)v4, a2, 0LL);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 769, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v5);
}
