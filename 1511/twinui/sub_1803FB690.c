/*
 * XREFs of sub_1803FB690 @ 0x1803FB690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FAE64 @ 0x1803FAE64 (sub_1803FAE64.c)
 */

void __fastcall sub_1803FB690(__int64 a1, int a2)
{
  _BYTE v4[88]; // [rsp+20h] [rbp-58h] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v4);
  if ( (unsigned int)(*(_DWORD *)(a1 + 504) - 2) > 1 && a2 == 27 )
    sub_1803FAE64(a1);
  sub_1800E85E0((__int64)v4);
}
