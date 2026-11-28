/*
 * XREFs of sub_1803C4FB0 @ 0x1803C4FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803C4FB0(PTP_CALLBACK_INSTANCE a1, _DWORD *a2, PTP_TIMER a3)
{
  _DWORD *v4; // rcx
  int v5; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = a2[14];
  v4 = (_DWORD *)*((_QWORD *)sub_1800AF43C() + 1);
  if ( *v4 > 5u && sub_18010E4F4((__int64)v4, 0x400000000000LL) )
  {
    v10 = 0;
    v8 = &v6;
    v9 = 4;
    sub_1800AEDB0((__int64)v4, byte_18064ACE9, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  v5 = sub_18013F7AC((__int64)v4, (__int64)a2, 3LL);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 996, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v5);
}
