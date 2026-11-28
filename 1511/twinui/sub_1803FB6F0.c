/*
 * XREFs of sub_1803FB6F0 @ 0x1803FB6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FAE64 @ 0x1803FAE64 (sub_1803FAE64.c)
 */

void __fastcall sub_1803FB6F0(__int64 a1)
{
  _BYTE v2[88]; // [rsp+20h] [rbp-58h] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v2);
  if ( (unsigned int)(*(_DWORD *)(a1 + 504) - 2) > 1 )
    sub_1803FAE64(a1);
  sub_1800E85E0((__int64)v2);
}
