/*
 * XREFs of sub_1805A74E0 @ 0x1805A74E0
 * Callers:
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 * Callees:
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A71CC @ 0x1805A71CC (sub_1805A71CC.c)
 *     sub_1805A78E8 @ 0x1805A78E8 (sub_1805A78E8.c)
 *     sub_1805A7D24 @ 0x1805A7D24 (sub_1805A7D24.c)
 *     sub_1805A8000 @ 0x1805A8000 (sub_1805A8000.c)
 *     sub_1805A8084 @ 0x1805A8084 (sub_1805A8084.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 */

__int64 __fastcall sub_1805A74E0(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbp
  unsigned int *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+44h] [rbp-14h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)(a1 + 200);
  if ( !*(_DWORD *)(a1 + 200) || *(_DWORD *)(a1 + 48) == 4 )
  {
    v5 = (unsigned int *)(a2 + 40);
    if ( (int)sub_1805AD1D8(a1 + 200, a2 + 40) < 0 )
    {
      if ( !*v2 && (int)sub_1805A71CC(a1) >= 0 && (int)AddPointerInteractionContext(*(_QWORD *)(a1 + 40), *v5) >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 104);
        if ( v6 )
          AddPointerInteractionContext(v6, *v5);
        sub_1805A78E8(a1, *v5);
      }
      v11 = 0LL;
      *(_BYTE *)(a1 + 240) = 1;
      v7 = *(_QWORD *)DirectUI::TouchScrollViewer::SetContactNeeded(&v14);
      v8 = *v5;
      v11 = v7;
      v10 = *(DirectUI::Element **)(a1 + 280);
      v12 = v8;
      v13 = 0;
      DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)&v10, 1, 0);
      if ( !*v2 )
      {
        sub_1805486FC(*(DirectUI::Element **)a2, (_DWORD *)(a2 + 32), a1 + 232);
        sub_1805A8084(a1, *v5, 0LL);
      }
    }
  }
  else
  {
    sub_1805A8000(a1);
    sub_1805A7D24(a1);
  }
  return 0LL;
}
