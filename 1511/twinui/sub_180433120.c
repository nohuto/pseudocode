/*
 * XREFs of sub_180433120 @ 0x180433120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180433120(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) )
  {
    sub_180006B9C((_QWORD *)(a1 + 64));
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 160, (int)"shell\\twinui\\picker\\apptoapp\\filesavepickerui.h", -2147023728);
    return 2147943568LL;
  }
}
