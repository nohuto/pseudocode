/*
 * XREFs of sub_18034B220 @ 0x18034B220
 * Callers:
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 * Callees:
 *     sub_180348E9C @ 0x180348E9C (sub_180348E9C.c)
 */

void __fastcall sub_18034B220(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  bool v3; // zf
  int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // rax
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( DirectUI::Element::IsRTL(*(DirectUI::Element **)(a1 + 16)) && *(_DWORD *)(a1 + 24) != 1 )
  {
    v2 = *(DirectUI::Element **)(a1 + 16);
    v8[0] = 0;
    v7 = v2;
    DirectUI::Element::StartDefer(v2, v8);
    v3 = *(_QWORD *)(a1 + 248) == 0LL;
    v4 = 1;
    v9 = a1;
    if ( !v3 )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 236) )
          break;
        v6 = *(_QWORD *)(a1 + 248);
        if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
          v4 = sub_180348E9C(&v9, (__int64 *)(v6 + 8 + 24 * v5), (__int64 *)(v6 + 16 + 24 * v5));
        v5 = (unsigned int)(v5 + 1);
      }
      while ( v4 );
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
  }
}
