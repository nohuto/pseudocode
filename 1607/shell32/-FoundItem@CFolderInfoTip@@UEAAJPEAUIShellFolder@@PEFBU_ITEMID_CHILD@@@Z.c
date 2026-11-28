/*
 * XREFs of ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180156BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x180157268 (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn CFolderInfoTip::FoundItem(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v6; // r15d
  _WORD *v7; // rax
  HRESULT v8; // r12d
  unsigned __int16 v9; // ax
  const struct _ITEMID_CHILD *v10; // rcx
  const struct _ITEMID_CHILD *v11; // rdx
  __int64 (__fastcall *v12)(CFSFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rax
  int AttributesOf; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayNameOf)(IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *); // rax
  int DisplayNameOf; // eax
  unsigned int v17; // r9d
  __int64 v18; // rax
  int (*v19)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // rax
  int Details; // eax
  int v21; // edi
  CFSFolder *ppv; // [rsp+30h] [rbp-D0h] BYREF
  CFSFolder *v23; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG pullRet; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-B0h] BYREF
  STRRET pstr; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszBuf[264]; // [rsp+180h] [rbp+80h] BYREF

  ++*((_DWORD *)this + 13);
  if ( *((_DWORD *)this + 15) != 1 )
    goto LABEL_21;
  ppv = 0LL;
  v6 = 0;
  pullRet = 0LL;
  if ( !a3 )
    goto LABEL_16;
  if ( !a2 || *(_WORD *)a3 && (v7 = (_WORD *)((char *)a3 + *(unsigned __int16 *)a3)) != 0LL && *v7 )
  {
    if ( (int)SHILCloneParent((const ITEMIDLIST *)a3, (struct _ITEMIDLIST_RELATIVE **)&pidl) < 0 )
    {
LABEL_16:
      lpVtbl = a2->lpVtbl;
      pszBuf[0] = 0;
      GetDisplayNameOf = lpVtbl->GetDisplayNameOf;
      if ( (char *)GetDisplayNameOf == (char *)CFSFolder::GetDisplayNameOf )
        DisplayNameOf = CFSFolder::GetDisplayNameOf((CFSFolder *)a2, a3, 1u, &pstr);
      else
        DisplayNameOf = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMID_CHILD *, __int64, STRRET *))GetDisplayNameOf)(
                          a2,
                          a3,
                          1LL,
                          &pstr);
      if ( DisplayNameOf >= 0 && StrRetToBufW(&pstr, (LPCITEMIDLIST)a3, pszBuf, 0x104u) >= 0 )
        CFolderInfoTip::_BufferInsert(
          (CFolderInfoTip *)((char *)this - 24),
          (unsigned __int16 *)this + 32,
          (unsigned int *)this + 46,
          v17,
          pszBuf,
          *((_DWORD *)this + 13));
      goto LABEL_21;
    }
    v8 = SHBindToObject(a2, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, CFSFolder **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv);
  }
  if ( v8 < 0 )
    goto LABEL_16;
  v9 = *(_WORD *)a3;
  v10 = a3;
  v11 = a3;
  while ( v9 )
  {
    v11 = v10;
    v10 = (const struct _ITEMID_CHILD *)((char *)v10 + v9);
    v9 = *(_WORD *)v10;
  }
  pullRet = (ULONGLONG)v11;
  LODWORD(pidl) = 0x80000;
  v12 = *(__int64 (__fastcall **)(CFSFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)ppv + 72LL);
  if ( v12 == CFSFolder::GetAttributesOf )
    AttributesOf = CFSFolder::GetAttributesOf(
                     ppv,
                     1u,
                     (const struct _ITEMID_CHILD *const *)&pullRet,
                     (unsigned int *)&pidl);
  else
    AttributesOf = v12(ppv, 1u, (const struct _ITEMID_CHILD *const *)&pullRet, (unsigned int *)&pidl);
  if ( AttributesOf >= 0 )
    v6 = (unsigned int)pidl & 0x80000;
  (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 != 0x80000 )
    goto LABEL_16;
LABEL_21:
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, CFSFolder **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v23) >= 0 )
  {
    pullRet = 0LL;
    v18 = *(_QWORD *)v23;
    memset(&varIn, 0, sizeof(varIn));
    v19 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(v18 + 136);
    if ( v19 == CFSFolder::GetDetailsEx )
      Details = CFSFolder::GetDetailsEx(v23, a3, &PKEY_Size, &varIn);
    else
      Details = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))v19)(
                  v23,
                  a3,
                  &PKEY_Size,
                  &varIn);
    if ( Details >= 0 )
    {
      v21 = VariantToUInt64(&varIn, &pullRet);
      if ( !v21 )
        v21 = varIn.vt == 0;
      VariantClear(&varIn);
      if ( v21 >= 0 )
        *((_QWORD *)this + 5) += pullRet;
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  GetTickCount();
}
