/*
 * XREFs of sub_18021C8FC @ 0x18021C8FC
 * Callers:
 *     sub_18021A2C0 @ 0x18021A2C0 (sub_18021A2C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021ABA4 @ 0x18021ABA4 (sub_18021ABA4.c)
 *     sub_18021C638 @ 0x18021C638 (sub_18021C638.c)
 *     sub_18021CAB4 @ 0x18021CAB4 (sub_18021CAB4.c)
 */

__int64 __fastcall sub_18021C8FC(__int64 a1)
{
  int v2; // ebx
  LPVOID v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 416)) < 0 )
    {
      v2 = sub_18021CAB4(a1, 9919LL);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *(_QWORD *)(a1 + 408));
      if ( v2 >= 0 )
      {
        v3 = ppv;
        if ( *(LPVOID *)(a1 + 376) != ppv )
        {
          v10 = ppv;
          sub_180007414(&v10);
          v10 = *(LPVOID *)(a1 + 376);
          *(_QWORD *)(a1 + 376) = v3;
          sub_180008184((__int64 *)&v10);
        }
        v2 = sub_18021C638((DirectUI::Element *)a1, *(_QWORD *)(a1 + 376), 0LL);
        if ( v2 >= 0 )
        {
          *(_DWORD *)(a1 + 384) = 0;
          if ( *(_DWORD *)(a1 + 388) )
          {
            sub_18021ABA4(*(__int64 **)(a1 + 400), a1);
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 400) + 152LL) = 1;
            v4 = StrToID(L"eProgress");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
            if ( Descendent )
              DirectUI::Element::SetLayoutPos(Descendent, -3);
            v6 = StrToID(L"eProvider");
            v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
            if ( v7 )
              DirectUI::Element::SetLayoutPos(v7, 1);
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
