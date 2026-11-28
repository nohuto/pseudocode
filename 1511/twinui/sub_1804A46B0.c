/*
 * XREFs of sub_1804A46B0 @ 0x1804A46B0
 * Callers:
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802D5544 @ 0x1802D5544 (sub_1802D5544.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A17D0 @ 0x1804A17D0 (sub_1804A17D0.c)
 *     sub_1804A18F0 @ 0x1804A18F0 (sub_1804A18F0.c)
 *     sub_1804A3C94 @ 0x1804A3C94 (sub_1804A3C94.c)
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 */

__int64 __fastcall sub_1804A46B0(__int64 a1, DirectUI::DUIXmlParser *a2, int a3)
{
  unsigned int v5; // r14d
  int v6; // ebx
  __int64 v7; // rdi
  char v8; // di
  unsigned int v9; // r12d
  int v10; // r15d
  const struct tagRECT *Margin; // rax
  int v12; // ebx
  DirectUI::Element *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  char v17; // [rsp+30h] [rbp-D0h]
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Value *v22; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::DUIXmlParser *v23; // [rsp+60h] [rbp-A0h]
  _QWORD *v24; // [rsp+68h] [rbp-98h] BYREF
  wchar_t Buffer[128]; // [rsp+70h] [rbp-90h] BYREF

  v23 = a2;
  v5 = 0;
  v6 = sub_1804A3C94(a1);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = *(_QWORD *)(a1 + 168);
  v20 = 0LL;
  sub_1800CA7D0(&v20);
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         &stru_1805EF3B8,
         &stru_1805EED90,
         &v20);
  if ( v6 < 0 )
    goto LABEL_29;
  v21 = 0LL;
  v6 = sub_1804A17D0(&v20, &v21);
  if ( v6 < 0 )
    goto LABEL_28;
  v19 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
  if ( v6 < 0 )
    goto LABEL_28;
  v8 = 0;
  v17 = 0;
  v9 = 0;
  v10 = 0;
  while ( v5 < 0x14 )
  {
    v6 = DirectUI::DUIXmlParser::CreateElement(
           v23,
           L"AccentButton",
           0LL,
           *(struct DirectUI::Element **)(a1 + 480),
           0LL,
           &v18);
    if ( v6 >= 0 )
    {
      if ( !v8 )
      {
        v22 = 0LL;
        v17 = 1;
        Margin = DirectUI::Element::GetMargin(v18, &v22);
        v12 = *(_DWORD *)(a1 + 24);
        v10 = v12 * Margin->right / 100;
        v9 = v12 * DirectUI::Element::GetWidth(v18) / 100;
        sub_18021A9A4(&v22);
      }
      v6 = sub_18005C208(Buffer, 128LL, L"idAccentButton%u", v5);
      if ( v6 < 0 )
        goto LABEL_21;
      v6 = DirectUI::Element::SetID(v18, Buffer);
      if ( v6 < 0 )
        goto LABEL_21;
      v6 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 480), v18);
      if ( v6 < 0 )
        goto LABEL_21;
      v13 = (DirectUI::Element *)sub_1802AD7D0((__int64)v18);
      v6 = sub_1804A4384(a1, v13, v5, v9, v10, a3);
      if ( v6 < 0 )
        goto LABEL_21;
      v14 = sub_1804A18F0();
      v15 = v14;
      if ( !v14 )
      {
        v6 = -2147024882;
        goto LABEL_21;
      }
      v6 = GsDriverEntry_0((__int64)v14, v18);
      if ( v6 < 0 )
        goto LABEL_21;
      v6 = sub_18034A238(*(_DWORD **)(a1 + 216), **(_DWORD **)(a1 + 216) & 0xFFFFFFF, &v24);
      if ( v6 < 0 )
        goto LABEL_21;
      *v24 = v15;
      if ( (unsigned int)sub_1802D5544(v5) == v19 )
        v6 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 480) + 360LL))(
               *(_QWORD *)(a1 + 480),
               v18);
      if ( v6 < 0 )
LABEL_21:
        DirectUI::Element::Destroy(v18, 1);
      v8 = v17;
    }
    ++v5;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 480), 3 * v10 + 4 * v9);
    if ( v6 >= 0 && a3 == 1 )
      v6 = DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 480), 0);
  }
LABEL_28:
  sub_180008184(&v21);
LABEL_29:
  sub_1800CA7D0(&v20);
  return (unsigned int)v6;
}
