/*
 * XREFs of sub_1804B18BC @ 0x1804B18BC
 * Callers:
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B18BC(_QWORD *a1)
{
  __int64 v1; // rbp
  _DWORD *i; // r14
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // r15
  struct DirectUI::Element *v5; // rbx
  DirectUI::Element *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rdi
  int v10; // eax
  bool v11; // zf
  struct DirectUI::Element *v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = a1 + 23; (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(a1[22] + 8 * v1);
    if ( v4 && (**v4)(v4, a1[7], 0LL, &v13) >= 0 )
    {
      v5 = v13;
      v6 = (DirectUI::Element *)a1[14];
      if ( v13 )
      {
        v7 = StrToID(L"eApplicationAccountsSection");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = v13;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v11 = a1[11] == 0LL;
        a1[10] = v5;
        if ( v11 )
          a1[11] = v5;
      }
    }
  }
  return sub_1804B5944(a1 + 22, i);
}
