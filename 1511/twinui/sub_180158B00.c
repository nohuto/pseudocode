/*
 * XREFs of sub_180158B00 @ 0x180158B00
 * Callers:
 *     sub_180324678 @ 0x180324678 (sub_180324678.c)
 * Callees:
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_180324900 @ 0x180324900 (sub_180324900.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

char __fastcall sub_180158B00(__int64 a1, int a2, DirectUI::Element *a3)
{
  __int64 v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  int v7; // xmm0_4
  struct HGADGET__ *v8; // rax
  DirectUI::Element *v9; // rdx
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  _QWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+44h] [rbp-24h]
  int v17; // [rsp+48h] [rbp-20h]
  int v18; // [rsp+4Ch] [rbp-1Ch]
  int v19; // [rsp+50h] [rbp-18h]
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  if ( a3 && (!**(_BYTE **)a1 || *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) != a2) )
  {
    v5 = *(_QWORD *)(a1 + 8);
    v15[1] = 0LL;
    v15[0] = a3;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))sub_180324900)(v5, v15, 0LL, 0LL);
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    v7 = v16;
    *(_QWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16)) = DisplayNode;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 20) = 3;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 16) = 512;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 72) = v7;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 76) = v17;
    *(_DWORD *)(((unsigned __int64)**(unsigned int **)(a1 + 24) << 7) + **(_QWORD **)(a1 + 16) + 84) = v18;
    *(_DWORD *)(((unsigned __int64)(unsigned int)(**(_DWORD **)(a1 + 24))++ << 7) + **(_QWORD **)(a1 + 16) + 88) = v19;
    v8 = DirectUI::Element::GetDisplayNode(a3);
    if ( (unsigned int)AddLayeredRef(v8) )
    {
      if ( (int)sub_18032462C(&v20) >= 0 )
      {
        v9 = a3;
        v10 = v20;
        if ( (int)GsDriverEntry_0(v20, v9) < 0
          || (v11 = *(_QWORD **)(a1 + 8), v12 = v11[4], v12 == v11[6]) && (int)sub_18051ECDC(v11 + 3, v12 + 1) < 0 )
        {
          if ( v10 )
            sub_1803246E4(v10, 1LL);
        }
        else
        {
          v13 = (_QWORD *)(v11[3] + 8 * v11[4]++);
          if ( v13 )
            *v13 = v10;
        }
      }
    }
  }
  return 1;
}
