/*
 * XREFs of sub_18056BBAC @ 0x18056BBAC
 * Callers:
 *     sub_18056B364 @ 0x18056B364 (sub_18056B364.c)
 * Callees:
 *     sub_18056AC6C @ 0x18056AC6C (sub_18056AC6C.c)
 *     sub_18056BA00 @ 0x18056BA00 (sub_18056BA00.c)
 *     sub_18056BDE0 @ 0x18056BDE0 (sub_18056BDE0.c)
 *     sub_18056BEFC @ 0x18056BEFC (sub_18056BEFC.c)
 */

__int64 __fastcall sub_18056BBAC(__int64 a1, DirectUI::Element **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  DirectUI::Element *v6; // rdi
  __int64 v7; // rax
  DirectUI::Element *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = sub_18056BDE0();
  if ( v5 >= 0 )
  {
    v5 = sub_18056BA00(v4, 0LL, 0LL, &v9);
    if ( v5 >= 0 )
    {
      v6 = v9;
      v7 = sub_18056AC6C((__int64)v9);
      if ( v7 )
      {
        v5 = sub_18056BEFC(v7, a1);
        if ( v5 >= 0 )
        {
          *a2 = v6;
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = -2147467259;
      }
      DirectUI::Element::Destroy(v6, 0);
    }
  }
  return (unsigned int)v5;
}
