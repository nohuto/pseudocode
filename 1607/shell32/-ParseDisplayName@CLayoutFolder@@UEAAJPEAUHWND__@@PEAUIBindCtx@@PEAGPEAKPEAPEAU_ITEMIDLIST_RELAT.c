/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18033DD70
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007859C (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180078F10 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18033CB10 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18033D100 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x18033E810 (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18033EC74 (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x18033ECF8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::ParseDisplayName(
        HDPA *this,
        struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  HDPA *v7; // rdi
  int v8; // r12d
  int Item; // ebx
  _WORD *v11; // r15
  int v12; // esi
  int Segment; // eax
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  OLECHAR *v17; // rbx
  int v18; // edi
  OLECHAR *v19; // rbx
  bool v20; // sf
  struct IBindCtx *v21; // rsi
  unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-B0h] BYREF
  struct IBindCtx *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  struct _ITEMID_CHILD *v29; // [rsp+70h] [rbp-90h] BYREF
  VARIANT varIn; // [rsp+78h] [rbp-88h] BYREF
  WCHAR pszBuf[128]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszStr2[264]; // [rsp+190h] [rbp+90h] BYREF

  v7 = this;
  v8 = 0;
  v26 = a3;
  *a6 = 0LL;
  v29 = a2;
  Item = CLayoutFolder::_EnsureChildren((CLayoutFolder *)(this - 5));
  if ( Item >= 0 )
  {
    Item = _CleanupName(a4, (unsigned __int16 **)&pv, &v25);
    if ( Item >= 0 )
    {
      v11 = pv;
      v24 = (unsigned __int16 *)pv;
      v12 = -1;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( v11 && *v11 )
      {
        Segment = NextSegment((const unsigned __int16 **)&v24, pszStr2, 0x104uLL, 1);
        v11 = v24;
        Item = Segment;
      }
      else if ( v25 )
      {
        v12 = -2;
      }
      if ( Item >= 0 )
      {
        while ( v12 == -1 )
        {
          v14 = (int *)v7[7];
          if ( v14 )
            v15 = *v14;
          else
            v15 = 0;
          if ( v8 >= v15 )
            goto LABEL_25;
          v16 = *(_QWORD *)g_pfn_DPA_GetPtr(v7[7], v8);
          v17 = SysAllocString(L"properties");
          v18 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(*(_QWORD *)v16 + 296LL))(v16, v17, &v27);
          SysFreeString(v17);
          if ( !v18 )
          {
            v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int16 **))v27)(
                    v27,
                    &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                    &v24);
            if ( v18 >= 0 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v19 = SysAllocString(L"canonicalname");
              v18 = (*(__int64 (__fastcall **)(unsigned __int16 *, OLECHAR *, VARIANT *))(*(_QWORD *)v24 + 352LL))(
                      v24,
                      v19,
                      &varIn);
              SysFreeString(v19);
              if ( !v18 )
              {
                if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                  v12 = v8;
                VariantClear(&varIn);
              }
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v24 + 16LL))(v24);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
          ++v8;
          v20 = v18 < 0;
          v7 = this;
          if ( v20 )
          {
            if ( v12 == -1 )
            {
LABEL_25:
              Item = -2147024894;
              goto LABEL_27;
            }
            break;
          }
        }
        Item = CLayoutFolder::_CreateItem((CLayoutFolder *)(v7 - 5), v12, v25, a6);
LABEL_27:
        if ( Item >= 0 )
        {
          if ( v11 && *v11 )
          {
            v21 = v26;
            Item = CLayoutFolder::BindToObject(
                     (CLayoutFolder *)v7,
                     (const ITEMIDLIST *)*a6,
                     v26,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&v25);
            if ( Item < 0 )
              goto LABEL_34;
            Item = (*(__int64 (__fastcall **)(unsigned __int16 *, struct _ITEMID_CHILD *, struct IBindCtx *, _WORD *, _QWORD, struct IBindCtx **, unsigned int *))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     v29,
                     v21,
                     v11,
                     0LL,
                     &v26,
                     a7);
            if ( Item >= 0 )
              Item = _ILCombineAndFree((ITEMIDLIST *)*a6, (ITEMIDLIST *)v26, a6);
            (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( Item < 0 )
LABEL_34:
              Pidl_Set((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            CLayoutFolder::GetAttributesOf((CLayoutFolder *)v7, 1LL, &v29, a7);
          }
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Item;
}
