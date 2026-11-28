/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180042450
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180035020 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800438AC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FE7E4 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003EB50 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  const struct _ITEMIDLIST_ABSOLUTE *v34; // rdx
  int v35; // r10d
  unsigned int v36; // ecx
  unsigned __int16 v37; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v38; // rdx
  int v39; // r9d
  unsigned __int16 v40; // r8
  __int64 v41; // r8
  int v42; // eax
  LPMALLOC v43; // rbx
  __int64 (__fastcall ***v44)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v45)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 v47; // rdx
  int v48; // eax
  __int64 v50; // [rsp+50h] [rbp-11h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-9h] BYREF
  __int64 v52; // [rsp+60h] [rbp-1h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, IUnknown **); // [rsp+68h] [rbp+7h] BYREF
  __int64 (__fastcall ***v54)(_QWORD, GUID *, IUnknown **); // [rsp+70h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v55; // [rsp+78h] [rbp+17h] BYREF

  v55 = 0LL;
  if ( a2 )
  {
    v53 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v53);
    v9 = v53;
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
          v9 = v53;
          v11 = v21;
        }
      }
    }
    if ( v9 )
    {
      v53 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v9)[2])(v9);
    }
    if ( v11 )
    {
      v53 = 0LL;
      if ( (int)STORAGE_SHGetDesktopFolderWorker(&v50) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v22 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v50 + 40LL))(
                  v50,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v53);
        else
          v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v50)(
                  v50,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v53);
        v23 = v22;
        if ( v22 >= 0 && !v53 )
          v23 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        if ( v23 >= 0 )
        {
          v54 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v50) >= 0 )
          {
            if ( a4 && a4->mkid.cb )
              v24 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v50 + 40LL))(
                      v50,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v54);
            else
              v24 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v50)(
                      v50,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v54);
            v25 = v24;
            if ( v24 >= 0 && !v54 )
              v25 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
            if ( v25 >= 0 )
            {
              if ( a3 )
              {
                v26 = a3;
                v27 = (unsigned __int16 *)a2;
                while ( v26 && *(_WORD *)v26 )
                {
                  if ( !v27 || !*v27 )
                    goto LABEL_58;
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
                    v50 = 0LL;
                    v31 = STORAGE_SHGetDesktopFolderWorker(&v50);
                    v32 = v50;
                    v33 = v31;
                    if ( v31 >= 0 )
                    {
                      if ( v29 == a3 )
                      {
                        v33 = 0;
                      }
                      else
                      {
                        v34 = v29;
                        v35 = 0;
                        v36 = 2;
                        do
                        {
                          v37 = *(_WORD *)v34;
                          if ( !*(_WORD *)v34 )
                            break;
                          ++v35;
                          v36 += v37;
                          v34 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v34 + v37);
                        }
                        while ( v34 );
                        v38 = a3;
                        v39 = 0;
                        do
                        {
                          v40 = *(_WORD *)v38;
                          if ( !*(_WORD *)v38 )
                            break;
                          ++v39;
                          v10 += v40;
                          v38 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v38 + v40);
                        }
                        while ( v38 );
                        if ( v35 == v39 && v36 == v10 && !memcmp_0(v29, a3, v36) )
                        {
                          v33 = 0;
                        }
                        else
                        {
                          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
                                 v32,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &v52) < 0 )
                          {
                            v47 = 0LL;
                          }
                          else
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                            v47 = 0x10000000LL;
                          }
                          v48 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v32 + 56LL))(
                                  v32,
                                  v47,
                                  v29,
                                  a3);
                          v32 = v50;
                          v33 = v48;
                        }
                      }
                    }
                    if ( v32 )
                    {
                      v50 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                    }
                    CoTaskMemFree(v29);
                    if ( !v33 && v27 )
                    {
                      ppMalloc = 0LL;
                      v42 = ReparseRelativeIDListInternal(v53, v27, v41, v54, 1, 0LL, (LPVOID *)&ppMalloc);
                      v43 = ppMalloc;
                      if ( v42 >= 0 )
                        SHILCombine(a4, (const ITEMIDLIST *)ppMalloc, &v55);
                      CoTaskMemFree(v43);
                    }
                  }
                }
              }
            }
          }
LABEL_58:
          v44 = v54;
          if ( v54 )
          {
            v54 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v44)[2])(v44);
          }
        }
      }
      v45 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v45)[2])(v45);
      }
    }
    else if ( !a1 || (a1 & 0x3000) != 0 )
    {
      SHILClone((const struct _ITEMIDLIST_RELATIVE *)a4, &v55);
    }
  }
  CoTaskMemFree(0LL);
  return v55;
}
