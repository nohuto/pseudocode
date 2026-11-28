/*
 * XREFs of sub_1804676E0 @ 0x1804676E0
 * Callers:
 *     sub_18041B1F0 @ 0x18041B1F0 (sub_18041B1F0.c)
 *     sub_180420010 @ 0x180420010 (sub_180420010.c)
 *     sub_180420040 @ 0x180420040 (sub_180420040.c)
 *     sub_180465E90 @ 0x180465E90 (sub_180465E90.c)
 *     sub_180466B90 @ 0x180466B90 (sub_180466B90.c)
 *     sub_180466BD0 @ 0x180466BD0 (sub_180466BD0.c)
 *     sub_180466C20 @ 0x180466C20 (sub_180466C20.c)
 *     sub_180466C70 @ 0x180466C70 (sub_180466C70.c)
 * Callees:
 *     sub_18055FD60 @ 0x18055FD60 (sub_18055FD60.c)
 */

__int64 __fastcall sub_1804676E0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = sub_18055FD60(&v2);
  if ( (int)result >= 0 )
    return (_BYTE)v2 != 0 ? 0x80070005 : 0;
  return result;
}
