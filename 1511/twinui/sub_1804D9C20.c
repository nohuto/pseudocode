/*
 * XREFs of sub_1804D9C20 @ 0x1804D9C20
 * Callers:
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1804D9EAC @ 0x1804D9EAC (sub_1804D9EAC.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 */

__int64 __fastcall sub_1804D9C20(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // esi
  __int64 v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  unsigned int v12; // ebx
  unsigned __int16 v13; // ax
  unsigned int v14; // eax
  int v15; // r9d
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rdi
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)a1 + 50);
    if ( v5 )
    {
      v6 = sub_180548884(a1, L"eErrorString", v5, 0LL);
    }
    else
    {
      v7 = StrToID(L"eErrorString");
      v8 = DirectUI::Element::FindDescendent(a1, v7);
      v6 = DirectUI::Element::SetLayoutPos(v8, -3);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      v9 = sub_180140BA4(0x2Du);
      v4 = DirectUI::Element::SetBackgroundColor(a1, v9);
      if ( v4 >= 0 )
      {
        v10 = sub_180140BA4(0xFFu);
        v4 = DirectUI::Element::SetForegroundColor(a1, v10);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetActive(a1, 0);
          if ( v4 >= 0 )
          {
            v21 = 0LL;
            v11 = StrToID(L"eErrorContainer");
            v12 = (unsigned int)DirectUI::Element::FindDescendent(a1, v11);
            v13 = StrToID(L"eTileContainer");
            v14 = (unsigned int)DirectUI::Element::FindDescendent(a1, v13);
            if ( (int)sub_1804D9EAC((unsigned int)&v21, v14, v12, v15, (__int64)a1 + 464) < 0 )
            {
              v16 = StrToID(L"eErrorContainer");
              v17 = DirectUI::Element::FindDescendent(a1, v16);
              v4 = DirectUI::Element::SetLayoutPos(v17, 1);
              if ( v4 >= 0 && (qword_18075F640 & 8) != 0 )
                sub_1800E4BC4(RegHandle, &stru_18065BE80);
            }
            v18 = StrToID(L"eErrorCancel");
            v19 = DirectUI::Element::FindDescendent(a1, v18);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v19 + 168LL))(v19);
            sub_1801F49F0(&v21);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
