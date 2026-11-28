/*
 * XREFs of sub_180349E30 @ 0x180349E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034ADDC @ 0x18034ADDC (sub_18034ADDC.c)
 */

__int64 __fastcall sub_180349E30(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+54h] [rbp+Ch]
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v7 = 0;
  if ( DirectUI::Element::IsRTL(*(DirectUI::Element **)(a1 + 16)) )
  {
    v10 = a3;
    v11 = a4;
    return (unsigned int)sub_18034ADDC(a1 + 232, v8, &v12, &v10);
  }
  return v7;
}
