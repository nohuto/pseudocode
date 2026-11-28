/*
 * XREFs of sub_1803A3000 @ 0x1803A3000
 * Callers:
 *     sub_1803A2D60 @ 0x1803A2D60 (sub_1803A2D60.c)
 * Callees:
 *     sub_1803A2BBC @ 0x1803A2BBC (sub_1803A2BBC.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 */

_QWORD *__fastcall sub_1803A3000(__int64 a1, _QWORD *a2, __int64 *a3)
{
  DirectUI::Element *v3; // r14
  struct DirectUI::Element *Parent; // rax
  int v7; // esi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // esi
  int v11; // r15d
  int v12; // edi
  int v13; // r12d
  bool v14; // r14
  __int64 v15; // kr00_8
  __int64 v16; // rax
  bool v17; // al
  DirectUI::Element *v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+28h] [rbp-20h] BYREF
  __int64 v21; // [rsp+30h] [rbp-18h]
  __int64 v23; // [rsp+98h] [rbp+50h]
  __int64 v24; // [rsp+A0h] [rbp+58h]
  __int64 v25; // [rsp+A8h] [rbp+60h]

  v3 = *(DirectUI::Element **)(a1 + 40);
  v23 = *a3;
  v19 = v3;
  v25 = sub_18057CD58(v3);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0;
  v24 = sub_18057CD58(Parent);
  v20 = 0LL;
  v9 = 0;
  v21 = 0LL;
  if ( *(_BYTE *)(a1 + 48) )
  {
    sub_18057CF84(v3, 0LL, &v20);
    v9 = v21;
    v7 = v20;
  }
  v10 = -v7;
  v11 = v9 - v25 + v24;
  v12 = v23;
  if ( (int)v23 >= v10 )
  {
    if ( (int)v23 > v11 )
      v12 = v9 - v25 + v24;
    LODWORD(v23) = v12;
  }
  else
  {
    v12 = v10;
    LODWORD(v23) = v10;
  }
  v13 = sub_1803A2BBC(SHIDWORD(v23), v8, HIDWORD(v24) - HIDWORD(v25));
  HIDWORD(v23) = v13;
  if ( *(_BYTE *)(a1 + 48) )
  {
    v14 = 1;
    v15 = sub_18057CF28(v19, 1LL);
    v16 = sub_18057CF28(*(_QWORD *)(a1 + 144), 1LL);
    if ( (_DWORD)v15 != v10 )
      v14 = (_DWORD)v15 == v11;
    v17 = HIDWORD(v15) == HIDWORD(v16);
    if ( v14 )
    {
      if ( HIDWORD(v15) != HIDWORD(v16) )
      {
LABEL_18:
        LODWORD(v23) = v15;
        goto LABEL_19;
      }
      if ( v13 != HIDWORD(v15) && v12 != (_DWORD)v15 )
        v17 = 0;
    }
    else
    {
      HIDWORD(v23) = HIDWORD(v15);
    }
    if ( !v17 )
      goto LABEL_18;
  }
LABEL_19:
  *a2 = v23;
  return a2;
}
