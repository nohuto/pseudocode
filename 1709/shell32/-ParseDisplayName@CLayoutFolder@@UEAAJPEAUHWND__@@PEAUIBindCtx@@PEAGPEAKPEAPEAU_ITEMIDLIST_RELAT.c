/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180297CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18002E450 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18008145C (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180296DD0 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180297220 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x18029871C (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180298B48 (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180298BC4 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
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
  _DWORD *v14; // rax
  __int64 v15; // rdi
  OLECHAR *v16; // rbx
  int v17; // edi
  OLECHAR *v18; // rbx
  bool v19; // sf
  struct IBindCtx *v20; // rsi
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v24; // [rsp+50h] [rbp-B0h] BYREF
  struct IBindCtx *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+70h] [rbp-90h] BYREF
  VARIANT varIn; // [rsp+78h] [rbp-88h] BYREF
  WCHAR pszBuf[128]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszStr2[264]; // [rsp+190h] [rbp+90h] BYREF

  v7 = this;
  v8 = 0;
  v25 = a3;
  *a6 = 0LL;
  v28 = a2;
  Item = CLayoutFolder::_EnsureChildren((CLayoutFolder *)(this - 5));
  if ( Item >= 0 )
  {
    Item = _CleanupName(a4, (unsigned __int16 **)&pv, &v24);
    if ( Item >= 0 )
    {
      v11 = pv;
      v23 = (unsigned __int16 *)pv;
      v12 = -1;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( v11 && *v11 )
      {
        Segment = NextSegment((const unsigned __int16 **)&v23, pszStr2, 0x104uLL, 1);
        v11 = v23;
        Item = Segment;
      }
      else if ( v24 )
      {
        v12 = -2;
      }
      if ( Item >= 0 )
      {
        while ( v12 == -1 )
        {
          v14 = v7[7];
          if ( v14 )
            LODWORD(v14) = *v14;
          if ( v8 >= (int)v14 )
            goto LABEL_24;
          v15 = *(_QWORD *)g_pfn_DPA_GetPtr(v7[7], v8);
          v16 = SysAllocString(L"properties");
          v17 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(*(_QWORD *)v15 + 296LL))(v15, v16, &v26);
          SysFreeString(v16);
          if ( !v17 )
          {
            v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int16 **))v26)(
                    v26,
                    &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                    &v23);
            if ( v17 >= 0 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v18 = SysAllocString(L"canonicalname");
              v17 = (*(__int64 (__fastcall **)(unsigned __int16 *, OLECHAR *, VARIANT *))(*(_QWORD *)v23 + 352LL))(
                      v23,
                      v18,
                      &varIn);
              SysFreeString(v18);
              if ( !v17 )
              {
                if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                  v12 = v8;
                VariantClear(&varIn);
              }
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v23 + 16LL))(v23);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          ++v8;
          v19 = v17 < 0;
          v7 = this;
          if ( v19 )
          {
            if ( v12 == -1 )
            {
LABEL_24:
              Item = -2147024894;
              goto LABEL_26;
            }
            break;
          }
        }
        Item = CLayoutFolder::_CreateItem((CLayoutFolder *)(v7 - 5), v12, v24, a6);
LABEL_26:
        if ( Item >= 0 )
        {
          if ( v11 && *v11 )
          {
            v20 = v25;
            Item = CLayoutFolder::BindToObject(
                     (CLayoutFolder *)v7,
                     (const ITEMIDLIST *)*a6,
                     v25,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&v24);
            if ( Item < 0 )
              goto LABEL_33;
            Item = (*(__int64 (__fastcall **)(unsigned __int16 *, struct _ITEMID_CHILD *, struct IBindCtx *, _WORD *, _QWORD, struct IBindCtx **, unsigned int *))(*(_QWORD *)v24 + 24LL))(
                     v24,
                     v28,
                     v20,
                     v11,
                     0LL,
                     &v25,
                     a7);
            if ( Item >= 0 )
              Item = _ILCombineAndFree(*a6, (struct _ITEMIDLIST_RELATIVE *)v25, a6);
            (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( Item < 0 )
LABEL_33:
              Pidl_Set((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            CLayoutFolder::GetAttributesOf((CLayoutFolder *)v7, 1LL, &v28, a7);
          }
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Item;
}
