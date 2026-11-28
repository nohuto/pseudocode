/*
 * XREFs of sub_1804462A0 @ 0x1804462A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_180444E14 @ 0x180444E14 (sub_180444E14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804462A0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  unsigned int v9; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-A0h]
  _BYTE v11[80]; // [rsp+40h] [rbp-98h] BYREF
  char v12[32]; // [rsp+90h] [rbp-48h] BYREF
  unsigned int *v13; // [rsp+B0h] [rbp-28h]
  int v14; // [rsp+B8h] [rbp-20h]
  int v15; // [rsp+BCh] [rbp-1Ch]

  v10 = -2LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AE10);
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 24) )
    v4 = -2147483634;
  else
    v4 = sub_180444E14(a1 + 16, a2);
  sub_1803C8B54(a1 + 64, (__int64)v11);
  v5 = *(_DWORD **)(*(_QWORD *)(a1 + 112) + 40LL);
  if ( *v5 > 5u && sub_18010E4F4((__int64)v5, 0x400000000000LL) )
  {
    v9 = v4;
    v13 = &v9;
    v14 = 4;
    v15 = 0;
    sub_1800AEDB0(v6, byte_18064ECB6, (const GUID *)(v7 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  sub_1800E85E0((__int64)v11);
  return v4;
}
