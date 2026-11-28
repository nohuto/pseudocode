/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800FC7BC (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ReparseRelativeIDList @ 0x18001B2C0 (ReparseRelativeIDList.c)
 *     ILCloneCB @ 0x1800C4BF8 (ILCloneCB.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ILIsHiddenEqual @ 0x18010A2E4 (ILIsHiddenEqual.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x18010AE9C (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     _ILIsParent @ 0x18010B230 (_ILIsParent.c)
 *     SHCompareIDsFull @ 0x18010B520 (SHCompareIDsFull.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x180220258 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  const struct CNotifyEvent *v4; // r12
  __int64 v6; // r14
  const ITEMIDLIST *v7; // rax
  _WORD *v8; // rbx
  _WORD *v9; // r15
  size_t v10; // r13
  ITEMIDLIST *v11; // rsi
  int v12; // eax
  struct _ITEMIDLIST_ABSOLUTE *v13; // r14
  int v14; // edi
  unsigned __int16 *v15; // rdx
  __int64 v16; // r9
  int v17; // r8d
  unsigned __int16 v18; // cx
  unsigned __int16 *v19; // rdx
  int v20; // r10d
  int v21; // r11d
  unsigned __int16 v22; // cx
  LPVOID v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // r14d
  int v27; // eax
  int v28; // r14d
  unsigned __int16 *v29; // r12
  _WORD *v30; // rcx
  __int64 v31; // r14
  char *v32; // r15
  int v33; // eax
  void *v34; // r14
  int v35; // edi
  int v36; // r9d
  unsigned __int16 *v37; // rdx
  unsigned int v38; // r10d
  int v39; // r11d
  unsigned __int16 v40; // cx
  unsigned __int16 *v41; // rdx
  int v42; // r8d
  unsigned __int16 v43; // cx
  __int64 v44; // r8
  int v45; // eax
  void *v46; // rbx
  LPCITEMIDLIST v47; // r12
  unsigned int v48; // r15d
  LPCITEMIDLIST v49; // rdx
  int v50; // r8d
  USHORT cb; // cx
  __int64 v52; // r14
  unsigned __int16 *v53; // rdx
  unsigned __int16 v54; // ax
  ITEMIDLIST *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v58; // rbx
  ITEMIDLIST *v59; // rdi
  int v60; // r12d
  const struct _ITEMIDLIST_RELATIVE *v61; // r15
  ITEMIDLIST *v62; // r14
  const struct CNotifyEvent *v63; // r12
  int v64; // r15d
  ITEMIDLIST *v65; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v66; // r14
  struct _ITEMIDLIST_ABSOLUTE *v67; // rax
  void *v68; // r12
  __int64 v69; // rax
  char *v70; // rax
  unsigned __int16 *v71; // r15
  unsigned __int64 v72; // r9
  LPVOID v73; // rdi
  int v74; // eax
  __int64 v75; // rax
  __int64 v76; // r8
  int v77; // eax
  void *v78; // rdi
  void *v79; // rsi
  struct _ITEMIDLIST_ABSOLUTE *v80; // rdi
  int v81; // eax
  __int64 v82; // [rsp+50h] [rbp-59h] BYREF
  __int64 v83; // [rsp+58h] [rbp-51h] BYREF
  void *Src; // [rsp+60h] [rbp-49h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v85; // [rsp+68h] [rbp-41h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-39h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v87; // [rsp+78h] [rbp-31h] BYREF
  __int64 v88; // [rsp+80h] [rbp-29h] BYREF
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-21h] BYREF
  int v90[2]; // [rsp+90h] [rbp-19h] BYREF
  int v91[2]; // [rsp+98h] [rbp-11h] BYREF
  void *Buf2; // [rsp+A0h] [rbp-9h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A8h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+7h]
  struct _ITEMIDLIST_RELATIVE *v95; // [rsp+B8h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v96; // [rsp+C0h] [rbp+17h] BYREF

  v4 = a2;
  *(_QWORD *)v90 = a2;
  v85 = this;
  if ( !(unsigned int)CAnyAlias::_OptionallySendUpdate(this, a2) && (*(_DWORD *)v4 & 0xC0581E0) == 0 )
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
    if ( !v6 )
    {
      v7 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
      v8 = (_WORD *)*((_QWORD *)v4 + 1);
      v9 = (_WORD *)*((_QWORD *)this + 1);
      v10 = 0LL;
      pidl = v7;
      v11 = 0LL;
      v91[0] = *(_DWORD *)v4;
      Buf2 = v9;
      Src = v8;
      v95 = 0LL;
      if ( v8 )
      {
        v87 = 0LL;
        v12 = STORAGE_SHGetDesktopFolderWorker(&v87);
        v13 = v87;
        v14 = v12;
        if ( v12 >= 0 )
        {
          pv = (LPVOID)0x10000000;
          if ( v8 == v9 )
          {
            v14 = 0;
          }
          else
          {
            v15 = v8;
            v16 = 2LL;
            v17 = 0;
            do
            {
              v18 = *v15;
              if ( !*v15 )
                break;
              ++v17;
              v16 = v18 + (unsigned int)v16;
              v15 = (unsigned __int16 *)((char *)v15 + v18);
            }
            while ( v15 );
            v19 = v9;
            v20 = 0;
            v21 = 0;
            if ( v9 )
            {
              v21 = 2;
              do
              {
                v22 = *v19;
                if ( !*v19 )
                  break;
                ++v20;
                v21 += v22;
                v19 = (unsigned __int16 *)((char *)v19 + v22);
              }
              while ( v19 );
            }
            if ( v17 == v20 && (_DWORD)v16 == v21 && !memcmp_0(v8, v9, (unsigned int)v16) )
            {
              v14 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(struct _ITEMIDLIST_ABSOLUTE *, GUID *, __int64 *, __int64))v13)(
                     v13,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v82,
                     v16) < 0 )
              {
                v23 = 0LL;
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
                v23 = pv;
              }
              v24 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, LPVOID, void *, _WORD *))(*(_QWORD *)v13 + 56LL))(
                      v13,
                      v23,
                      Src,
                      v9);
              v13 = v87;
              v14 = v24;
            }
          }
        }
        if ( v13 )
        {
          v87 = 0LL;
          (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        if ( v14 )
        {
          *(_QWORD *)SecuritySet = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v88) >= 0 )
          {
            if ( v9 && *v9 )
              v25 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v88 + 40LL))(
                      v88,
                      v9,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      SecuritySet);
            else
              v25 = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v88)(
                      v88,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      SecuritySet);
            v26 = v25;
            if ( v25 >= 0 && !*(_QWORD *)SecuritySet )
              v26 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
            if ( v26 >= 0 )
            {
              *(_QWORD *)v91 = 0LL;
              if ( (int)STORAGE_SHGetDesktopFolderWorker(&v95) >= 0 )
              {
                if ( pidl && pidl->mkid.cb )
                  v27 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, _QWORD, GUID *, int *))(*(_QWORD *)v95 + 40LL))(
                          v95,
                          pidl,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          v91);
                else
                  v27 = (**(__int64 (__fastcall ***)(struct _ITEMIDLIST_RELATIVE *, GUID *, int *))v95)(
                          v95,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          v91);
                v28 = v27;
                if ( v27 >= 0 && !*(_QWORD *)v91 )
                  v28 = -2147467259;
                (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v95 + 16LL))(v95);
                if ( v28 >= 0 )
                {
                  if ( v9 )
                  {
                    v29 = (unsigned __int16 *)Src;
                    v30 = v9;
                    while ( v30 && *v30 )
                    {
                      if ( !v29 || !*v29 )
                        goto LABEL_77;
                      v30 = (_WORD *)((char *)v30 + (unsigned __int16)*v30);
                      v29 = (unsigned __int16 *)((char *)v29 + *v29);
                    }
                    v31 = (unsigned int)((_DWORD)v29 - (_DWORD)Src);
                    if ( (int)v31 + 2 >= (unsigned int)v31 )
                    {
                      v32 = (char *)CoTaskMemAlloc((unsigned int)(v31 + 2));
                      if ( v32 )
                      {
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                  ppMalloc,
                                  v32);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(v32, 0, v10);
                        memcpy_0(v32, Src, (unsigned int)v31);
                        LODWORD(v10) = 0;
                        *(_WORD *)&v32[v31] = 0;
                        Src = 0LL;
                        v33 = STORAGE_SHGetDesktopFolderWorker(&Src);
                        v34 = Src;
                        v35 = v33;
                        if ( v33 >= 0 )
                        {
                          pv = (LPVOID)0x10000000;
                          if ( v32 == Buf2 )
                          {
                            v35 = 0;
                          }
                          else
                          {
                            v36 = 2;
                            v37 = (unsigned __int16 *)v32;
                            v38 = 2;
                            v39 = 0;
                            do
                            {
                              v40 = *v37;
                              if ( !*v37 )
                                break;
                              ++v39;
                              v38 += v40;
                              v37 = (unsigned __int16 *)((char *)v37 + v40);
                            }
                            while ( v37 );
                            v41 = (unsigned __int16 *)Buf2;
                            v42 = 0;
                            do
                            {
                              v43 = *v41;
                              if ( !*v41 )
                                break;
                              ++v42;
                              v36 += v43;
                              v41 = (unsigned __int16 *)((char *)v41 + v43);
                            }
                            while ( v41 );
                            if ( v38 == v36 && v39 == v42 && !memcmp_0(v32, Buf2, v38) )
                            {
                              v35 = 0;
                            }
                            else
                            {
                              if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v34)(
                                     v34,
                                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                     &v83) < 0 )
                              {
                                v73 = 0LL;
                              }
                              else
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
                                v73 = pv;
                              }
                              v74 = (*(__int64 (__fastcall **)(void *, LPVOID, char *, void *))(*(_QWORD *)v34 + 56LL))(
                                      v34,
                                      v73,
                                      v32,
                                      Buf2);
                              v34 = Src;
                              v35 = v74;
                            }
                          }
                        }
                        if ( v34 )
                        {
                          Src = 0LL;
                          (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
                        }
                        CoTaskMemFree(v32);
                        if ( !v35 && v29 )
                        {
                          Buf2 = 0LL;
                          v45 = ReparseRelativeIDListInternal(
                                  *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))SecuritySet,
                                  v29,
                                  v44,
                                  *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))v91,
                                  1,
                                  0LL,
                                  &Buf2);
                          v46 = Buf2;
                          if ( v45 >= 0 )
                          {
                            v47 = pidl;
                            if ( pidl )
                            {
                              if ( Buf2 )
                              {
                                v48 = 2;
                                v49 = pidl;
                                v50 = 2;
                                do
                                {
                                  cb = v49->mkid.cb;
                                  if ( !v49->mkid.cb )
                                    break;
                                  v50 += cb;
                                  v49 = (LPCITEMIDLIST)((char *)v49 + cb);
                                }
                                while ( v49 );
                                v52 = (unsigned int)(v50 - 2);
                                v53 = (unsigned __int16 *)Buf2;
                                do
                                {
                                  v54 = *v53;
                                  if ( !*v53 )
                                    break;
                                  v48 += v54;
                                  v53 = (unsigned __int16 *)((char *)v53 + v54);
                                }
                                while ( v53 );
                                v55 = (ITEMIDLIST *)CoTaskMemAlloc(v48 + (unsigned int)v52);
                                v11 = v55;
                                if ( v55 )
                                {
                                  memset_0(v55, 0, v48 + (unsigned int)v52);
                                  memcpy_0(v11, v47, (unsigned int)v52);
                                  memcpy_0((char *)v11 + v52, v46, v48);
                                }
                              }
                              else
                              {
                                v11 = ILClone(pidl);
                              }
                            }
                            else if ( Buf2 )
                            {
                              v11 = ILClone((LPCITEMIDLIST)Buf2);
                            }
                          }
                          CoTaskMemFree(v46);
                        }
                      }
                    }
LABEL_77:
                    v4 = *(const struct CNotifyEvent **)v90;
                  }
                }
              }
              v56 = *(_QWORD *)v91;
              if ( *(_QWORD *)v91 )
              {
                *(_QWORD *)v91 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
              }
            }
          }
          v57 = *(_QWORD *)SecuritySet;
          if ( *(_QWORD *)SecuritySet )
          {
            *(_QWORD *)SecuritySet = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
        }
        else if ( !v91[0] || (v91[0] & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, &v95);
          v11 = (ITEMIDLIST *)v95;
        }
      }
      CoTaskMemFree(0LL);
      v58 = 0LL;
      v59 = (ITEMIDLIST *)*((_QWORD *)v4 + 2);
      v60 = *(_DWORD *)v4;
      v96 = 0LL;
      v61 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v85 + 11);
      v62 = (ITEMIDLIST *)*((_QWORD *)v85 + 1);
      if ( v59 )
      {
        if ( ILIsEqual(v59, *((LPCITEMIDLIST *)v85 + 1)) )
        {
          if ( !v60 || (v60 & 0x3000) != 0 )
          {
            SHILClone(v61, &v96);
            v58 = v96;
          }
        }
        else
        {
          pidl = 0LL;
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&pidl);
          if ( SHBindToObject(0LL, v62, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl) >= 0 )
          {
            Buf2 = 0LL;
            Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&Buf2);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v61, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &Buf2) >= 0 )
            {
              v75 = ILIsParent(v62, v59);
              if ( v75 )
              {
                pv = 0LL;
                v77 = ReparseRelativeIDList((__int64)pidl, v75, v76);
                v78 = pv;
                if ( v77 >= 0 )
                {
                  SHILCombine(v61, (const struct _ITEMIDLIST_RELATIVE *)pv, &v96);
                  v58 = v96;
                }
                CoTaskMemFree(v78);
              }
            }
            Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&Buf2);
          }
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&pidl);
        }
      }
      CoTaskMemFree(0LL);
      v63 = *(const struct CNotifyEvent **)v90;
      v64 = **(_DWORD **)v90;
      if ( (**(_DWORD **)v90 & 0x20001) != 0 && v11 && v58 )
        goto LABEL_86;
      if ( (**(_DWORD **)v90 & 0x20001) != 0 )
        goto LABEL_101;
      if ( v11 )
      {
LABEL_86:
        v65 = v11;
      }
      else
      {
        if ( !v58 )
          goto LABEL_101;
        v65 = *(ITEMIDLIST **)(*(_QWORD *)v90 + 8LL);
      }
      if ( v58 )
        v66 = v58;
      else
        v66 = *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)v90 + 16LL);
      v67 = v85;
      if ( *((_DWORD *)v85 + 28) && *((_DWORD *)v85 + 30) == 5 && (v64 == 0x20000 || v64 == 16) )
      {
        if ( ILIsEqual(v65, *((LPCITEMIDLIST *)v85 + 11)) )
          goto LABEL_101;
        v67 = v85;
      }
      if ( (*((_DWORD *)v63 + 7) & 0x4000) == 0 || v64 != *(_DWORD *)v63 )
        goto LABEL_100;
      if ( v65 )
      {
        v68 = (void *)*((_QWORD *)v67 + 1);
        v69 = ILIsParent(v68, v65);
        if ( v69 )
        {
          v70 = ILCloneCB(v65, (unsigned int)(v69 - (_DWORD)v65));
          v71 = (unsigned __int16 *)v70;
          if ( v70 )
          {
            if ( !(unsigned int)SHCompareIDsFull(0x10000000LL, v70, v68, 0LL) )
              LODWORD(v10) = ILIsHiddenEqual(v71, (unsigned __int16 *)v68, -2, v72);
            CoTaskMemFree(v71);
            if ( (_DWORD)v10 )
              goto LABEL_101;
          }
        }
        v63 = *(const struct CNotifyEvent **)v90;
        v67 = v85;
      }
      if ( !v66 || !(unsigned int)ILIsParentIncludingHidden(*((const struct _ITEMIDLIST_ABSOLUTE **)v67 + 1), v66) )
LABEL_100:
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)v85 + 6),
          *(_DWORD *)v63,
          0x4000,
          (const struct _ITEMIDLIST_ABSOLUTE *)v65,
          v66,
          *((_DWORD *)v63 + 6));
LABEL_101:
      CoTaskMemFree(v11);
      CoTaskMemFree(v58);
      return;
    }
    v79 = (void *)*((_QWORD *)v4 + 1);
    v80 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v4 + 2);
    *(_QWORD *)SecuritySet = 0LL;
    v85 = 0LL;
    v81 = *(_DWORD *)v4 & 0x7FFFFFFF;
    Src = v79;
    v90[0] = v81;
    v87 = v80;
    v91[0] = -1;
    if ( (*(int (__fastcall **)(__int64, int *, void *, struct _ITEMIDLIST_ABSOLUTE *, void **, struct _ITEMIDLIST_ABSOLUTE **, int *, BOOL *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v6 + 24LL))(
           v6,
           v90,
           v79,
           v80,
           &Src,
           &v87,
           v91,
           SecuritySet,
           &v85) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(this, v4, v90[0], (const struct _ITEMIDLIST_ABSOLUTE *)Src, v87) )
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)this + 6),
          v90[0],
          0x4000,
          (const struct _ITEMIDLIST_ABSOLUTE *)Src,
          v87,
          *((_DWORD *)v4 + 6));
      if ( v91[0] != -1
        && CAnyAlias::_OkayToNotifyTranslatedEvent(
             this,
             v4,
             v91[0],
             *(const struct _ITEMIDLIST_ABSOLUTE **)SecuritySet,
             v85) )
      {
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)this + 6),
          v91[0],
          0x4000,
          *(const struct _ITEMIDLIST_ABSOLUTE **)SecuritySet,
          v85,
          *((_DWORD *)v4 + 6));
      }
      if ( Src != *((void **)v4 + 1) )
        CoTaskMemFree(Src);
      if ( v87 != *((struct _ITEMIDLIST_ABSOLUTE **)v4 + 2) )
        CoTaskMemFree(v87);
      CoTaskMemFree(*(LPVOID *)SecuritySet);
      CoTaskMemFree(v85);
    }
  }
}
