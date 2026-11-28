/*
 * XREFs of sub_1804476C0 @ 0x1804476C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804476C0(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v10; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-B0h]
  _BYTE v12[80]; // [rsp+40h] [rbp-A8h] BYREF
  char v13[32]; // [rsp+90h] [rbp-58h] BYREF
  int *v14; // [rsp+B0h] [rbp-38h]
  int v15; // [rsp+B8h] [rbp-30h]
  int v16; // [rsp+BCh] [rbp-2Ch]

  v11 = -2LL;
  if ( *(_BYTE *)(a1 + 24) )
  {
    v4 = -2147483634;
  }
  else
  {
    v5 = a1 + 384;
    CoTaskMemFree(*(LPVOID *)(a1 + 384));
    v4 = sub_18057F0C4(v5);
    if ( v4 >= 0 )
      sub_180008134((__int64 *)(a1 + 392), a2);
  }
  sub_1803C8B54(a1 + 64, (__int64)v12);
  v6 = *(_DWORD **)(*(_QWORD *)(a1 + 112) + 40LL);
  if ( *v6 > 5u && sub_18010E4F4((__int64)v6, 0x400000000000LL) )
  {
    v10 = v4;
    v14 = &v10;
    v15 = 4;
    v16 = 0;
    sub_1800AEDB0(v7, byte_18064ECB6, (const GUID *)(v8 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v13);
  }
  sub_1800E85E0((__int64)v12);
  return (unsigned int)v4;
}
