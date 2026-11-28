/*
 * XREFs of sub_18039E3F0 @ 0x18039E3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18039E814 @ 0x18039E814 (sub_18039E814.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 *     sub_18039ED5C @ 0x18039ED5C (sub_18039ED5C.c)
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_18039E3F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v7; // rax
  int v8; // eax
  __int64 (__fastcall ***v9)(); // rax
  __int64 v10; // rdx
  __int64 (__fastcall *v12)(char *); // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 4 )
  {
    v12 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), &v12) )
    {
      v5 = *(_DWORD *)(a1 + 64);
      if ( v5 && *(_DWORD *)(a3 + 36) == v5 )
      {
        *(_DWORD *)(a1 + 64) = 0;
        if ( !*(_BYTE *)(a1 + 40) )
          sub_18039F2E4(a1, 0LL);
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 32));
        SetGadgetFlags(DisplayNode, 0LL, 32LL);
        v7 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 32));
        if ( (GetGadgetStyle(v7) & 0x80000) != 0 )
          sub_18057D4CC(*(_QWORD *)(a1 + 32), 0LL);
      }
      else
      {
        v8 = *(_DWORD *)(a3 + 36);
        if ( v8 == *(_DWORD *)(a1 + 124) )
        {
          *(_DWORD *)(a1 + 124) = 0;
          if ( *(_BYTE *)(a1 + 119) )
          {
            sub_18039EB64(a1);
            v13 = 0LL;
            v9 = &off_18075D798;
            LODWORD(v12) = 0;
            v10 = *(_QWORD *)(a1 + 32);
            if ( *(_QWORD *)(a1 + 80) )
              v9 = *(__int64 (__fastcall ****)())(a1 + 80);
            HIDWORD(v12) = -15;
            sub_18039E814((unsigned int)&v13, v10, 3, (_DWORD)v12, (__int64)v9[1], 0LL);
            *(_BYTE *)(a1 + 119) = 0;
            sub_1801F49F0(&v13);
          }
        }
        else if ( *(_DWORD *)(a1 + 68) == v8 )
        {
          sub_18039EB64(a1);
          *(_DWORD *)(a1 + 68) = 0;
          sub_18039ED5C(a1, 0LL);
        }
      }
    }
  }
  return 0LL;
}
