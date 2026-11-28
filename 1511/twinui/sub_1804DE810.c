/*
 * XREFs of sub_1804DE810 @ 0x1804DE810
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804DE780 @ 0x1804DE780 (sub_1804DE780.c)
 *     sub_1804DEA38 @ 0x1804DEA38 (sub_1804DEA38.c)
 *     sub_1804DEC14 @ 0x1804DEC14 (sub_1804DEC14.c)
 *     sub_1804DEDCC @ 0x1804DEDCC (sub_1804DEDCC.c)
 *     sub_1804DFDD0 @ 0x1804DFDD0 (sub_1804DFDD0.c)
 *     sub_1804E08BC @ 0x1804E08BC (sub_1804E08BC.c)
 */

__int64 __fastcall sub_1804DE810(__int64 *a1, DirectUI::Element *a2, _DWORD *a3)
{
  int v6; // r14d
  int v7; // r13d
  int v8; // esi
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  unsigned int Descendent; // eax
  __int64 v14; // rbx
  int v15; // r8d
  unsigned __int16 v16; // ax
  unsigned int v17; // eax
  int v18; // r8d
  int v19; // eax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  int v22; // r8d
  int v23; // eax
  int v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-10h] BYREF
  int v29; // [rsp+B0h] [rbp+50h] BYREF
  int v30; // [rsp+B8h] [rbp+58h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B220);
  if ( a3 )
    *a3 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v30 = 0;
  v25 = 0;
  v29 = 0;
  v10 = sub_1804DE780(a1);
  if ( v10 >= 0 )
  {
    v27[0] = 0LL;
    sub_180008184(v27);
    v10 = sub_1800596A4((__int64)L"Windows.ShareTarget", 0LL, (__int64)&unk_1805FE980, v27);
    if ( v10 >= 0 )
    {
      v12 = StrToID(L"ilPinnedApps");
      Descendent = (unsigned int)DirectUI::Element::FindDescendent(a2, v12);
      v14 = v27[0];
      v10 = sub_1804DEDCC((_DWORD)a1, v27[0], v15, Descendent, (__int64)&v30);
      if ( v10 < 0 )
      {
        v6 = v30;
      }
      else
      {
        v26 = 0LL;
        sub_180008184(&v26);
        v16 = StrToID(L"ilMFUApps");
        v17 = (unsigned int)DirectUI::Element::FindDescendent(a2, v16);
        v19 = sub_1804DEC14((_DWORD)a1, v14, v18, v17, (__int64)&v26, (__int64)&v25);
        v6 = v30;
        v10 = v19;
        v7 = v25;
        if ( v19 >= 0 )
        {
          v20 = StrToID(L"ilApps");
          v21 = DirectUI::Element::FindDescendent(a2, v20);
          v23 = sub_1804DEA38((_DWORD)a1, v14, v22, v26, (__int64)v21, (__int64)&v29);
          v8 = v29;
          v10 = v23;
          if ( v23 >= 0 )
          {
            if ( a3 )
              *a3 = v6 + v29 + v7;
            sub_1804DFDD0(a1, v14, (unsigned int)(v6 + v8 + v7));
          }
        }
        sub_180008184(&v26);
      }
    }
    sub_180008184(v27);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A330, v10);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804E08BC(*((_QWORD *)RequestContext + 12), v9, v11, a1, v10, v6, v7, v8);
  }
  return (unsigned int)v10;
}
