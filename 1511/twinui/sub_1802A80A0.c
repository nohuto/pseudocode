/*
 * XREFs of sub_1802A80A0 @ 0x1802A80A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802A80A0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88) )
  {
    sub_180007414((_QWORD *)(a1 + 88));
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 213, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", -2147023728);
    return 2147943568LL;
  }
}
