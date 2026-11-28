/*
 * XREFs of sub_1803087CC @ 0x1803087CC
 * Callers:
 *     sub_180307860 @ 0x180307860 (sub_180307860.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 */

__int64 __fastcall sub_1803087CC(__int64 a1, DirectUI::Element *a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rbp
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // rcx
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx

  v5 = a5;
  *a3 = 0LL;
  *(_OWORD *)v5 = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(v5 + 16) = 0;
  *a4 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v5);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    if ( (unsigned int)sub_1802CCBAC(v5, (__int64)&xmmword_18063D268) )
    {
      a5 = 0LL;
      Parent = DirectUI::Element::GetParent(a2);
      Children = DirectUI::Element::GetChildren(Parent, &a5);
      if ( Children )
      {
        v14 = (unsigned int)(DirectUI::Element::GetIndex(a2) - 1);
        if ( (unsigned int)v14 < (*(_DWORD *)Children & 0xFFFFFFFu) )
        {
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v15 = *(_QWORD *)(Children + 8);
          else
            v15 = Children + 8;
          v10 = sub_180305668(*(_QWORD *)(v15 + 8 * v14));
        }
      }
      sub_18021A9A4((DirectUI::Value **)&a5);
    }
    else
    {
      if ( !(unsigned int)sub_1802CCBAC(v11, (__int64)&rpkey) )
        return (unsigned int)-2147467259;
      v10 = sub_180305668((__int64)a2);
    }
    if ( v10 )
    {
      v9 = 0;
      *a4 = *(_QWORD *)(v10 + 360);
      *a3 = *(_QWORD *)(v10 + 384);
      return (unsigned int)v9;
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
