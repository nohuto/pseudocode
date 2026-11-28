/*
 * XREFs of sub_1803FB8D0 @ 0x1803FB8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 */

void __fastcall sub_1803FB8D0(__int64 a1, __int64 *a2)
{
  _BYTE v4[88]; // [rsp+20h] [rbp-58h] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v4);
  if ( *(_DWORD *)(a1 + 504) != 3 && (!*(_DWORD *)(a1 + 108) || *(_QWORD *)(a1 + 92) != *a2) )
    sub_1803FAED0(a1, a2);
  sub_1800E85E0((__int64)v4);
}
