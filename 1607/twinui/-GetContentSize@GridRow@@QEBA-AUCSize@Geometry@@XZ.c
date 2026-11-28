/*
 * XREFs of ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800CE3EC
 * Callers:
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800CE478 (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800A77A0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall GridRow::GetContentSize(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  CSwitchItemElement **v4; // rdi
  CSwitchItemElement **v6; // rbp
  CSwitchItemElement *v7; // rcx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax

  v2 = *(_DWORD *)(a1 + 4);
  v4 = *(CSwitchItemElement ***)(a1 + 24);
  *a2 = 0;
  a2[1] = v2;
  v6 = &v4[*(_QWORD *)(a1 + 32)];
  while ( v4 != v6 )
  {
    if ( *a2 )
      *a2 += *(_DWORD *)a1;
    v7 = *v4;
    v8 = *(unsigned int *)(a1 + 4);
    v9 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)*v4 + 72LL);
    if ( v9 == CSwitchItemElement::GetWidthForHeight )
      WidthForHeight = CSwitchItemElement::GetWidthForHeight(v7, v8);
    else
      WidthForHeight = v9(v7, v8);
    *a2 += WidthForHeight;
    ++v4;
  }
  return a2;
}
