/*
 * XREFs of sub_180470CF0 @ 0x180470CF0
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 *     sub_1804691C0 @ 0x1804691C0 (sub_1804691C0.c)
 *     sub_18046A000 @ 0x18046A000 (sub_18046A000.c)
 *     sub_18046BAA0 @ 0x18046BAA0 (sub_18046BAA0.c)
 *     sub_18046BE00 @ 0x18046BE00 (sub_18046BE00.c)
 *     sub_18046C120 @ 0x18046C120 (sub_18046C120.c)
 *     sub_18046C190 @ 0x18046C190 (sub_18046C190.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468A70 @ 0x180468A70 (sub_180468A70.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_18046D3B8 @ 0x18046D3B8 (sub_18046D3B8.c)
 *     sub_18046D4B4 @ 0x18046D4B4 (sub_18046D4B4.c)
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 *     sub_18046F2EC @ 0x18046F2EC (sub_18046F2EC.c)
 *     sub_18046F6D8 @ 0x18046F6D8 (sub_18046F6D8.c)
 */

__int64 __fastcall sub_180470CF0(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  int v3; // ebx
  struct DirectUI::Element *v4; // rcx
  char v5; // bp
  const unsigned __int16 **v6; // rax
  const unsigned __int16 *v7; // r12
  DirectUI::Element *v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // r14
  int v12; // edi
  bool v13; // dl
  DirectUI::Element *v14; // rcx
  int v15; // eax
  bool v16; // dl
  struct DirectUI::Element *v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 672);
  if ( !v2 )
    return (unsigned int)-2147467259;
  v3 = 0;
  if ( !*(_BYTE *)(a1 + 916) )
  {
    v16 = 0;
    goto LABEL_28;
  }
  v3 = sub_18046F2EC(a1, (bool *)&v18);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v5 = (char)v18;
  if ( (_BYTE)v18 && DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 608)) )
    sub_180468A70(a1 + 24, (__int64 (__fastcall *)(__int64))sub_180166890);
  if ( (*(_BYTE *)(a1 + 588) & 0x10) == 0 )
  {
    v2 = *(DirectUI::Element **)(a1 + 672);
    v16 = v5 == 0;
LABEL_28:
    DirectUI::Element::SetEnabled(v2, v16);
    return (unsigned int)v3;
  }
  v6 = (const unsigned __int16 **)(a1 + 864);
  if ( !v5 )
    v6 = (const unsigned __int16 **)(a1 + 888);
  v7 = *v6;
  if ( *(_BYTE *)(a1 + 917) != v5 )
  {
    v8 = *(DirectUI::Element **)(a1 + 704);
    *(_BYTE *)(a1 + 917) = v5;
    if ( v8 )
    {
      if ( (int)sub_18046D4B4(v4, v8, &v18) >= 0 )
      {
        v9 = StrToID(L"CommitButton");
        Descendent = DirectUI::Element::FindDescendent(v18, v9);
        v11 = (__int64)Descendent;
        if ( Descendent )
        {
          if ( (int)DirectUI::Element::SetContentString(Descendent, v7) >= 0 )
          {
            v12 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 672) + 272LL))(*(_QWORD *)(a1 + 672));
            if ( (int)sub_18046D3B8(a1, *(_QWORD *)(a1 + 672), (__int64)v18) >= 0 )
            {
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
              v3 = sub_1804695BC(a1 + 664, v11, a1 + 16);
              if ( v3 >= 0 )
                goto LABEL_21;
            }
          }
        }
        DirectUI::Element::Destroy(v18, 1);
      }
    }
  }
  v3 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 672), v7);
LABEL_21:
  if ( v5 )
    v13 = (unsigned int)sub_180468A70(a1 + 24, (__int64 (__fastcall *)(__int64))sub_18016B8A0) == 0;
  else
    v13 = 1;
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 672), v13);
  if ( (*(_BYTE *)(a1 + 588) & 0x50) == 0x50 )
  {
    v14 = *(DirectUI::Element **)(a1 + 184);
    if ( v14 )
    {
      DirectUI::Element::SetLayoutPos(v14, v5 != 0 ? -3 : -1);
      v15 = sub_18046E480((_DWORD *)(a1 + 16));
      sub_18046F6D8(a1, v15, v5);
    }
  }
  return (unsigned int)v3;
}
