/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1802F1320
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ILFindLastID @ 0x1800A6D80 (ILFindLastID.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802F18B4 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1802F38C4 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802F3C70 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x1802F4338 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v13; // r15
  struct _ITEMIDLIST_ABSOLUTE **v14; // rbx
  int *v15; // rdi
  struct _ITEMIDLIST_ABSOLUTE **v16; // r14
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMID_CHILD *v18; // rax
  struct _ITEMIDLIST_ABSOLUTE **v20; // rax
  CMergedFolder *v21; // rbp
  struct CMergedFldrNamespace *Ptr; // r13
  int IsChildIDInternal; // r14d
  struct _DPA *v24; // rcx
  int v25; // eax
  struct _DPA *v26; // rcx
  unsigned int v27; // edx
  int v28; // ecx
  int v29; // ebx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int *v35; // r9
  struct _ITEMIDLIST_ABSOLUTE **v36; // r10
  int v37; // r8d
  int v38; // eax
  int *v39; // r12
  struct _ITEMIDLIST_ABSOLUTE **v40; // r13
  int v41; // eax
  int v42; // r8d
  struct CMergedFldrNamespace *v43; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v44; // rax
  struct _ITEMIDLIST_ABSOLUTE **v45; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v46; // [rsp+40h] [rbp-58h]
  int v47; // [rsp+50h] [rbp-48h]
  int v48; // [rsp+54h] [rbp-44h] BYREF
  struct CMergedFldrNamespace *v49; // [rsp+58h] [rbp-40h]
  int v50; // [rsp+A8h] [rbp+10h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v51; // [rsp+B8h] [rbp+20h]

  v51 = a4;
  if ( !a2 )
    return 2147942487LL;
  v13 = a5;
  if ( !a5 )
    return 2147942487LL;
  v14 = a6;
  if ( !a6 )
    return 2147942487LL;
  v15 = a7;
  if ( !a7 )
    return 2147942487LL;
  v16 = a8;
  if ( !a8 )
    return 2147942487LL;
  if ( !a9 )
    return 2147942487LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  if ( (int)CMergedFolder::_IsWrap(ID) >= 0 )
    return 2147942487LL;
  v18 = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a4);
  if ( (int)CMergedFolder::_IsWrap(v18) >= 0 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *v15 = -1;
    v20 = a9;
    *v16 = 0LL;
    v21 = (CMergedFolder *)((char *)this - 48);
    v49 = 0LL;
    *v20 = 0LL;
    *v13 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *v14 = a4;
    Ptr = 0LL;
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal(v21, (const struct _ITEMIDLIST_ABSOLUTE *)a3, 0, &v50);
    if ( IsChildIDInternal )
    {
      v24 = (struct _DPA *)*((_QWORD *)v21 + 12);
      if ( v24 )
        Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v24, v50);
    }
    v25 = CMergedFolder::_IsChildIDInternal(v21, v51, 0, &v48);
    v47 = v25;
    if ( v25 )
    {
      v26 = (struct _DPA *)*((_QWORD *)v21 + 12);
      if ( v26 )
      {
        v49 = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v26, v48);
        v25 = v47;
      }
      else
      {
        v49 = 0LL;
      }
    }
    v27 = -2147467259;
    if ( !IsChildIDInternal && !v25 )
      return v27;
    v28 = *a2;
    v27 = 0;
    v29 = 0;
    if ( *a2 > 32 )
    {
      if ( v28 != 64 && v28 != 4096 && v28 != 0x2000 )
      {
        if ( v28 != 0x20000 )
          return v27;
        v29 = 1;
        goto LABEL_42;
      }
    }
    else if ( v28 != 32 )
    {
      v30 = v28 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 2;
          if ( !v32 )
            goto LABEL_31;
          v33 = v32 - 4;
          if ( v33 )
          {
            if ( v33 != 8 )
              return v27;
            v29 = 1;
LABEL_31:
            if ( IsChildIDInternal )
              return (unsigned int)CMergedFolder::_TransformSingleNotify(
                                     v21,
                                     Ptr,
                                     v50,
                                     v29,
                                     0,
                                     (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                     a2,
                                     v13,
                                     a6);
            return v27;
          }
          v29 = 1;
        }
        if ( !IsChildIDInternal )
          return v27;
        return (unsigned int)CMergedFolder::_TransformSingleNotify(
                               v21,
                               Ptr,
                               v50,
                               v29,
                               1,
                               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                               a2,
                               v13,
                               a6);
      }
LABEL_42:
      v35 = a2;
      v36 = a6;
      if ( IsChildIDInternal )
      {
        v46 = a6;
        v37 = v50;
        *a2 = v29 != 0 ? 16 : 4;
        v38 = CMergedFolder::_TransformSingleNotify(
                v21,
                Ptr,
                v37,
                v29,
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                a2,
                v13,
                v46);
        v39 = a7;
        v27 = v38;
        v40 = a8;
        v35 = a7;
        v36 = a9;
        v13 = a8;
        if ( v38 < 0 )
          return v27;
      }
      else
      {
        v39 = a7;
        v40 = a8;
      }
      v41 = v47;
      if ( v47 )
      {
        v42 = v48;
        v43 = v49;
        v44 = v51;
        *v35 = v29 != 0 ? 8 : 2;
        v27 = CMergedFolder::_TransformSingleNotify(v21, v43, v42, v29, 1, v44, v35, v13, v36);
        v41 = v47;
      }
      if ( (v27 & 0x80000000) == 0 && IsChildIDInternal && v41 && (*a2 == 16 || *a2 == 4) && (*v39 == 8 || *v39 == 2) )
      {
        v45 = a6;
        *a2 = v29 != 0 ? 0x20000 : 1;
        *v39 = -1;
        *v45 = *v40;
        *v40 = 0LL;
      }
      return v27;
    }
    if ( !IsChildIDInternal )
      return v27;
    return (unsigned int)CMergedFolder::_AbsPidlToAbsWrap(
                           v21,
                           Ptr,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           0,
                           0,
                           &v50,
                           v13);
  }
  return 0LL;
}
