/*
 * XREFs of sub_1803E1A10 @ 0x1803E1A10
 * Callers:
 *     sub_1803E1380 @ 0x1803E1380 (sub_1803E1380.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803E1A10(__int64 a1, int a2)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r9
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]
  int v9; // [rsp+88h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v2 > 5u )
  {
    if ( sub_18010E4F4((__int64)v2, 0x200000000000LL) )
    {
      v8 = 0;
      v6 = &v9;
      v7 = 4;
      sub_1800AEDB0(v3, byte_18064C8D4, (const GUID *)(v4 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
}
