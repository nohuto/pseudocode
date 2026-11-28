/*
 * XREFs of sub_1804AD728 @ 0x1804AD728
 * Callers:
 *     sub_1804AD580 @ 0x1804AD580 (sub_1804AD580.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_1804ACBD4 @ 0x1804ACBD4 (sub_1804ACBD4.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1804AE32C @ 0x1804AE32C (sub_1804AE32C.c)
 *     sub_1804AE5F8 @ 0x1804AE5F8 (sub_1804AE5F8.c)
 *     sub_1804AE6B0 @ 0x1804AE6B0 (sub_1804AE6B0.c)
 *     sub_1804AE844 @ 0x1804AE844 (sub_1804AE844.c)
 */

__int64 __fastcall sub_1804AD728(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 v3; // r12
  volatile signed __int32 *v6; // rdi
  int v7; // r15d
  struct DirectUI::IElementListener *v8; // rdx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v11; // cl
  int v12; // edx
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF
  volatile signed __int32 *v22; // [rsp+90h] [rbp+50h]

  v22 = a3;
  v3 = a1 + 64;
  v6 = a3;
  sub_1804AD2D0((volatile signed __int32 **)(a1 + 64), a3);
  sub_180008134((__int64 *)(a1 + 56), *(_QWORD *)(a2 + 216));
  v7 = CSafeElementProxy::Initialize((CSafeElementProxy *)a1, (struct DirectUI::Element *)a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1804A20A8(a1 + 184, (DirectUI::Element *)a2);
    if ( v7 >= 0 )
    {
      v8 = a1 ? (struct DirectUI::IElementListener *)(a1 + 48) : 0LL;
      v7 = DirectUI::Element::AddListener((DirectUI::Element *)a2, v8);
      if ( v7 >= 0 )
      {
        v9 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a2, v9);
        *(_QWORD *)(a1 + 80) = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
  }
  v11 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *(_BYTE *)(a1 + 72) = v11;
  if ( v7 >= 0 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
    if ( v12 != 1 || v11 )
    {
      if ( v12 )
      {
        sub_1804AE5F8(a1);
        *(_QWORD *)(a2 + 240) = *(_QWORD *)(a1 + 128);
      }
    }
    else if ( (int)sub_1804AE6B0(a1) >= 0 )
    {
      DWORD2(v19) = 0;
      *(_QWORD *)&v19 = sub_1804ADA10;
      v21 = a1;
      v13 = sub_18038E7E0(&v20, &v21, &v19);
      v14 = (__int64)*v13;
      *v13 = 0LL;
      v15 = v20;
      v21 = v14;
      if ( v20 )
      {
        v20 = 0LL;
        sub_1801EFD60(v15);
      }
      if ( v14 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 168LL))(*(_QWORD *)(a1 + 56), v14);
        v6 = v22;
      }
      else
      {
        v16 = -2147024882;
      }
      if ( v16 < 0
        || (int)sub_1800CBA70((__int64)&unk_1806D0D18, (_QWORD *)(a1 + 200)) < 0
        || (v17 = *(_QWORD *)(a1 + 200),
            v20 = (volatile signed __int32 *)*((_QWORD *)v6 + 3),
            sub_1804ACBD4(v17, &v20),
            (int)sub_1800C5F00(
                   (wchar_t **)(a1 + 136),
                   L"ms-windows-store:Review?PFN=%s",
                   *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0)
        || (int)sub_1800C5F00(
                  (wchar_t **)(a1 + 160),
                  L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                  *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0 )
      {
        sub_1804AE844(a1);
      }
      else
      {
        sub_1804AE32C(a1);
        *(_BYTE *)(a2 + 232) = 0;
      }
      sub_180008184(&v21);
    }
  }
  return (unsigned int)v7;
}
