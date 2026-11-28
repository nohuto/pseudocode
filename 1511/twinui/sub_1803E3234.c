/*
 * XREFs of sub_1803E3234 @ 0x1803E3234
 * Callers:
 *     sub_1803E1380 @ 0x1803E1380 (sub_1803E1380.c)
 *     sub_1803E3F68 @ 0x1803E3F68 (sub_1803E3F68.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803E0C28 @ 0x1803E0C28 (sub_1803E0C28.c)
 */

__int64 __fastcall sub_1803E3234(__int64 a1, volatile signed __int32 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 248) )
    return 0LL;
  v2 = sub_1803E0C28(a1, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 638, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v2);
  return v3;
}
