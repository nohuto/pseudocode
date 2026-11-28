/*
 * XREFs of sub_18056BCD0 @ 0x18056BCD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 */

void __fastcall sub_18056BCD0(
        DirectUI::Element *a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  int v10; // ecx
  LONG v11; // eax
  int v12; // ecx
  LONG v13; // eax
  __int64 v14; // rdi
  _DWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+3Ch] [rbp-2Ch]
  struct tagRECT *v18; // [rsp+40h] [rbp-28h]
  struct tagRECT v19; // [rsp+48h] [rbp-20h] BYREF

  v19 = *a3;
  v18 = a6;
  if ( DirectUI::Element::HasPadding(a1) )
  {
    sub_18057CF84(a1, 1LL, v15);
    v10 = v15[0] + v19.left;
    v19.left = v10;
    if ( v10 <= v19.right )
    {
      v11 = v19.right - v16;
      if ( v19.right - v16 < v10 )
        v11 = v10;
      v19.right = v11;
    }
    else
    {
      v19.left = v19.right;
    }
    v12 = v15[1] + v19.top;
    v19.top = v12;
    if ( v12 <= v19.bottom )
    {
      v13 = v19.bottom - v17;
      if ( v19.bottom - v17 < v12 )
        v13 = v12;
      v19.bottom = v13;
    }
    else
    {
      v19.top = v19.bottom;
    }
  }
  v14 = *((_QWORD *)a1 + 26);
  if ( !v14
    || (*(int (__fastcall **)(_QWORD, HDC, struct tagRECT *))(*(_QWORD *)v14 + 40LL))(*((_QWORD *)a1 + 26), a2, &v19) < 0 )
  {
    DirectUI::Element::Paint(a1, a2, a3, a4, a5, v18);
  }
}
