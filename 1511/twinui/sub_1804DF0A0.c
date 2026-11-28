/*
 * XREFs of sub_1804DF0A0 @ 0x1804DF0A0
 * Callers:
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BCF48 @ 0x1804BCF48 (sub_1804BCF48.c)
 *     sub_1804D94E8 @ 0x1804D94E8 (sub_1804D94E8.c)
 *     sub_1804E0104 @ 0x1804E0104 (sub_1804E0104.c)
 *     sub_1804E0850 @ 0x1804E0850 (sub_1804E0850.c)
 *     sub_180548FC8 @ 0x180548FC8 (sub_180548FC8.c)
 *     sub_18057655C @ 0x18057655C (sub_18057655C.c)
 */

__int64 __fastcall sub_1804DF0A0(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  unsigned int v7; // ebp
  int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // r15d
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v14; // rcx
  unsigned int v15; // esi
  DirectUI::Element *i; // r14
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  LPVOID v20[19]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v21; // [rsp+E0h] [rbp+8h] BYREF
  DirectUI::Element *v22; // [rsp+E8h] [rbp+10h]
  DirectUI::TouchButton *v23; // [rsp+F0h] [rbp+18h] BYREF

  v22 = a2;
  v3 = *(_QWORD *)(a1 + 208);
  v21 = 0;
  *a3 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 120LL))(v3, &v21);
  if ( v8 >= 0 )
  {
    v10 = sub_18057655C();
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      if ( (unsigned int)SHCORE_190(&unk_1806A5FB8) || !(unsigned int)sub_180548FC8() )
        v11 = 0LL;
      else
        v11 = v10;
      WinSqmSetDWORD(0LL, 8940LL, v11);
    }
    v12 = StrToID(L"ilShortcuts");
    Descendent = DirectUI::Element::FindDescendent(a2, v12);
    v15 = 0;
    for ( i = Descendent; v15 < v21; ++v15 )
    {
      if ( v7 >= v10 )
        break;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)(a1 + 208) + 128LL))(
             *(_QWORD *)(a1 + 208),
             v15,
             v20) >= 0 )
      {
        if ( (int)sub_1804D94E8(i, (__int64)v20, (const WCHAR **)(a1 + 264), *(_QWORD *)(a1 + 312), &v23) >= 0 )
        {
          if ( (int)DirectUI::Element::Add(i, v23) < 0 )
            DirectUI::Element::Destroy(v23, 1);
          else
            ++v7;
        }
        sub_1804BCF48(v20);
      }
    }
    v8 = sub_1804E0104(v14, i, a3);
    if ( v8 >= 0 && *a3 )
    {
      v17 = StrToID(L"eAppListSeparator");
      v18 = DirectUI::Element::FindDescendent(v22, v17);
      DirectUI::Element::SetLayoutPos(v18, 1);
    }
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804E0850(*((_QWORD *)RequestContext + 12), 18LL, v9, a1, v8, v21, v7);
  }
  return (unsigned int)v8;
}
