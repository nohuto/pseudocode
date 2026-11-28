/*
 * XREFs of sub_1802193DC @ 0x1802193DC
 * Callers:
 *     sub_18021B390 @ 0x18021B390 (sub_18021B390.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1802186E8 @ 0x1802186E8 (sub_1802186E8.c)
 *     sub_180219F9C @ 0x180219F9C (sub_180219F9C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1802193DC(
        DirectUI::Element *a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        const unsigned __int16 *a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  _QWORD *v9; // r15
  char *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdi
  int ObjectQuery; // ebx
  _QWORD *v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  const unsigned __int16 *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  __int64 v31; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+20h] [rbp-58h]
  DirectUI::Element *v33; // [rsp+80h] [rbp+8h] BYREF

  v33 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = (char *)sub_1802186E8();
  v16 = v13;
  if ( v13 )
  {
    v18 = v13 + 408;
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( a4[v20] );
    ObjectQuery = sub_1800B2050(v15, v14, a4, v20, v31, v18);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    do
      ++v19;
    while ( a5[v19] );
    ObjectQuery = sub_1800B2050(v22, v21, a5, v19, v32, (_QWORD *)v16 + 52);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    *((_QWORD *)v16 + 50) = a2;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 168), 1u);
    ObjectQuery = DirectUI::TouchButton::Initialize((DirectUI::TouchButton *)v16, 0xBu, a3, 0LL);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    ObjectQuery = sub_180548304(
                    (unsigned int)&stru_18075D4E0,
                    (unsigned int)L"AutoPlayTile",
                    (_DWORD)v16,
                    (_DWORD)a3,
                    0LL,
                    (__int64)&v33);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    v23 = a6;
    v24 = a7;
    v25 = (__int64)a6;
    *((_DWORD *)v16 + 106) = a8;
    ObjectQuery = sub_180219F9C(v16, v24, v25, 0LL);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    ObjectQuery = DirectUI::Element::SetAccName((DirectUI::Element *)v16, v23);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    ObjectQuery = DirectUI::Element::SetID((DirectUI::Element *)v16, v23);
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    v26 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(v33, v26);
    ObjectQuery = Descendent ? DirectUI::Element::SetLayoutPos(Descendent, -3) : -2147418113;
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    v28 = StrToID(L"eProgress");
    v29 = DirectUI::Element::FindDescendent(v33, v28);
    ObjectQuery = v29 ? DirectUI::Element::SetLayoutPos(v29, 1) : -2147418113;
    if ( ObjectQuery < 0 )
      goto LABEL_25;
    if ( (dword_180762980 & 1) == 0 )
    {
      dword_180761664 = 1;
      dword_180762980 |= 1u;
      xmmword_180761650 = xmmword_1806AB570;
      dword_180761660 = 12;
      qword_180761668 = 0LL;
    }
    ObjectQuery = DevCreateObjectQuery(2LL, 1LL, 1LL, &xmmword_180761650, 0, 0LL, sub_180219830, v16, v16 + 392);
    if ( ObjectQuery < 0 )
    {
LABEL_25:
      DirectUI::Element::Destroy((DirectUI::Element *)v16, 1);
    }
    else
    {
      *((_DWORD *)v16 + 96) = 1;
      *((_DWORD *)v16 + 107) = 0;
      *v9 = v16;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)ObjectQuery;
}
