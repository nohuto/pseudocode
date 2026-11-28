/*
 * XREFs of sub_180560074 @ 0x180560074
 * Callers:
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 *     sub_1801EF304 @ 0x1801EF304 (sub_1801EF304.c)
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 *     sub_1802AFD10 @ 0x1802AFD10 (sub_1802AFD10.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_18035D4F4 @ 0x18035D4F4 (sub_18035D4F4.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055FE84 @ 0x18055FE84 (sub_18055FE84.c)
 *     sub_18056083C @ 0x18056083C (sub_18056083C.c)
 */

__int64 __fastcall sub_180560074(__int64 a1)
{
  int v2; // esi
  HMENU PopupMenu; // r15
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  __int64 v7; // rcx
  LPWSTR v8; // rax
  LPWSTR ppwsz; // [rsp+30h] [rbp-10h] BYREF
  LPWSTR v11; // [rsp+38h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF
  __int64 v13; // [rsp+90h] [rbp+50h] BYREF
  IUnknown *punkSite; // [rsp+98h] [rbp+58h] BYREF

  v2 = sub_18056083C(a1, &punk);
  if ( v2 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v2 = -2147024882;
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)v2;
    }
    unknown_libname_1(&ppwsz);
    v4 = *(const CHAR **)(a1 + 16);
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v13 = 0LL;
      sub_180008184(&v13);
      if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->QueryInterface)(punk, &unk_180626140, &v13) >= 0 )
      {
        v11 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v13 + 24LL))(v13, &v11, 1LL);
      }
      sub_180008184(&v13);
    }
    punkSite = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&punkSite);
    v2 = sub_18055FE84(*(_QWORD *)(a1 + 176), v5, &punkSite);
    if ( v2 < 0 )
    {
LABEL_22:
      DestroyMenu(PopupMenu);
      sub_1800B27BC((volatile signed __int32 **)&punkSite);
      sub_1800E4E50((void **)&ppwsz);
      goto LABEL_23;
    }
    IUnknown_SetSite(punk, punkSite);
    v2 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           255,
           (*(_QWORD *)(a1 + 16) != 0LL ? 2048 : 1) | (unsigned int)(*(_BYTE *)(a1 + 208) == 0 ? 2 : 0));
    if ( v2 >= 0 )
    {
      MenuDefaultItem = -1;
      if ( !*(_QWORD *)(a1 + 16) )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem != -1 )
          *(_QWORD *)(a1 + 16) = (unsigned __int16)(MenuDefaultItem - 1);
      }
      v7 = *(_QWORD *)(a1 + 16);
      if ( v7 )
      {
        if ( (v7 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v8 = ppwsz;
          *(_DWORD *)(a1 + 4) |= 0x4000u;
          *(_QWORD *)(a1 + 64) = v8;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        v2 = -2147467259;
        goto LABEL_21;
      }
      v2 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[1].AddRef)(punk, a1);
    }
LABEL_21:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_22;
  }
  return (unsigned int)v2;
}
