/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800EE440
 * Callers:
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E2DD0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7888 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7A54 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C5E0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rdi
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rdx
  int v14; // r8d
  __int64 v15; // r9
  unsigned __int16 v16; // ax
  int v17; // r11d
  int v18; // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v19; // r10
  unsigned __int16 v20; // dx
  int v21; // eax
  int v22; // eax
  int v23; // ebx
  int v24; // eax
  int v25; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v26; // rcx
  unsigned __int16 *v27; // r14
  __int64 v28; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v29; // rdi
  size_t v30; // r15
  int v31; // eax
  __int64 v32; // rbx
  int v33; // r15d
  unsigned int v34; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v35; // r8
  int v36; // r9d
  unsigned __int16 v37; // dx
  __int64 v38; // r8
  int v39; // eax
  LPMALLOC v40; // rbx
  __int64 (__fastcall ***v41)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v42)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 v44; // rdx
  int v45; // eax
  __int64 v47; // [rsp+50h] [rbp-11h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v49[2]; // [rsp+60h] [rbp-1h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, GUID *, IUnknown **); // [rsp+68h] [rbp+7h] BYREF
  __int64 (__fastcall ***v51)(_QWORD, GUID *, IUnknown **); // [rsp+70h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v52; // [rsp+78h] [rbp+17h] BYREF

  v52 = 0LL;
  if ( a2 )
  {
    v50 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v50);
    v9 = v50;
    v10 = 2;
    v11 = v8;
    if ( v8 >= 0 )
    {
      v12 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v11 = 0;
      }
      else
      {
        v13 = a2;
        v14 = 0;
        v15 = 2LL;
        do
        {
          v16 = *(_WORD *)v13;
          if ( !*(_WORD *)v13 )
            break;
          ++v14;
          v15 = v16 + (unsigned int)v15;
          v13 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v13 + v16);
        }
        while ( v13 );
        v17 = 0;
        v18 = 0;
        v19 = a3;
        if ( a3 )
        {
          v18 = 2;
          do
          {
            v20 = *(_WORD *)v19;
            if ( !*(_WORD *)v19 )
              break;
            ++v17;
            v18 += v20;
            v19 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v19 + v20);
          }
          while ( v19 );
        }
        if ( v14 == v17 && (_DWORD)v15 == v18 && !memcmp_0(a2, a3, (unsigned int)v15) )
        {
          v11 = 0;
        }
        else
        {
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), GUID *, LPMALLOC *, __int64))**v9)(
                 v9,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc,
                 v15) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*v9)[7])(
                  v9,
                  v12,
                  a2,
                  a3);
          v9 = v50;
          v11 = v21;
        }
      }
    }
    if ( v9 )
    {
      v50 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v9)[2])(v9);
    }
    if ( v11 )
    {
      v50 = 0LL;
      if ( (int)STORAGE_SHGetDesktopFolderWorker(&v47) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v22 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v47 + 40LL))(
                  v47,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v50);
        else
          v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v47)(
                  v47,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v50);
        v23 = v22;
        if ( v22 >= 0 && !v50 )
          v23 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        if ( v23 >= 0 )
        {
          v51 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v47) >= 0 )
          {
            if ( a4 && a4->mkid.cb )
              v24 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v47 + 40LL))(
                      v47,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v51);
            else
              v24 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v47)(
                      v47,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v51);
            v25 = v24;
            if ( v24 >= 0 && !v51 )
              v25 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
            if ( v25 >= 0 )
            {
              if ( a3 )
              {
                v26 = a3;
                v27 = (unsigned __int16 *)a2;
                while ( v26 && *(_WORD *)v26 )
                {
                  if ( !v27 || !*v27 )
                    goto LABEL_56;
                  v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v26 + *(unsigned __int16 *)v26);
                  v27 = (unsigned __int16 *)((char *)v27 + *v27);
                }
                v28 = (unsigned int)((_DWORD)v27 - (_DWORD)a2);
                if ( (int)v28 + 2 >= (unsigned int)v28 )
                {
                  v29 = (const struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc((unsigned int)(v28 + 2));
                  if ( v29 )
                  {
                    v30 = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      v30 = ((__int64 (__fastcall *)(LPMALLOC, const struct _ITEMIDLIST_ABSOLUTE *))ppMalloc->lpVtbl[2].QueryInterface)(
                              ppMalloc,
                              v29);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                    }
                    memset_0(v29, 0, v30);
                    memcpy_0(v29, a2, (unsigned int)((_DWORD)v27 - (_DWORD)a2));
                    *(_WORD *)((char *)v29 + v28) = 0;
                    v47 = 0LL;
                    v31 = STORAGE_SHGetDesktopFolderWorker(&v47);
                    v32 = v47;
                    v33 = v31;
                    if ( v31 >= 0 )
                    {
                      if ( v29 == a3 )
                      {
                        v33 = 0;
                      }
                      else
                      {
                        v34 = ILGetSizeAndDepth(v29, v49);
                        v35 = a3;
                        v36 = 0;
                        do
                        {
                          v37 = *(_WORD *)v35;
                          if ( !*(_WORD *)v35 )
                            break;
                          ++v36;
                          v10 += v37;
                          v35 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v35 + v37);
                        }
                        while ( v35 );
                        if ( v49[0] == v36 && v34 == v10 && !memcmp_0(v29, a3, v34) )
                        {
                          v33 = 0;
                        }
                        else
                        {
                          if ( (**(int (__fastcall ***)(__int64, GUID *, unsigned int *))v32)(
                                 v32,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 v49) < 0 )
                          {
                            v44 = 0LL;
                          }
                          else
                          {
                            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v49 + 16LL))(*(_QWORD *)v49);
                            v44 = 0x10000000LL;
                          }
                          v45 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v32 + 56LL))(
                                  v32,
                                  v44,
                                  v29,
                                  a3);
                          v32 = v47;
                          v33 = v45;
                        }
                      }
                    }
                    if ( v32 )
                    {
                      v47 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                    }
                    CoTaskMemFree(v29);
                    if ( !v33 && v27 )
                    {
                      ppMalloc = 0LL;
                      v39 = ReparseRelativeIDListInternal(v50, v27, v38, v51, 1, 0LL, (void **)&ppMalloc);
                      v40 = ppMalloc;
                      if ( v39 >= 0 )
                        SHILCombine(a4, (const ITEMIDLIST *)ppMalloc, &v52);
                      CoTaskMemFree(v40);
                    }
                  }
                }
              }
            }
          }
LABEL_56:
          v41 = v51;
          if ( v51 )
          {
            v51 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v41)[2])(v41);
          }
        }
      }
      v42 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v42)[2])(v42);
      }
    }
    else if ( !a1 || (a1 & 0x3000) != 0 )
    {
      SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, &v52);
    }
  }
  CoTaskMemFree(0LL);
  return v52;
}
