/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E2060
 * Callers:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800E3D90 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 * Callees:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800731B0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x1800E14A0 (-SHGetSize@@YA_KPEAX@Z.c)
 *     _ILIsParent @ 0x1800E159C (_ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800E2E88 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBA20 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBC80 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBEC0 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18025C674 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  __int64 v6; // rcx
  BOOL v7; // r13d
  const ITEMIDLIST *v8; // rax
  char *v9; // rdi
  char *v10; // r12
  ITEMIDLIST *v11; // rsi
  int v12; // eax
  struct _ITEMIDLIST_ABSOLUTE *v13; // r15
  unsigned int v14; // r14d
  int v15; // ebx
  __int64 v16; // rbx
  unsigned __int16 *v17; // rdx
  int v18; // r8d
  __int64 v19; // r9
  unsigned __int16 v20; // cx
  unsigned __int16 *v21; // rcx
  int v22; // r10d
  int v23; // r11d
  unsigned __int16 v24; // dx
  int v25; // eax
  int v26; // eax
  int v27; // ebx
  int v28; // eax
  int v29; // ebx
  _WORD *v30; // rcx
  _WORD *v31; // rdi
  size_t v32; // rbx
  char *v33; // r15
  size_t v34; // r12
  int v35; // eax
  struct _ITEMIDLIST_ABSOLUTE *v36; // rbx
  int v37; // r12d
  unsigned __int16 *v38; // rcx
  size_t v39; // r8
  int v40; // r11d
  unsigned __int16 v41; // dx
  unsigned __int16 *v42; // rcx
  __int64 v43; // r9
  int v44; // r10d
  unsigned __int16 v45; // dx
  __int64 v46; // r8
  int v47; // eax
  void *v48; // rbx
  LPCITEMIDLIST v49; // r12
  LPCITEMIDLIST v50; // rdx
  int v51; // r8d
  USHORT cb; // cx
  __int64 v53; // r15
  unsigned __int16 *v54; // rdx
  unsigned __int16 v55; // ax
  struct _ITEMIDLIST_ABSOLUTE *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v59; // rdi
  const struct _ITEMIDLIST_RELATIVE *v60; // r15
  char *v61; // r14
  _WORD *v62; // rbx
  int v63; // r12d
  const struct CNotifyEvent *v64; // r14
  int v65; // ebx
  ITEMIDLIST *v66; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v67; // rcx
  __int64 v68; // r10
  char *v69; // r15
  _WORD *v70; // rax
  __int64 v71; // rbx
  _WORD *v72; // rax
  _WORD *v73; // r14
  size_t v74; // rax
  int v75; // ebx
  LPCITEMIDLIST v76; // rcx
  _QWORD *v77; // rbx
  BOOL v78; // ecx
  int v79; // r15d
  __int64 (__fastcall *v80)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v81; // r12d
  unsigned __int16 v82; // ax
  unsigned __int16 *v83; // r9
  unsigned __int16 *v84; // rcx
  unsigned __int16 *v85; // rdx
  unsigned __int64 v86; // r8
  unsigned __int16 v87; // cx
  unsigned __int64 v88; // r10
  unsigned __int16 *v89; // rcx
  __int64 v90; // rax
  unsigned __int16 *v91; // rdx
  unsigned __int16 *v92; // rdx
  unsigned __int16 v93; // ax
  char *v94; // rcx
  unsigned __int16 *v95; // r8
  unsigned __int64 v96; // r10
  unsigned __int16 v97; // cx
  unsigned __int64 v98; // r14
  unsigned __int16 *v99; // rcx
  unsigned __int16 *v100; // r8
  int v101; // eax
  __int64 v102; // rdx
  int v103; // eax
  _WORD *v104; // rax
  __int64 v105; // r8
  int v106; // eax
  ITEMIDLIST *v107; // rbx
  unsigned __int16 v108; // ax
  struct _ITEMIDLIST_ABSOLUTE *v109; // r8
  struct _ITEMIDLIST_ABSOLUTE *v110; // r9
  char *Src; // [rsp+50h] [rbp-B0h]
  ITEMIDLIST *Srca; // [rsp+50h] [rbp-B0h]
  char *Buf2; // [rsp+60h] [rbp-A0h]
  _WORD *Buf2a; // [rsp+60h] [rbp-A0h]
  char *v116; // [rsp+68h] [rbp-98h]
  struct _ITEMIDLIST_ABSOLUTE *v117; // [rsp+70h] [rbp-90h]
  struct _ITEMIDLIST_ABSOLUTE *v118; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v119; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v120; // [rsp+88h] [rbp-78h] BYREF
  __int64 v121; // [rsp+90h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-68h] BYREF
  __int64 v123; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v124; // [rsp+A8h] [rbp-58h] BYREF
  int v125[2]; // [rsp+B0h] [rbp-50h]
  int v126[2]; // [rsp+B8h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+C0h] [rbp-40h] BYREF
  void *pv; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v129; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v130; // [rsp+D8h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v131; // [rsp+E0h] [rbp-20h] BYREF
  void *ppv; // [rsp+E8h] [rbp-18h] BYREF

  *(_QWORD *)v126 = this;
  if ( !(unsigned int)CAnyAlias::_OptionallySendUpdate(this, a2) && (*(_DWORD *)a2 & 0xC0581E0) == 0 )
  {
    if ( !*((_DWORD *)this + 27) )
    {
      SHBindToObject(
        0LL,
        *((LPCITEMIDLIST *)this + 11),
        0LL,
        &GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164,
        (void **)this + 12);
      *((_DWORD *)this + 27) = 1;
    }
    v6 = *((_QWORD *)this + 12);
    v7 = 0;
    v117 = 0LL;
    if ( !v6 )
    {
      v8 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
      v9 = (char *)*((_QWORD *)this + 1);
      v10 = (char *)*((_QWORD *)a2 + 1);
      pidl = v8;
      LODWORD(v8) = *(_DWORD *)a2;
      v11 = 0LL;
      v125[0] = (int)v8;
      Buf2 = v9;
      Src = v10;
      v131 = 0LL;
      if ( v10 )
      {
        v118 = 0LL;
        v12 = STORAGE_SHGetDesktopFolderWorker(&v118);
        v13 = v118;
        v14 = 2;
        v15 = v12;
        if ( v12 >= 0 )
        {
          v16 = 0x10000000LL;
          if ( v10 == v9 )
          {
            v15 = 0;
          }
          else
          {
            v17 = (unsigned __int16 *)v10;
            v18 = 0;
            v19 = 2LL;
            do
            {
              v20 = *v17;
              if ( !*v17 )
                break;
              ++v18;
              v19 = v20 + (unsigned int)v19;
              v17 = (unsigned __int16 *)((char *)v17 + v20);
            }
            while ( v17 );
            v21 = (unsigned __int16 *)v9;
            v22 = 0;
            v23 = 0;
            if ( v9 )
            {
              v23 = 2;
              do
              {
                v24 = *v21;
                if ( !*v21 )
                  break;
                ++v22;
                v23 += v24;
                v21 = (unsigned __int16 *)((char *)v21 + v24);
              }
              while ( v21 );
            }
            if ( v18 == v22 && (_DWORD)v19 == v23 && !memcmp_0(v10, v9, (unsigned int)v19) )
            {
              v15 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(struct _ITEMIDLIST_ABSOLUTE *, GUID *, __int64 *, __int64))v13)(
                     v13,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v123,
                     v19) < 0 )
                v16 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 16LL))(v123);
              v25 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64, char *, char *))(*(_QWORD *)v13 + 56LL))(
                      v13,
                      v16,
                      v10,
                      v9);
              v13 = v118;
              v15 = v25;
            }
          }
        }
        if ( v13 )
        {
          v118 = 0LL;
          (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        if ( v15 )
        {
          v130 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v121) >= 0 )
          {
            if ( v9 && *(_WORD *)v9 )
              v26 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v121 + 40LL))(
                      v121,
                      v9,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v130);
            else
              v26 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v121)(
                      v121,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v130);
            v27 = v26;
            if ( v26 >= 0 && !v130 )
              v27 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 16LL))(v121);
            if ( v27 >= 0 )
            {
              v129 = 0LL;
              if ( (int)STORAGE_SHGetDesktopFolderWorker(&v131) >= 0 )
              {
                if ( pidl && pidl->mkid.cb )
                  v28 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v131 + 40LL))(
                          v131,
                          pidl,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v129);
                else
                  v28 = (**(__int64 (__fastcall ***)(struct _ITEMIDLIST_RELATIVE *, GUID *, __int64 *))v131)(
                          v131,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v129);
                v29 = v28;
                if ( v28 >= 0 && !v129 )
                  v29 = -2147467259;
                (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v131 + 16LL))(v131);
                if ( v29 >= 0 )
                {
                  if ( v9 )
                  {
                    v30 = v9;
                    v31 = v10;
                    while ( v30 && *v30 )
                    {
                      if ( !v31 || !*v31 )
                        goto LABEL_77;
                      v30 = (_WORD *)((char *)v30 + (unsigned __int16)*v30);
                      v31 = (_WORD *)((char *)v31 + (unsigned __int16)*v31);
                    }
                    v32 = (unsigned int)((_DWORD)v31 - (_DWORD)v10);
                    if ( (int)v32 + 2 >= (unsigned int)v32 )
                    {
                      v33 = (char *)CoTaskMemAlloc((unsigned int)(v32 + 2));
                      if ( v33 )
                      {
                        v34 = 0LL;
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          v34 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                  ppMalloc,
                                  v33);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(v33, 0, v34);
                        memcpy_0(v33, Src, v32);
                        *(_WORD *)&v33[v32] = 0;
                        v119 = 0LL;
                        v35 = STORAGE_SHGetDesktopFolderWorker(&v119);
                        v36 = v119;
                        v37 = v35;
                        if ( v35 >= 0 )
                        {
                          if ( v33 == Buf2 )
                          {
                            v37 = 0;
                          }
                          else
                          {
                            v38 = (unsigned __int16 *)v33;
                            v39 = 2LL;
                            v40 = 0;
                            do
                            {
                              v41 = *v38;
                              if ( !*v38 )
                                break;
                              ++v40;
                              v39 = v41 + (unsigned int)v39;
                              v38 = (unsigned __int16 *)((char *)v38 + v41);
                            }
                            while ( v38 );
                            v42 = (unsigned __int16 *)Buf2;
                            v43 = 0LL;
                            v44 = 2;
                            do
                            {
                              v45 = *v42;
                              if ( !*v42 )
                                break;
                              v43 = (unsigned int)(v43 + 1);
                              v44 += v45;
                              v42 = (unsigned __int16 *)((char *)v42 + v45);
                            }
                            while ( v42 );
                            if ( (_DWORD)v39 == v44 && v40 == (_DWORD)v43 && !memcmp_0(v33, Buf2, v39) )
                            {
                              v37 = 0;
                            }
                            else
                            {
                              if ( (**(int (__fastcall ***)(struct _ITEMIDLIST_ABSOLUTE *, GUID *, __int64 *, __int64))v36)(
                                     v36,
                                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                     &v124,
                                     v43) < 0 )
                              {
                                v102 = 0LL;
                              }
                              else
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v124 + 16LL))(v124);
                                v102 = 0x10000000LL;
                              }
                              v103 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64, char *, char *))(*(_QWORD *)v36 + 56LL))(
                                       v36,
                                       v102,
                                       v33,
                                       Buf2);
                              v36 = v119;
                              v37 = v103;
                            }
                          }
                        }
                        if ( v36 )
                        {
                          v119 = 0LL;
                          (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v36 + 16LL))(v36);
                        }
                        CoTaskMemFree(v33);
                        if ( !v37 && v31 )
                        {
                          pv = 0LL;
                          v47 = ReparseRelativeIDListInternal(v130, v31, v46, v129, 1, 0LL, &pv);
                          v48 = pv;
                          if ( v47 >= 0 )
                          {
                            v49 = pidl;
                            if ( pidl )
                            {
                              if ( pv )
                              {
                                v50 = pidl;
                                v51 = 2;
                                do
                                {
                                  cb = v50->mkid.cb;
                                  if ( !v50->mkid.cb )
                                    break;
                                  v51 += cb;
                                  v50 = (LPCITEMIDLIST)((char *)v50 + cb);
                                }
                                while ( v50 );
                                v53 = (unsigned int)(v51 - 2);
                                v54 = (unsigned __int16 *)pv;
                                do
                                {
                                  v55 = *v54;
                                  if ( !*v54 )
                                    break;
                                  v14 += v55;
                                  v54 = (unsigned __int16 *)((char *)v54 + v55);
                                }
                                while ( v54 );
                                v56 = (struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc(v14 + (unsigned int)v53);
                                v117 = v56;
                                v11 = (ITEMIDLIST *)v56;
                                if ( v56 )
                                {
                                  memset_0(v56, 0, v14 + (unsigned int)v53);
                                  memcpy_0(v11, v49, (unsigned int)v53);
                                  memcpy_0((char *)v11 + v53, v48, v14);
                                }
                              }
                              else
                              {
                                v11 = ILClone(pidl);
                                v117 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
                              }
                            }
                            else if ( pv )
                            {
                              v11 = ILClone((LPCITEMIDLIST)pv);
                              v117 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
                            }
                            else
                            {
                              v117 = 0LL;
                            }
                          }
                          CoTaskMemFree(v48);
                        }
                      }
                    }
                  }
                }
              }
LABEL_77:
              v57 = v129;
              if ( v129 )
              {
                v129 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
              }
            }
          }
          v58 = v130;
          if ( v130 )
          {
            v130 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
        }
        else if ( !v125[0] || (v125[0] & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, &v131);
          v11 = (ITEMIDLIST *)v131;
          v117 = v131;
        }
      }
      CoTaskMemFree(0LL);
      v59 = 0LL;
      v120 = 0LL;
      v60 = *(const struct _ITEMIDLIST_RELATIVE **)(*(_QWORD *)v126 + 88LL);
      v61 = *(char **)(*(_QWORD *)v126 + 8LL);
      v62 = (_WORD *)*((_QWORD *)a2 + 2);
      v63 = *(_DWORD *)a2;
      if ( v62 )
      {
        if ( ILIsEqual(*((LPCITEMIDLIST *)a2 + 2), *(LPCITEMIDLIST *)(*(_QWORD *)v126 + 8LL)) )
        {
          if ( !v63 || (v63 & 0x3000) != 0 )
          {
            SHILClone(v60, &v120);
            v59 = v120;
          }
        }
        else
        {
          pv = 0LL;
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&pv);
          if ( SHBindToObject(0LL, (LPCITEMIDLIST)v61, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &pv) >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppv);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v60, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
            {
              v104 = ILIsParent(v61, v62, 0);
              if ( v104 )
              {
                pidl = 0LL;
                v106 = ReparseRelativeIDListInternal(pv, v104, v105, ppv, 1, 0LL, &pidl);
                v107 = (ITEMIDLIST *)pidl;
                if ( v106 >= 0 )
                {
                  SHILCombine((const ITEMIDLIST *)v60, pidl, &v120);
                  v59 = v120;
                }
                CoTaskMemFree(v107);
              }
            }
            Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&ppv);
          }
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&pv);
        }
      }
      CoTaskMemFree(0LL);
      v64 = a2;
      v65 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 && v11 && v59 )
        goto LABEL_85;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 )
        goto LABEL_149;
      if ( v11 )
      {
LABEL_85:
        v66 = v11;
        Srca = v11;
      }
      else
      {
        if ( !v59 )
          goto LABEL_149;
        v66 = (ITEMIDLIST *)*((_QWORD *)a2 + 1);
        Srca = v66;
      }
      if ( v59 )
        v67 = v59;
      else
        v67 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 2);
      v68 = *(_QWORD *)v126;
      *(_QWORD *)v125 = v67;
      if ( *(_DWORD *)(*(_QWORD *)v126 + 112LL)
        && *(_DWORD *)(*(_QWORD *)v126 + 120LL) == 5
        && (v65 == 0x20000 || v65 == 16) )
      {
        if ( ILIsEqual(v66, *(LPCITEMIDLIST *)(*(_QWORD *)v126 + 88LL)) )
          goto LABEL_149;
        v67 = *(const struct _ITEMIDLIST_ABSOLUTE **)v125;
        v68 = *(_QWORD *)v126;
      }
      if ( (*((_DWORD *)a2 + 7) & 0x4000) != 0 && v65 == *(_DWORD *)a2 )
      {
        if ( v66 )
        {
          v69 = *(char **)(v68 + 8);
          v116 = v69;
          v70 = ILIsParent(v69, v66, 0);
          if ( v70 )
          {
            v71 = (unsigned int)((_DWORD)v70 - (_DWORD)v66);
            if ( (int)v71 + 2 >= (unsigned int)v71 )
            {
              v72 = CoTaskMemAlloc((unsigned int)(v71 + 2));
              Buf2a = v72;
              v73 = v72;
              if ( v72 )
              {
                v74 = SHGetSize(v72);
                memset_0(v73, 0, v74);
                memcpy_0(v73, v66, (unsigned int)v71);
                *(_WORD *)((char *)v73 + v71) = 0;
                pidl = 0LL;
                v75 = STORAGE_SHGetDesktopFolderWorker(&pidl);
                if ( v75 >= 0 )
                  v75 = SHCompareIDs(
                          (struct IShellFolder *)pidl,
                          0x10000000LL,
                          (const struct _ITEMIDLIST_RELATIVE *)v73,
                          (const struct _ITEMIDLIST_RELATIVE *)v69,
                          0LL);
                v76 = pidl;
                if ( pidl )
                {
                  pidl = 0LL;
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v76->mkid.cb + 16LL))(v76);
                }
                if ( !v75 )
                {
                  v77 = &unk_1805B39E0;
                  v78 = 1;
                  v79 = 0;
                  do
                  {
                    if ( !v78 )
                      break;
                    if ( (v77[2] & 0xFFFFFFFE) != 0 )
                    {
                      v80 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v77[1];
                      v81 = *(_DWORD *)v77;
                      if ( v80 == ILCompareHidden )
                      {
                        v82 = *v73;
                        v83 = 0LL;
                        if ( *v73 )
                        {
                          v84 = v73;
                          do
                          {
                            v85 = v84;
                            v84 = (unsigned __int16 *)((char *)v84 + v82);
                            v82 = *v84;
                          }
                          while ( *v84 );
                          v86 = *v85;
                          v87 = *(unsigned __int16 *)((char *)v85 + v86 - 2);
                          v88 = (unsigned __int64)v85 + v86;
                          if ( v87 )
                          {
                            if ( (unsigned __int64)v87 + 8 < v86 )
                            {
                              v83 = (unsigned __int16 *)((char *)v85 + v87);
                              if ( *v83 < 8u || HIWORD(*((_DWORD *)v83 + 1)) != 0xBEEF || *v83 + v87 > (int)v86 )
                                v83 = 0LL;
                            }
                          }
                          if ( v83 )
                          {
                            do
                            {
                              if ( *((_DWORD *)v83 + 1) == v81 )
                                break;
                              v89 = 0LL;
                              if ( (unsigned __int64)(v83 + 4) <= v88 )
                              {
                                v90 = *v83;
                                v91 = (unsigned __int16 *)((char *)v83 + v90);
                                if ( (unsigned __int64)v83 + v90 <= v88 )
                                {
                                  v89 = (unsigned __int16 *)((char *)v83 + v90);
                                  if ( (unsigned __int16 *)((char *)v83 + v90) == (unsigned __int16 *)v88
                                    || (unsigned __int64)(v91 + 4) > v88
                                    || HIWORD(*((_DWORD *)v91 + 1)) != 0xBEEF
                                    || (unsigned __int64)v91 + *v91 > v88
                                    || v91 < v83 + 4 )
                                  {
                                    v89 = 0LL;
                                  }
                                }
                              }
                              v83 = v89;
                            }
                            while ( v89 );
                          }
                        }
                        v92 = 0LL;
                        if ( v116 )
                        {
                          v93 = *(_WORD *)v116;
                          if ( *(_WORD *)v116 )
                          {
                            v94 = v116;
                            do
                            {
                              v95 = (unsigned __int16 *)v94;
                              v94 += v93;
                              v93 = *(_WORD *)v94;
                            }
                            while ( *(_WORD *)v94 );
                            v96 = *v95;
                            v97 = *(unsigned __int16 *)((char *)v95 + v96 - 2);
                            v98 = (unsigned __int64)v95 + v96;
                            if ( v97 )
                            {
                              if ( (unsigned __int64)v97 + 8 < v96 )
                              {
                                v92 = (unsigned __int16 *)((char *)v95 + v97);
                                if ( *v92 < 8u || HIWORD(*((_DWORD *)v92 + 1)) != 0xBEEF || *v92 + v97 > (int)v96 )
                                  v92 = 0LL;
                              }
                            }
                            if ( v92 )
                            {
                              do
                              {
                                if ( *((_DWORD *)v92 + 1) == v81 )
                                  break;
                                v99 = 0LL;
                                if ( (unsigned __int64)(v92 + 4) <= v98 )
                                {
                                  v100 = (unsigned __int16 *)((char *)v92 + *v92);
                                  if ( (unsigned __int64)v100 <= v98 )
                                  {
                                    v99 = (unsigned __int16 *)((char *)v92 + *v92);
                                    if ( v100 == (unsigned __int16 *)v98
                                      || (unsigned __int64)(v100 + 4) > v98
                                      || HIWORD(*((_DWORD *)v100 + 1)) != 0xBEEF
                                      || (unsigned __int64)v100 + *v100 > v98
                                      || v100 < v92 + 4 )
                                    {
                                      v99 = 0LL;
                                    }
                                  }
                                }
                                v92 = v99;
                              }
                              while ( v99 );
                            }
                            v73 = Buf2a;
                          }
                        }
                        v101 = 0;
                        if ( v83 )
                        {
                          if ( v92 )
                          {
                            v108 = *v83;
                            if ( *v83 < *v92 )
                            {
                              v101 = -1;
                            }
                            else if ( v108 > *v92 )
                            {
                              v101 = 1;
                            }
                            else
                            {
                              v101 = memcmp_0(v83, v92, v108 - 2LL);
                            }
                          }
                          else
                          {
                            v101 = 1;
                          }
                        }
                        else if ( v92 )
                        {
                          v101 = -1;
                        }
                      }
                      else if ( v80 == ILCompareHiddenString )
                      {
                        v101 = ILCompareHiddenString(v73, v116, v81);
                      }
                      else if ( v80 == ILCompareHiddenStackData )
                      {
                        v101 = ILCompareHiddenStackData(v73, v116, v81);
                      }
                      else if ( v80 == ILCompareHiddenLibraryEnum )
                      {
                        v101 = ILCompareHiddenLibraryEnum(v73, v116, v81);
                      }
                      else
                      {
                        v101 = ((__int64 (__fastcall *)(_WORD *, char *, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))v80)(
                                 v73,
                                 v116,
                                 v81,
                                 ILCompareHiddenStackData);
                      }
                      v78 = v101 == 0;
                    }
                    ++v79;
                    v77 += 3;
                  }
                  while ( (unsigned __int64)v79 < 9 );
                  v59 = v120;
                  v7 = v78;
                  v11 = (ITEMIDLIST *)v117;
                  v66 = Srca;
                }
                CoTaskMemFree(v73);
                if ( v7 )
                  goto LABEL_149;
              }
              v64 = a2;
            }
          }
          v68 = *(_QWORD *)v126;
          v67 = *(const struct _ITEMIDLIST_ABSOLUTE **)v125;
        }
        if ( v67 )
        {
          if ( (unsigned int)ILIsParentIncludingHidden(*(const struct _ITEMIDLIST_ABSOLUTE **)(v68 + 8), v67) )
            goto LABEL_149;
          v67 = *(const struct _ITEMIDLIST_ABSOLUTE **)v125;
          v68 = *(_QWORD *)v126;
        }
      }
      CChangeNotify::NotifyEvent(
        *(CChangeNotify **)(v68 + 48),
        *(_DWORD *)v64,
        0x4000u,
        (const struct _ITEMIDLIST_ABSOLUTE *)v66,
        v67,
        *((_DWORD *)v64 + 6));
LABEL_149:
      CoTaskMemFree(v11);
      CoTaskMemFree(v59);
      return;
    }
    v109 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 1);
    v110 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 2);
    v126[0] = *(_DWORD *)a2 & 0x7FFFFFFF;
    v120 = v109;
    v119 = v110;
    v118 = 0LL;
    v125[0] = -1;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, v126) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(this, a2, v126[0], v120, v119) )
        CChangeNotify::NotifyEvent(*((CChangeNotify **)this + 6), v126[0], 0x4000u, v120, v119, *((_DWORD *)a2 + 6));
      if ( v120 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 1) )
        CoTaskMemFree(v120);
      if ( v119 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 2) )
        CoTaskMemFree(v119);
      CoTaskMemFree(v118);
      CoTaskMemFree(0LL);
    }
  }
}
