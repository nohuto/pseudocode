/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800FC140
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180019C48 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101768 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101940 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18010ADD0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     SHCompareIDs @ 0x1800FBF40 (SHCompareIDs.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        BOOL a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  void *v7; // rdi
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // r14
  int v10; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rdx
  __int64 v12; // r9
  int v13; // r8d
  unsigned __int16 v14; // ax
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  int v16; // r11d
  int v17; // r10d
  unsigned __int16 v18; // cx
  __int64 v19; // rsi
  int v20; // eax
  int v21; // eax
  int v22; // r14d
  int v23; // eax
  int v24; // r14d
  const struct _ITEMIDLIST_ABSOLUTE *v25; // rcx
  unsigned __int16 *v26; // r13
  __int64 v27; // r14
  char *v28; // r15
  size_t v29; // rbx
  int v30; // ebx
  int v31; // r14d
  __int64 v32; // rsi
  __int64 v33; // r8
  int v34; // eax
  LPMALLOC v35; // rbx
  __int64 v36; // rsi
  __int64 (__fastcall ***v37)(_QWORD, GUID *, IUnknown **); // rsi
  __int64 v41; // [rsp+58h] [rbp-9h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, IUnknown **); // [rsp+60h] [rbp-1h] BYREF
  BOOL v43[2]; // [rsp+68h] [rbp+7h] BYREF
  LPMALLOC ppMalloc; // [rsp+70h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v45; // [rsp+78h] [rbp+17h] BYREF

  v43[0] = a1;
  v45 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v42 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v42);
    v9 = v42;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v41 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v10 = 0;
      }
      else
      {
        v11 = a2;
        v12 = 2LL;
        v13 = 0;
        do
        {
          v14 = *(_WORD *)v11;
          if ( !*(_WORD *)v11 )
            break;
          ++v13;
          v12 = v14 + (unsigned int)v12;
          v11 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v11 + v14);
        }
        while ( v11 );
        v15 = a3;
        v16 = 0;
        v17 = 0;
        if ( a3 )
        {
          v17 = 2;
          do
          {
            v18 = *(_WORD *)v15;
            if ( !*(_WORD *)v15 )
              break;
            ++v16;
            v17 += v18;
            v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v15 + v18);
          }
          while ( v15 );
        }
        if ( v13 == v16 && (_DWORD)v12 == v17 && !memcmp_0(a2, a3, (unsigned int)v12) )
        {
          v10 = 0;
        }
        else
        {
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), GUID *, LPMALLOC *, __int64))**v9)(
                 v9,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc,
                 v12) < 0 )
          {
            v19 = 0LL;
          }
          else
          {
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            v19 = v41;
          }
          v20 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*v9)[7])(
                  v9,
                  v19,
                  a2,
                  a3);
          v9 = v42;
          v10 = v20;
        }
      }
    }
    if ( v9 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v9)[2])(v9);
    }
    if ( v10 )
    {
      v42 = 0LL;
      if ( (int)STORAGE_SHGetDesktopFolderWorker(&v41) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v21 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v41 + 40LL))(
                  v41,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v42);
        else
          v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v41)(
                  v41,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v42);
        v22 = v21;
        if ( v21 >= 0 && !v42 )
          v22 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        if ( v22 >= 0 )
        {
          *(_QWORD *)v43 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v41) >= 0 )
          {
            if ( a4 && *(_WORD *)a4 )
              v23 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v41 + 40LL))(
                      v41,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      v43);
            else
              v23 = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v41)(
                      v41,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      v43);
            v24 = v23;
            if ( v23 >= 0 && !*(_QWORD *)v43 )
              v24 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
            if ( v24 >= 0 )
            {
              if ( a3 )
              {
                v25 = a3;
                v26 = (unsigned __int16 *)a2;
                while ( v25 && *(_WORD *)v25 )
                {
                  if ( !v26 || !*v26 )
                    goto LABEL_52;
                  v25 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v25 + *(unsigned __int16 *)v25);
                  v26 = (unsigned __int16 *)((char *)v26 + *v26);
                }
                v27 = (unsigned int)((_DWORD)v26 - (_DWORD)a2);
                if ( (int)v27 + 2 >= (unsigned int)v27 )
                {
                  v28 = (char *)CoTaskMemAlloc((unsigned int)(v27 + 2));
                  if ( v28 )
                  {
                    v29 = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      v41 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                              ppMalloc,
                              v28);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                      v29 = v41;
                    }
                    memset_0(v28, 0, v29);
                    memcpy_0(v28, a2, (unsigned int)v27);
                    v30 = 0;
                    *(_WORD *)&v28[v27] = 0;
                    v41 = 0LL;
                    v31 = STORAGE_SHGetDesktopFolderWorker(&v41);
                    if ( v31 >= 0 )
                      v31 = SHCompareIDs(v41, 0x10000000LL, (unsigned __int16 *)v28, (unsigned __int16 *)a3, 0LL);
                    v32 = v41;
                    if ( v41 )
                    {
                      v41 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                      v30 = 0;
                    }
                    if ( !v31 )
                      v30 = 1;
                    CoTaskMemFree(v28);
                    if ( v30 && v26 )
                    {
                      ppMalloc = 0LL;
                      v34 = ReparseRelativeIDListInternal(
                              v42,
                              v26,
                              v33,
                              *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))v43,
                              1,
                              0LL,
                              (LPVOID *)&ppMalloc);
                      v35 = ppMalloc;
                      if ( v34 >= 0 )
                      {
                        SHILCombine(a4, (const struct _ITEMIDLIST_RELATIVE *)ppMalloc, &v45);
                        v7 = v45;
                      }
                      CoTaskMemFree(v35);
                    }
                  }
                }
              }
            }
          }
LABEL_52:
          v36 = *(_QWORD *)v43;
          if ( *(_QWORD *)v43 )
          {
            *(_QWORD *)v43 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
          }
        }
      }
      v37 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v37)[2])(v37);
      }
    }
    else if ( (!v43[0] || (v43[0] & 0x3000) != 0) && a4 )
    {
      v7 = ILClone((LPCITEMIDLIST)a4);
    }
  }
  CoTaskMemFree(0LL);
  return (struct _ITEMIDLIST_ABSOLUTE *)v7;
}
