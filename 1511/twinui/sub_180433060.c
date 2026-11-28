/*
 * XREFs of sub_180433060 @ 0x180433060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180433060(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    sub_180006B9C((_QWORD *)(a1 + 48));
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 203, (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.h", -2147023728);
    return 2147943568LL;
  }
}
