/*
 * XREFs of sub_18046B630 @ 0x18046B630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_18046D5F0 @ 0x18046D5F0 (sub_18046D5F0.c)
 *     sub_18046D8A8 @ 0x18046D8A8 (sub_18046D8A8.c)
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 *     sub_18046F514 @ 0x18046F514 (sub_18046F514.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046B630(__int64 a1, int a2, int a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  volatile signed __int32 *v8; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Element *v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( *(_BYTE *)(a1 + 13) )
  {
    v4 = a3;
    if ( a2 == *(_DWORD *)(a1 + 8) && *(_QWORD *)(a1 + 16) )
    {
      if ( a3 < 0 )
        return (unsigned int)sub_18046F514(a1 - 240, 0LL);
      v8 = 0LL;
      sub_18012B434(&v8);
      v4 = sub_18046D8A8(v5, *(_QWORD *)(a1 + 16), &v8);
      if ( v4 >= 0 )
      {
        v4 = sub_18046DEA4(a1 - 240, v8, &v9);
        if ( v4 >= 0 )
        {
          v4 = sub_18046D5F0(a1 - 240, v9);
          if ( v4 < 0 )
          {
            DirectUI::Element::Destroy(v9, 0);
          }
          else
          {
            LOBYTE(v6) = 1;
            v4 = sub_18046F514(a1 - 240, v6);
          }
        }
      }
      sub_18012B434(&v8);
    }
    if ( v4 < 0 )
      return (unsigned int)sub_18046F514(a1 - 240, 0LL);
  }
  return (unsigned int)v4;
}
