/*
 * XREFs of sub_1803330BC @ 0x1803330BC
 * Callers:
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_18032FEF0 @ 0x18032FEF0 (sub_18032FEF0.c)
 *     sub_180330050 @ 0x180330050 (sub_180330050.c)
 *     sub_180330E24 @ 0x180330E24 (sub_180330E24.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180332598 @ 0x180332598 (sub_180332598.c)
 *     sub_180332AC4 @ 0x180332AC4 (sub_180332AC4.c)
 */

__int64 __fastcall sub_1803330BC(__int64 a1)
{
  const unsigned __int16 **v1; // r14
  unsigned int v3; // ebp
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // r15
  DirectUI::Element *v7; // rcx
  const unsigned __int16 *v8; // rdx
  bool v9; // al
  DirectUI::Element *v10; // rbx
  const struct DirectUI::PropertyInfo *v11; // rax
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+10h] BYREF

  v1 = (const unsigned __int16 **)(a1 + 504);
  v3 = -2147024882;
  if ( sub_18004C550((_WORD **)(a1 + 504))
    || sub_1800C6650((HMODULE)&_ImageBase, 0x100Au, v4, &v14, &v13)
    && (int)sub_1800C58B0((__int64)v1, (__int64)v14, (unsigned __int16)v13) >= 0 )
  {
    v5 = sub_180332598(a1, *(const unsigned __int16 **)(a1 + 528));
    *(_BYTE *)(a1 + 589) = 0;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 416);
      if ( v6 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 272LL))(*(_QWORD *)(a1 + 416))
          || sub_18004C550((_WORD **)(a1 + 528)) )
        {
          v9 = sub_18004C550((_WORD **)(a1 + 528));
          v7 = *(DirectUI::Element **)(a1 + 416);
          if ( !v9 )
          {
            DirectUI::Element::SetContentString(v7, *v1);
            *(_BYTE *)(a1 + 589) = 1;
LABEL_13:
            sub_180332AC4(a1);
            if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 416) + 272LL))(*(_QWORD *)(a1 + 416)) )
              DirectUI::TouchEdit2::SetCaretPosition(*(DirectUI::TouchEdit2 **)(a1 + 416), 0);
            return v3;
          }
          v8 = *(const unsigned __int16 **)(a1 + 528);
        }
        else
        {
          v7 = *(DirectUI::Element **)(a1 + 416);
          v8 = (const unsigned __int16 *)&pszDefault;
        }
        DirectUI::Element::SetContentString(v7, v8);
        v10 = *(DirectUI::Element **)(a1 + 416);
        v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ClassProp();
        DirectUI::Element::RemoveLocalValue(v10, v11);
        goto LABEL_13;
      }
    }
  }
  return v3;
}
