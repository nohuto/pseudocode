/*
 * XREFs of sub_1804A0B84 @ 0x1804A0B84
 * Callers:
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D525C @ 0x1802D525C (sub_1802D525C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A0364 @ 0x1804A0364 (sub_1804A0364.c)
 *     sub_1804A069C @ 0x1804A069C (sub_1804A069C.c)
 *     sub_1804A075C @ 0x1804A075C (sub_1804A075C.c)
 *     sub_1804A11E8 @ 0x1804A11E8 (sub_1804A11E8.c)
 *     sub_1804A127C @ 0x1804A127C (sub_1804A127C.c)
 *     sub_1804A13DC @ 0x1804A13DC (sub_1804A13DC.c)
 */

__int64 __fastcall sub_1804A0B84(__int64 a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  __int64 v7; // r8
  int v8; // eax
  int v9; // r15d
  __int64 v10; // rdi
  const wchar_t *v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  const WCHAR *v18; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v19; // [rsp+38h] [rbp-31h] BYREF
  struct DirectUI::Element *v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+48h] [rbp-21h] BYREF
  DirectUI::TouchSelect *v22; // [rsp+50h] [rbp-19h]
  wchar_t *v23[3]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v24[10]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+E0h] [rbp+77h] BYREF
  int v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  if ( (int)sub_1804A075C(a1) >= 0 && sub_1804A069C(*(_QWORD *)(a1 + 80)) )
  {
    v22 = 0LL;
    v3 = *(DirectUI::Element **)(a1 + 56);
    v21 = off_180612C68;
    v4 = StrToID(L"idSelectMobileBroadbandCap");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = (DirectUI::Element *)sub_1802D525C((__int64)Descendent);
    v2 = GsDriverEntry_0((__int64)&v21, v6);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80), &v28);
      if ( v2 >= 0 )
      {
        v8 = v28;
        v9 = 0;
        *(_DWORD *)(a1 + 108) = v28;
        v10 = 0LL;
        *(_DWORD *)(a1 + 112) = v8;
        do
        {
          if ( (unsigned int)v10 >= 6 )
            break;
          memset(v23, 0, sizeof(v23));
          v2 = -2147467259;
          if ( *(_DWORD *)&a2[2 * v10] )
          {
            v11 = 0LL;
            memset(v24, 0, 24);
            if ( sub_1800C6650((HMODULE)&_ImageBase, 0xF4Eu, v7, &v19, &v27) )
            {
              v12 = sub_1800C58B0((__int64)v24, (__int64)v19, (unsigned __int16)v27);
              v11 = (const wchar_t *)v24[0];
              v2 = v12;
            }
            if ( v2 >= 0 )
              v2 = sub_1800C5F00(v23, v11, *(unsigned int *)&a2[2 * v10]);
            sub_1800C57DC((__int64)v24);
          }
          else if ( sub_1800C6650((HMODULE)&_ImageBase, 0xF49u, v7, &v18, &v26) )
          {
            v2 = sub_1800C58B0((__int64)v23, (__int64)v18, (unsigned __int16)v26);
          }
          if ( v2 >= 0 )
          {
            v2 = DirectUI::TouchSelect::AddString(v22, v23[0], &v20);
            if ( v2 >= 0 )
              v2 = sub_1804A127C(v13, v20, (unsigned int)v10);
            v14 = sub_1804A0364(*(_DWORD *)&a2[2 * v10]);
            if ( v28 == v14 )
              v9 = v10;
          }
          sub_1800C57DC((__int64)v23);
          v10 = (unsigned int)(v10 + 1);
        }
        while ( v2 >= 0 );
        if ( v2 >= 0 )
        {
          DirectUI::TouchSelect::SetSelectionIndex(v22, v9);
          LOBYTE(v15) = 1;
          v2 = sub_1804A11E8(a1, L"idMobileBroadbandOptions", v15);
          if ( v2 >= 0 )
          {
            if ( (unsigned __int8)sub_1804A13DC(a1) )
            {
              LOBYTE(v16) = 1;
              v2 = sub_1804A11E8(a1, L"idTextMobileBroadbandWarning", v16);
            }
          }
        }
      }
    }
    v21 = off_180612C68;
    sub_1801489A4((__int64)&v21);
  }
  return (unsigned int)v2;
}
