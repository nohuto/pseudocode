/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180389130
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803896A8 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x18038B6B0 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18038BA68 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x18038C258 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v13; // r15
  struct _ITEMIDLIST_ABSOLUTE **v14; // r13
  int *v15; // rbx
  struct _ITEMIDLIST_ABSOLUTE **v16; // rdi
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMID_CHILD *v18; // rax
  struct _ITEMIDLIST_ABSOLUTE **v20; // rax
  CMergedFolder *v21; // rbp
  int IsChildIDInternal; // r14d
  int v23; // eax
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ebx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int *v32; // r8
  struct _ITEMIDLIST_ABSOLUTE **v33; // r9
  int v34; // r8d
  struct CMergedFldrNamespace *v35; // rdx
  int v36; // eax
  int *v37; // r12
  int v38; // eax
  struct CMergedFldrNamespace *v39; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v40; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v41; // [rsp+28h] [rbp-80h]
  int v42; // [rsp+50h] [rbp-58h]
  int v43; // [rsp+54h] [rbp-54h] BYREF
  struct CMergedFldrNamespace *v44; // [rsp+58h] [rbp-50h]
  struct CMergedFldrNamespace *v45; // [rsp+60h] [rbp-48h]
  int v46; // [rsp+B8h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+C8h] [rbp+20h]

  pidl2 = a4;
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
  v18 = (const struct _ITEMID_CHILD *)ILFindLastID(a4);
  if ( (int)CMergedFolder::_IsWrap(v18) >= 0 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *v15 = -1;
    v20 = a9;
    v21 = (CMergedFolder *)((char *)this - 48);
    *v16 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    *v20 = 0LL;
    *v13 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *v14 = (struct _ITEMIDLIST_ABSOLUTE *)a4;
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal(v21, a3, 0, &v46);
    if ( IsChildIDInternal )
      v44 = CMergedFolder::_Namespace(v21, v46);
    v23 = CMergedFolder::_IsChildIDInternal(v21, pidl2, 0, &v43);
    v42 = v23;
    if ( v23 )
    {
      v45 = CMergedFolder::_Namespace(v21, v43);
      v23 = v42;
    }
    v24 = -2147467259;
    if ( !IsChildIDInternal && !v23 )
      return v24;
    v25 = *a2;
    v24 = 0;
    v26 = 0;
    if ( *a2 > 32 )
    {
      if ( v25 != 64 && v25 != 4096 && v25 != 0x2000 )
      {
        if ( v25 != 0x20000 )
          return v24;
        v26 = 1;
        goto LABEL_39;
      }
    }
    else if ( v25 != 32 )
    {
      v27 = v25 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 2;
          if ( !v29 )
            goto LABEL_28;
          v30 = v29 - 4;
          if ( v30 )
          {
            if ( v30 != 8 )
              return v24;
            v26 = 1;
LABEL_28:
            if ( IsChildIDInternal )
              return (unsigned int)CMergedFolder::_TransformSingleNotify(
                                     v21,
                                     v44,
                                     v46,
                                     v26,
                                     0,
                                     (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                     a2,
                                     v13,
                                     v14);
            return v24;
          }
          v26 = 1;
        }
        if ( !IsChildIDInternal )
          return v24;
        return (unsigned int)CMergedFolder::_TransformSingleNotify(
                               v21,
                               v44,
                               v46,
                               v26,
                               1,
                               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                               a2,
                               v13,
                               v14);
      }
LABEL_39:
      v32 = a2;
      v33 = v14;
      if ( IsChildIDInternal )
      {
        v34 = v46;
        v35 = v44;
        *a2 = v26 != 0 ? 16 : 4;
        v36 = CMergedFolder::_TransformSingleNotify(
                v21,
                v35,
                v34,
                v26,
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                a2,
                v13,
                v14);
        v37 = a7;
        v24 = v36;
        v13 = a8;
        v32 = a7;
        v33 = a9;
        if ( v36 < 0 )
          return v24;
      }
      else
      {
        v37 = a7;
      }
      v38 = v42;
      if ( v42 )
      {
        v39 = v45;
        v41 = (struct _ITEMIDLIST_ABSOLUTE *)pidl2;
        *v32 = v26 != 0 ? 8 : 2;
        v24 = CMergedFolder::_TransformSingleNotify(v21, v39, v43, v26, 1, v41, v32, v13, v33);
        v38 = v42;
      }
      if ( (v24 & 0x80000000) == 0 && IsChildIDInternal && v38 && (*a2 == 16 || *a2 == 4) && (*v37 == 8 || *v37 == 2) )
      {
        v40 = a8;
        *a2 = v26 != 0 ? 0x20000 : 1;
        *v37 = -1;
        *v14 = *v40;
        *v40 = 0LL;
      }
      return v24;
    }
    if ( !IsChildIDInternal )
      return v24;
    return (unsigned int)CMergedFolder::_AbsPidlToAbsWrap(
                           v21,
                           v44,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           0,
                           0,
                           &v46,
                           v13);
  }
  return 0LL;
}
