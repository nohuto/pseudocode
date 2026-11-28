/*
 * XREFs of sub_180351394 @ 0x180351394
 * Callers:
 *     sub_180350FEC @ 0x180350FEC (sub_180350FEC.c)
 * Callees:
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

__int64 __fastcall sub_180351394(
        DirectUI::ElementProvider *a1,
        struct DirectUI::Element *a2,
        struct DirectUI::InvokeHelper *a3,
        _QWORD *a4)
{
  int v8; // r10d

  v8 = sub_1802C92F0((__int64)a2, (__int64)a1 + 288);
  if ( v8 >= 0 )
  {
    v8 = DirectUI::ElementProvider::Init(a1, a2, a3);
    if ( v8 >= 0 )
      *((_QWORD *)a1 + 37) = *a4;
  }
  return (unsigned int)v8;
}
