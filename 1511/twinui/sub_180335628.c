/*
 * XREFs of sub_180335628 @ 0x180335628
 * Callers:
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 * Callees:
 *     sub_1802CA904 @ 0x1802CA904 (sub_1802CA904.c)
 *     sub_1803350F4 @ 0x1803350F4 (sub_1803350F4.c)
 *     sub_180336224 @ 0x180336224 (sub_180336224.c)
 */

__int64 __fastcall sub_180335628(DirectUI::Element *a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebp
  int v5; // edi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rdx
  DirectUI::Element *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  *a3 = 0LL;
  v4 = a2;
  v5 = sub_1803350F4((__int64)a1, a2, (__int64)a3, &v15);
  if ( v5 < 0 )
  {
    if ( v15 )
      DirectUI::Element::Destroy(v15, 0);
  }
  else
  {
    v6 = v15;
    *a3 = v15;
    *((_DWORD *)v6 + 110) = v4;
    v7 = StrToID(L"SubGroupLabelText");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    LOBYTE(v13) = sub_1802CA904(v10, v9, v11, v12);
    sub_180336224(Descendent, v13);
  }
  return (unsigned int)v5;
}
