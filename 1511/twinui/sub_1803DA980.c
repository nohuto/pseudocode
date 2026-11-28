/*
 * XREFs of sub_1803DA980 @ 0x1803DA980
 * Callers:
 *     sub_1803D40FC @ 0x1803D40FC (sub_1803D40FC.c)
 *     sub_1803D4140 @ 0x1803D4140 (sub_1803D4140.c)
 *     sub_1803D6410 @ 0x1803D6410 (sub_1803D6410.c)
 *     sub_1803D72EC @ 0x1803D72EC (sub_1803D72EC.c)
 *     sub_1803D9140 @ 0x1803D9140 (sub_1803D9140.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1803DA980(__int64 a1, const WCHAR *a2, __int64 a3)
{
  _DWORD **v4; // rax
  __int64 v5; // r10
  _BYTE v7[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v8[3]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF

  v11 = a3;
  v4 = (_DWORD **)sub_1800CB590();
  if ( *v4[1] > 5u )
  {
    sub_1800C7728(v8, a2);
    v10 = 0;
    v8[2] = (const WCHAR *)&v11;
    v9 = 8;
    LODWORD(v4) = sub_1800AEDB0(v5, byte_18064BDE2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return (int)v4;
}
