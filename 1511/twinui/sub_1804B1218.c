/*
 * XREFs of sub_1804B1218 @ 0x1804B1218
 * Callers:
 *     sub_1804B1088 @ 0x1804B1088 (sub_1804B1088.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_1804ACBD4 @ 0x1804ACBD4 (sub_1804ACBD4.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1804B1D4C @ 0x1804B1D4C (sub_1804B1D4C.c)
 *     sub_1804B2098 @ 0x1804B2098 (sub_1804B2098.c)
 *     sub_1804B222C @ 0x1804B222C (sub_1804B222C.c)
 */

__int64 __fastcall sub_1804B1218(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v7; // r15d
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  *(_BYTE *)(a1 + 232) = a4;
  sub_1804AD2D0((volatile signed __int32 **)(a1 + 64), (volatile signed __int32 *)a3);
  sub_180008134((__int64 *)(a1 + 56), *(_QWORD *)(a2 + 216));
  v7 = CSafeElementProxy::Initialize((CSafeElementProxy *)a1, (struct DirectUI::Element *)a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1804A20A8(a1 + 104, (DirectUI::Element *)a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener((DirectUI::Element *)a2, (struct DirectUI::IElementListener *)(a1 + 48));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a2, v8);
        *(_QWORD *)(a1 + 72) = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL) == 1 && (int)sub_1804B2098(a1) >= 0 )
          {
            DWORD2(v16) = 0;
            *(_QWORD *)&v16 = sub_1804B14B0;
            v18 = a1;
            v10 = sub_18038E7E0(&v17, &v18, &v16);
            v11 = (__int64)*v10;
            *v10 = 0LL;
            v12 = v17;
            v18 = v11;
            if ( v17 )
            {
              v17 = 0LL;
              sub_1801EFD60(v12);
            }
            if ( v11 )
              v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 168LL))(
                      *(_QWORD *)(a1 + 56),
                      v11);
            else
              v13 = -2147024882;
            if ( v13 < 0 || (int)sub_1800CBA70((__int64)&unk_1806D0EE8, (_QWORD *)(a1 + 120)) < 0 )
            {
              sub_1804B222C(a1);
            }
            else
            {
              v14 = *(_QWORD *)(a1 + 120);
              v17 = *(volatile signed __int32 **)(a3 + 24);
              sub_1804ACBD4(v14, &v17);
              sub_1804B1D4C(a1);
              *(_BYTE *)(a2 + 232) = 0;
            }
            sub_180008184(&v18);
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v7;
}
