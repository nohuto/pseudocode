/*
 * XREFs of sub_1805CC01C @ 0x1805CC01C
 * Callers:
 *     sub_1805CD6B0 @ 0x1805CD6B0 (sub_1805CD6B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_1805CC2BC @ 0x1805CC2BC (sub_1805CC2BC.c)
 *     sub_1805CCAE4 @ 0x1805CCAE4 (sub_1805CCAE4.c)
 *     sub_1805CDA6C @ 0x1805CDA6C (sub_1805CDA6C.c)
 *     sub_1805CDAE8 @ 0x1805CDAE8 (sub_1805CDAE8.c)
 */

__int64 __fastcall sub_1805CC01C(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r12
  int v8; // esi
  DirectUI::DUIXmlParser *v9; // rax
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned int v15; // r15d
  struct DirectUI::Element *v16; // r12
  __int64 v17; // rdi
  __int64 v18; // rcx
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Element *v23; // [rsp+50h] [rbp-10h]
  LPOLESTR lpsz; // [rsp+A8h] [rbp+48h] BYREF
  int v25; // [rsp+B0h] [rbp+50h] BYREF
  char v26; // [rsp+B8h] [rbp+58h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  v23 = Descendent;
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 1);
    v9 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    v8 = DirectUI::DUIXmlParser::CreateElement(v9, L"permission", 0LL, v7, 0LL, &v19);
    if ( v8 >= 0 )
    {
      sub_1805488E8(v19, (__int64)L"ePermissionTitle", *(_QWORD *)(a2 + 40));
      v10 = *(_QWORD *)(a2 + 48);
      if ( v10 )
      {
        sub_1805488E8(v19, (__int64)L"ePermissionDescription", v10);
      }
      else
      {
        v11 = StrToID(L"ePermissionDescription");
        v12 = DirectUI::Element::FindDescendent(v19, v11);
        if ( v12 )
          DirectUI::Element::SetVisible(v12, 0);
      }
      v22 = 0LL;
      v21 = 0LL;
      LODWORD(lpsz) = 0;
      sub_180008184(&v22);
      v8 = sub_1805CDAE8(a2, &v22);
      if ( v8 >= 0 )
      {
        sub_180008184(&v21);
        v8 = sub_1805CDA6C(a2, &v21);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, LPOLESTR *))(*(_QWORD *)v21 + 32LL))(v21, &lpsz);
      }
      v13 = StrToID(L"ePermissionSettingsSection");
      v14 = DirectUI::Element::FindDescendent(v19, v13);
      v15 = 0;
      if ( v8 < 0 )
        goto LABEL_23;
      v16 = v14;
      do
      {
        if ( v15 >= (unsigned int)lpsz )
          break;
        v20 = 0LL;
        v17 = v21;
        sub_180008184(&v20);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 40LL))(v17, v15, &v20);
        if ( v8 >= 0 )
        {
          v8 = sub_1805CC2BC(v18, v20, v22, v16);
          if ( v8 >= 0
            && (*(int (__fastcall **)(__int64, char *, int *))(*(_QWORD *)v20 + 56LL))(v20, &v26, &v25) >= 0
            && v25 )
          {
            sub_1805CCAE4(a1);
          }
        }
        sub_180008184(&v20);
        ++v15;
      }
      while ( v8 >= 0 );
      v7 = v23;
      if ( v8 < 0 )
LABEL_23:
        DirectUI::Element::Destroy(v19, 0);
      sub_180008184(&v21);
      sub_180008184(&v22);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::Element::Add(v7, v19);
        if ( v8 >= 0 && StringFromCLSID((const IID *const)(a2 + 20), &lpsz) >= 0 )
          DirectUI::Element::SetID(v19, (const unsigned __int16 *)lpsz);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
