/*
 * XREFs of sub_1802B59E4 @ 0x1802B59E4
 * Callers:
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B2870 @ 0x1802B2870 (sub_1802B2870.c)
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 */

__int64 __fastcall sub_1802B59E4(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  bool v10; // zf
  __int64 v11; // rcx
  int v12; // eax
  int v13; // r8d
  const unsigned __int16 *v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v21; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  ppv = 0LL;
  v4 = -2147467259;
  v23 = 0LL;
  if ( ((int)sub_180113E18((HSTRING *)(a1 + 1488), (PCWSTR *)&ppv) < 0
     || (int)sub_180113E18((HSTRING *)(a1 + 1480), (PCWSTR *)&v23) < 0)
    && *(_BYTE *)(a1 + 423) )
  {
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(a1 + 428) & 0x20) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1496);
    v4 = sub_1800C58B0(v5 + 24, (__int64)ppv, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
      v4 = sub_1800C58B0(v5 + 48, v23, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 < 0 )
      goto LABEL_21;
  }
  v6 = *(_QWORD *)(a1 + 1496);
  pszItem = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = *(_QWORD *)(v6 + 16);
  sub_1800C57DC((__int64)&pszItem);
  v19 = -1LL;
  v20 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v7 + 24LL))(
         v7,
         458757LL,
         0LL,
         &pszItem);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, DirectUI::Element **))(**(_QWORD **)(a1 + 200) + 48LL))(
             *(_QWORD *)(a1 + 200),
             ppv,
             6LL,
             &v21);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v21, L"StoreTile");
        v8 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v21, v8);
        if ( Descendent )
        {
          v10 = (*(_BYTE *)(a1 + 428) & 0x20) == 0;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          if ( v10 )
          {
            sub_1800C57DC((__int64)&v15);
            v16 = -1LL;
            v17 = -1LL;
            v12 = sub_180572050((int)&_ImageBase, 3119, v13, (int)&sub_180572110, 0LL, &v15);
          }
          else
          {
            sub_1800C57DC((__int64)&v15);
            v11 = *(_QWORD *)(a1 + 1496);
            v16 = -1LL;
            v17 = -1LL;
            v12 = sub_1802B2870(v11, &v15);
          }
          v4 = v12;
          if ( v12 >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v15);
            DirectUI::Element::SetAccName(v21, v15);
          }
          sub_1800C57DC((__int64)&v15);
        }
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_1800C57DC((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_21:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    *a2 = v21;
  }
  return (unsigned int)v4;
}
