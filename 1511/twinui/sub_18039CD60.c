/*
 * XREFs of sub_18039CD60 @ 0x18039CD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 *     sub_18039DA78 @ 0x18039DA78 (sub_18039DA78.c)
 *     sub_18039DAE8 @ 0x18039DAE8 (sub_18039DAE8.c)
 *     sub_18039DBDC @ 0x18039DBDC (sub_18039DBDC.c)
 */

__int64 __fastcall sub_18039CD60(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 - 504;
  v7 = 0;
  if ( !DirectUI::Element::GetParent((DirectUI::Element *)(a1 - 504)) )
    return (unsigned int)v7;
  if ( !*(_QWORD *)(a1 + 232) )
    goto LABEL_12;
  if ( !a3 )
  {
LABEL_15:
    if ( *(_QWORD *)(a1 + 272) && (unsigned __int8)sub_18039DBDC(v3, a2) )
    {
      (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 144LL))(*(_QWORD *)(a1 + 272), &v13);
      if ( (qword_18075F640 & 8) != 0 )
        sub_180050F78(v11, &stru_18065A850, *(const wchar_t **)(a1 - 128), v13);
      v7 = sub_18039D620(v3);
      sub_180008184((__int64 *)(a1 + 272));
    }
    return (unsigned int)v7;
  }
  if ( !(unsigned __int8)sub_18039DAE8(v3, a2) )
    goto LABEL_12;
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 232) + 176LL))(*(_QWORD *)(a1 + 232), &v13);
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v8, &stru_18065A850, *(const wchar_t **)(a1 - 128), v13);
  v7 = sub_18039D404(v3);
  if ( v7 >= 0 )
  {
LABEL_12:
    if ( a3 )
    {
      if ( *(_BYTE *)(v3 + 793) )
      {
        if ( (unsigned __int8)sub_18039DAE8(v3, a2) )
        {
          v7 = sub_18039DA78(v3);
          v10 = *(_QWORD *)(a1 - 80);
          if ( v10 )
          {
            if ( (qword_18075F640 & 8) != 0 )
              sub_180050F78(v9, &stru_18065A850, *(const wchar_t **)(a1 - 128), *(_DWORD *)(v10 + 396));
          }
        }
      }
    }
    if ( v7 >= 0 )
      goto LABEL_15;
  }
  return (unsigned int)v7;
}
