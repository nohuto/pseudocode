/*
 * XREFs of sub_18029B184 @ 0x18029B184
 * Callers:
 *     sub_18029E720 @ 0x18029E720 (sub_18029E720.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18029B184(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int128 *v4; // r10
  __int128 *v5; // r11
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // [rsp+30h] [rbp-78h] BYREF
  __int128 v9; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-58h] BYREF
  __int128 *v11; // [rsp+70h] [rbp-38h]
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+7Ch] [rbp-2Ch]
  __int128 *v14; // [rsp+80h] [rbp-28h]
  int v15; // [rsp+88h] [rbp-20h]
  int v16; // [rsp+8Ch] [rbp-1Ch]

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
    {
      v6 = *v5;
      v13 = 0;
      v16 = 0;
      v9 = v6;
      v11 = &v9;
      v7 = *v4;
      v12 = 16;
      v14 = &v8;
      v8 = v7;
      v15 = 16;
      sub_1800AEDB0(v2, byte_180646B77, (const GUID *)(v3 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
}
