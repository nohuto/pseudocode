/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800588D0 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800465A0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B4F0 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18005C1D0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18005C440 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061490 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800616D0 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800618F0 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180061DC0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180063D38 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180064090 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ILCloneCB @ 0x1800A988C (ILCloneCB.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C1A5C (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18019AFEC (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18023C56C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18023CAAC (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18023CB70 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  __int64 v6; // rcx
  int v7; // r12d
  IMalloc *v8; // r13
  void *v9; // r14
  int v10; // edi
  const struct _ITEMIDLIST_RELATIVE *v11; // r15
  ITEMIDLIST *v12; // rsi
  int v13; // ebx
  struct IShellFolder *v14; // rcx
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // ebx
  const struct _ITEMIDLIST_RELATIVE *v19; // rcx
  unsigned __int16 *v20; // rdi
  size_t v21; // rbx
  char *v22; // r14
  size_t v23; // r13
  int v24; // r13d
  struct IShellFolder *v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  void *v28; // rbx
  LPMALLOC v29; // rdx
  int v30; // r8d
  unsigned __int16 lpVtbl; // cx
  __int64 v32; // rdi
  unsigned int v33; // r14d
  struct _ITEMIDLIST_ABSOLUTE *v34; // rax
  __int64 (__fastcall ***v35)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v36)(_QWORD, GUID *, IUnknown **); // rcx
  struct _ITEMIDLIST_ABSOLUTE *v37; // rdi
  _WORD *v38; // rbx
  const struct _ITEMIDLIST_RELATIVE *v39; // r15
  char *v40; // r14
  int v41; // r13d
  int v42; // edx
  const struct CNotifyEvent *v43; // r14
  int v44; // ebx
  ITEMIDLIST *v45; // r15
  const ITEMIDLIST *v46; // rax
  CAnyAlias *v47; // r13
  char *v48; // r13
  _WORD *v49; // rax
  const ITEMIDLIST *v50; // rax
  ITEMIDLIST *v51; // r14
  BOOL v52; // ebx
  unsigned __int16 *v53; // r9
  _QWORD *v54; // r14
  unsigned int v55; // eax
  __int64 (__fastcall *v56)(unsigned __int16 *, char *, _QWORD); // rax
  unsigned int v57; // r15d
  unsigned __int16 v58; // ax
  unsigned __int16 *v59; // rcx
  unsigned __int16 *v60; // rdx
  unsigned __int64 v61; // r8
  unsigned __int16 v62; // cx
  unsigned __int64 v63; // r11
  unsigned __int16 *v64; // rcx
  __int64 v65; // rax
  unsigned __int16 *v66; // rdx
  unsigned __int16 *v67; // rdx
  unsigned __int16 v68; // ax
  char *v69; // rcx
  unsigned __int16 *v70; // r10
  unsigned __int64 v71; // r8
  unsigned __int16 v72; // cx
  unsigned __int64 v73; // rbx
  unsigned __int16 *v74; // rcx
  unsigned __int16 *v75; // r8
  int v76; // eax
  struct _ITEMIDLIST_ABSOLUTE *v77; // r13
  int v78; // r15d
  int v79; // r14d
  const struct _ITEMIDLIST_ABSOLUTE *v80; // rbx
  char *v81; // rax
  struct _ITEMIDLIST_ABSOLUTE **v82; // r8
  char *v83; // rbx
  struct _ITEMIDLIST_RELATIVE **v84; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v85; // r15
  _WORD *v86; // r8
  unsigned int v87; // edi
  unsigned __int16 v88; // ax
  size_t v89; // r13
  LPVOID v90; // rax
  void *v91; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v92; // r15
  struct _ITEMIDLIST_ABSOLUTE **v93; // r8
  unsigned __int16 *v94; // rax
  __int64 v95; // r8
  int v96; // eax
  struct _ITEMIDLIST_RELATIVE *v97; // rbx
  unsigned __int16 v98; // ax
  struct _ITEMIDLIST_ABSOLUTE *v99; // r8
  struct _ITEMIDLIST_ABSOLUTE *v100; // r9
  HDSA v101; // rax
  _DWORD *v102; // rax
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  __int64 Sizea; // [rsp+58h] [rbp-A8h]
  struct _ITEMIDLIST_ABSOLUTE *v106; // [rsp+60h] [rbp-A0h]
  struct _ITEMIDLIST_ABSOLUTE *v107; // [rsp+60h] [rbp-A0h]
  struct _ITEMIDLIST_ABSOLUTE *v109; // [rsp+68h] [rbp-98h]
  unsigned __int16 *p_cb; // [rsp+70h] [rbp-90h]
  struct _ITEMIDLIST_ABSOLUTE *v111; // [rsp+70h] [rbp-90h]
  LPMALLOC v112; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  __int64 v114; // [rsp+88h] [rbp-78h] BYREF
  __int64 v115; // [rsp+90h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-68h] BYREF
  _DWORD pitem[2]; // [rsp+A0h] [rbp-60h] BYREF
  LPITEMIDLIST v118; // [rsp+A8h] [rbp-58h]
  LPITEMIDLIST v119; // [rsp+B0h] [rbp-50h]
  int v120; // [rsp+B8h] [rbp-48h]
  LPCITEMIDLIST v121; // [rsp+C0h] [rbp-40h] BYREF
  int v122; // [rsp+C8h] [rbp-38h]
  struct _ITEMIDLIST_ABSOLUTE *v123; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall ***v124)(_QWORD, GUID *, IUnknown **); // [rsp+D8h] [rbp-28h] BYREF
  __int64 (__fastcall ***v125)(_QWORD, GUID *, IUnknown **); // [rsp+E0h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v126; // [rsp+E8h] [rbp-18h] BYREF
  struct IShellFolder *v127; // [rsp+F0h] [rbp-10h] BYREF
  struct IShellFolder *v128; // [rsp+F8h] [rbp-8h] BYREF
  void *v129; // [rsp+100h] [rbp+0h] BYREF
  void *ppv; // [rsp+108h] [rbp+8h] BYREF
  void *pv; // [rsp+110h] [rbp+10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v132; // [rsp+118h] [rbp+18h] BYREF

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
    if ( !v6 )
    {
      v8 = (IMalloc *)*((_QWORD *)this + 11);
      v9 = (void *)*((_QWORD *)a2 + 1);
      v10 = *(_DWORD *)a2;
      v11 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
      v12 = 0LL;
      v112 = v8;
      Src = v9;
      v106 = 0LL;
      v126 = 0LL;
      if ( v9 )
      {
        v127 = 0LL;
        v13 = STORAGE_SHGetDesktopFolderWorker(&v127);
        if ( v13 >= 0 )
          v13 = SHCompareIDs(v127, 0x10000000LL, (const struct _ITEMIDLIST_RELATIVE *)v9, v11, 0LL);
        v14 = v127;
        if ( v127 )
        {
          v127 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
        }
        if ( v13 )
        {
          v125 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v114) >= 0 )
          {
            if ( v11 && *(_WORD *)v11 )
              v15 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v114 + 40LL))(
                      v114,
                      v11,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v125);
            else
              v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v114)(
                      v114,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v125);
            v16 = v15;
            if ( v15 >= 0 && !v125 )
              v16 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
            if ( v16 >= 0 )
            {
              v124 = 0LL;
              if ( (int)STORAGE_SHGetDesktopFolderWorker(&v115) >= 0 )
              {
                if ( v8 && LOWORD(v8->lpVtbl) )
                  v17 = (*(__int64 (__fastcall **)(__int64, IMalloc *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v115 + 40LL))(
                          v115,
                          v8,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v124);
                else
                  v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v115)(
                          v115,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v124);
                v18 = v17;
                if ( v17 >= 0 && !v124 )
                  v18 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
                if ( v18 >= 0 )
                {
                  if ( v11 )
                  {
                    v19 = v11;
                    v20 = (unsigned __int16 *)v9;
                    while ( v19 && *(_WORD *)v19 )
                    {
                      if ( !v20 || !*v20 )
                        goto LABEL_54;
                      v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + *(unsigned __int16 *)v19);
                      v20 = (unsigned __int16 *)((char *)v20 + *v20);
                    }
                    v21 = (unsigned int)((_DWORD)v20 - (_DWORD)v9);
                    if ( (int)v21 + 2 >= (unsigned int)v21 )
                    {
                      v22 = (char *)CoTaskMemAlloc((unsigned int)(v21 + 2));
                      if ( v22 )
                      {
                        v23 = 0LL;
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          v23 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                  ppMalloc,
                                  v22);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(v22, 0, v23);
                        memcpy_0(v22, Src, v21);
                        *(_WORD *)&v22[v21] = 0;
                        v128 = 0LL;
                        v24 = STORAGE_SHGetDesktopFolderWorker(&v128);
                        if ( v24 >= 0 )
                          v24 = SHCompareIDs(v128, 0x10000000LL, (const struct _ITEMIDLIST_RELATIVE *)v22, v11, 0LL);
                        v25 = v128;
                        if ( v128 )
                        {
                          v128 = 0LL;
                          ((void (__fastcall *)(struct IShellFolder *))v25->lpVtbl->Release)(v25);
                        }
                        CoTaskMemFree(v22);
                        if ( !v24 && v20 )
                        {
                          pv = 0LL;
                          v27 = ReparseRelativeIDListInternal(v125, v20, v26, v124, 1, 0LL, &pv);
                          v28 = pv;
                          if ( v27 >= 0 )
                          {
                            if ( v112 )
                            {
                              if ( pv )
                              {
                                v29 = v112;
                                v30 = 2;
                                do
                                {
                                  lpVtbl = (unsigned __int16)v29->lpVtbl;
                                  if ( !LOWORD(v29->lpVtbl) )
                                    break;
                                  v30 += lpVtbl;
                                  v29 = (LPMALLOC)((char *)v29 + lpVtbl);
                                }
                                while ( v29 );
                                v32 = (unsigned int)(v30 - 2);
                                v33 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pv, 0LL);
                                v34 = (struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc(v33 + (unsigned int)v32);
                                v106 = v34;
                                v12 = (ITEMIDLIST *)v34;
                                if ( v34 )
                                {
                                  memset_0(v34, 0, v33 + (unsigned int)v32);
                                  memcpy_0(v12, v112, (unsigned int)v32);
                                  memcpy_0((char *)v12 + v32, v28, v33);
                                }
                              }
                              else
                              {
                                v12 = ILClone((LPCITEMIDLIST)v112);
                                v106 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
                              }
                            }
                            else if ( pv )
                            {
                              v12 = ILClone((LPCITEMIDLIST)pv);
                              v106 = (struct _ITEMIDLIST_ABSOLUTE *)v12;
                            }
                            else
                            {
                              v106 = 0LL;
                            }
                            v126 = (struct _ITEMIDLIST_RELATIVE *)v12;
                          }
                          CoTaskMemFree(v28);
                        }
                      }
                    }
                  }
                }
              }
LABEL_54:
              v35 = v124;
              if ( v124 )
              {
                v124 = 0LL;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v35)[2])(v35);
              }
            }
          }
          v36 = v125;
          if ( v125 )
          {
            v125 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v36)[2])(v36);
          }
        }
        else if ( !v10 || (v10 & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)v8, &v126);
          v12 = (ITEMIDLIST *)v126;
          v106 = v126;
        }
      }
      CoTaskMemFree(0LL);
      v37 = 0LL;
      v123 = 0LL;
      v38 = (_WORD *)*((_QWORD *)a2 + 2);
      v39 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 11);
      v40 = (char *)*((_QWORD *)this + 1);
      v41 = *(_DWORD *)a2;
      if ( v38 )
      {
        if ( ILIsEqual(*((LPCITEMIDLIST *)a2 + 2), *((LPCITEMIDLIST *)this + 1)) )
        {
          if ( !v41 || (v41 & 0x3000) != 0 )
          {
            SHILClone(v39, &v123);
            v37 = v123;
          }
        }
        else
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          if ( SHBindToObject(0LL, (LPCITEMIDLIST)v40, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            v129 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v129);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)v39, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v129) >= 0 )
            {
              v94 = ILIsParent(v40, v38, 0);
              if ( v94 )
              {
                v132 = 0LL;
                v96 = ReparseRelativeIDListInternal(
                        (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))ppv,
                        v94,
                        v95,
                        (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))v129,
                        1,
                        0LL,
                        (LPVOID *)&v132);
                v97 = v132;
                if ( v96 >= 0 )
                {
                  SHILCombine((const ITEMIDLIST *)v39, (const ITEMIDLIST *)v132, &v123);
                  v37 = v123;
                }
                CoTaskMemFree(v97);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v129);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
      }
      CoTaskMemFree(0LL);
      v43 = a2;
      v44 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 && v12 && v37 )
        goto LABEL_62;
      if ( (*(_DWORD *)a2 & 0x20001) != 0 )
        goto LABEL_114;
      if ( v12 )
      {
LABEL_62:
        v45 = v12;
        pidl = v12;
      }
      else
      {
        if ( !v37 )
          goto LABEL_114;
        v45 = (ITEMIDLIST *)*((_QWORD *)a2 + 1);
        pidl = v45;
      }
      if ( v37 )
        v46 = (const ITEMIDLIST *)v37;
      else
        v46 = (const ITEMIDLIST *)*((_QWORD *)a2 + 2);
      v47 = this;
      v121 = v46;
      if ( *((_DWORD *)this + 28) && *((_DWORD *)this + 30) == 5 && (v44 == 0x20000 || v44 == 16) )
      {
        if ( ILIsEqual(v45, *((LPCITEMIDLIST *)this + 11)) )
          goto LABEL_114;
        v46 = v121;
      }
      if ( (*((_DWORD *)a2 + 7) & 0x4000) == 0 || v44 != *(_DWORD *)a2 )
        goto LABEL_125;
      if ( v45 )
      {
        v48 = (char *)*((_QWORD *)this + 1);
        v49 = ILIsParent(v48, v45, 0);
        if ( v49 )
        {
          v50 = (const ITEMIDLIST *)ILCloneCB(v45, (unsigned int)((_DWORD)v49 - (_DWORD)v45));
          p_cb = &v50->mkid.cb;
          v51 = (ITEMIDLIST *)v50;
          if ( v50 )
          {
            v52 = ILIsEqual(v50, (LPCITEMIDLIST)v48);
            if ( v52 )
            {
              v54 = &unk_1805036E0;
              v55 = 0;
              v122 = 0;
              v52 = 1;
              do
              {
                if ( !v52 )
                  break;
                if ( (v54[2] & 0xFFFFFFFE) != 0 )
                {
                  v56 = (__int64 (__fastcall *)(unsigned __int16 *, char *, _QWORD))v54[1];
                  v57 = *(_DWORD *)v54;
                  if ( (char *)v56 == (char *)ILCompareHidden )
                  {
                    v58 = *p_cb;
                    v53 = 0LL;
                    if ( *p_cb )
                    {
                      v59 = p_cb;
                      do
                      {
                        v60 = v59;
                        v59 = (unsigned __int16 *)((char *)v59 + v58);
                        v58 = *v59;
                      }
                      while ( *v59 );
                      v61 = *v60;
                      v62 = *(unsigned __int16 *)((char *)v60 + v61 - 2);
                      v63 = (unsigned __int64)v60 + v61;
                      if ( v62 )
                      {
                        if ( (unsigned __int64)v62 + 8 < v61 )
                        {
                          v53 = (unsigned __int16 *)((char *)v60 + v62);
                          if ( *v53 < 8u
                            || HIWORD(*((_DWORD *)v53 + 1)) != 0xBEEF
                            || *v53 + (unsigned int)v62 > (unsigned int)v61 )
                          {
                            v53 = 0LL;
                          }
                        }
                      }
                      if ( v53 )
                      {
                        do
                        {
                          if ( *((_DWORD *)v53 + 1) == v57 )
                            break;
                          v64 = 0LL;
                          if ( (unsigned __int64)(v53 + 4) <= v63 )
                          {
                            v65 = *v53;
                            v66 = (unsigned __int16 *)((char *)v53 + v65);
                            if ( (unsigned __int64)v53 + v65 <= v63 )
                            {
                              v64 = (unsigned __int16 *)((char *)v53 + v65);
                              if ( (unsigned __int16 *)((char *)v53 + v65) == (unsigned __int16 *)v63
                                || (unsigned __int64)(v66 + 4) > v63
                                || HIWORD(*((_DWORD *)v66 + 1)) != 0xBEEF
                                || (unsigned __int64)v66 + *v66 > v63
                                || v66 < v53 + 4 )
                              {
                                v64 = 0LL;
                              }
                            }
                          }
                          v53 = v64;
                        }
                        while ( v64 );
                      }
                    }
                    v67 = 0LL;
                    if ( v48 )
                    {
                      v68 = *(_WORD *)v48;
                      if ( *(_WORD *)v48 )
                      {
                        v69 = v48;
                        do
                        {
                          v70 = (unsigned __int16 *)v69;
                          v69 += v68;
                          v68 = *(_WORD *)v69;
                        }
                        while ( *(_WORD *)v69 );
                        v71 = *v70;
                        v72 = *(unsigned __int16 *)((char *)v70 + v71 - 2);
                        v73 = (unsigned __int64)v70 + v71;
                        if ( v72 )
                        {
                          if ( (unsigned __int64)v72 + 8 < v71 )
                          {
                            v67 = (unsigned __int16 *)((char *)v70 + v72);
                            if ( *v67 < 8u
                              || HIWORD(*((_DWORD *)v67 + 1)) != 0xBEEF
                              || *v67 + (unsigned int)v72 > (unsigned int)v71 )
                            {
                              v67 = 0LL;
                            }
                          }
                        }
                        if ( v67 )
                        {
                          do
                          {
                            if ( *((_DWORD *)v67 + 1) == v57 )
                              break;
                            v74 = 0LL;
                            if ( (unsigned __int64)(v67 + 4) <= v73 )
                            {
                              v75 = (unsigned __int16 *)((char *)v67 + *v67);
                              if ( (unsigned __int64)v75 <= v73 )
                              {
                                v74 = (unsigned __int16 *)((char *)v67 + *v67);
                                if ( v75 == (unsigned __int16 *)v73
                                  || (unsigned __int64)(v75 + 4) > v73
                                  || HIWORD(*((_DWORD *)v75 + 1)) != 0xBEEF
                                  || (unsigned __int64)v75 + *v75 > v73
                                  || v75 < v67 + 4 )
                                {
                                  v74 = 0LL;
                                }
                              }
                            }
                            v67 = v74;
                          }
                          while ( v74 );
                        }
                      }
                    }
                    v76 = 0;
                    if ( v53 )
                    {
                      if ( v67 )
                      {
                        v98 = *v53;
                        if ( *v53 < *v67 )
                        {
                          v76 = -1;
                        }
                        else if ( v98 > *v67 )
                        {
                          v76 = 1;
                        }
                        else
                        {
                          v76 = memcmp_0(v53, v67, v98 - 2LL);
                        }
                      }
                      else
                      {
                        v76 = 1;
                      }
                    }
                    else if ( v67 )
                    {
                      v76 = -1;
                    }
                  }
                  else if ( (char *)v56 == (char *)ILCompareHiddenString )
                  {
                    v76 = ILCompareHiddenString(p_cb, (unsigned __int16 *)v48, v57);
                  }
                  else if ( (char *)v56 == (char *)ILCompareHiddenStackData )
                  {
                    v76 = ILCompareHiddenStackData(p_cb, (unsigned __int16 *)v48);
                  }
                  else if ( (char *)v56 == (char *)ILCompareHiddenLibraryEnum )
                  {
                    v76 = ILCompareHiddenLibraryEnum(p_cb, (unsigned __int16 *)v48, v57, (unsigned __int64)v53);
                  }
                  else
                  {
                    v76 = v56(p_cb, v48, v57);
                  }
                  v52 = v76 == 0;
                  v55 = v122;
                }
                ++v55;
                v54 += 3;
                v122 = v55;
              }
              while ( v55 < 9 );
              v37 = v123;
              v12 = (ITEMIDLIST *)v106;
              v51 = (ITEMIDLIST *)p_cb;
            }
            CoTaskMemFree(v51);
            if ( v52 )
              goto LABEL_114;
          }
          v43 = a2;
        }
        v47 = this;
        v46 = v121;
      }
      if ( !v46
        || !(unsigned int)ILIsParentIncludingHidden(
                            *((const struct _ITEMIDLIST_ABSOLUTE **)v47 + 1),
                            (const struct _ITEMIDLIST_ABSOLUTE *)v46) )
      {
LABEL_125:
        v77 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v47 + 6);
        v78 = *((_DWORD *)v43 + 6);
        v79 = *(_DWORD *)v43;
        v111 = v77;
        if ( *((_DWORD *)v77 + 32) )
        {
          memset_0(pitem, 0, 0x20uLL);
          v80 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          pitem[0] = v79;
          pitem[1] = 0x4000;
          v120 = v78;
          if ( pidl )
            v118 = ILClone(pidl);
          if ( v121 )
            v119 = ILClone(v121);
          if ( (*((_QWORD *)v77 + 20) || (v101 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v77 + 20) = v101) != 0LL))
            && DSA_InsertItem(*((HDSA *)v77 + 20), 0x7FFFFFFF, pitem) != -1 )
          {
            v102 = (_DWORD *)*((_QWORD *)v77 + 20);
            if ( v102 && *v102 == 1 )
              PostMessageW(*((HWND *)v77 + 3), 0x40Au, 0LL, 0LL);
          }
          else
          {
            _ClearNotificationCallbackInfo(pitem, 0LL);
          }
        }
        else
        {
          v80 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
        }
        if ( v79 )
        {
          if ( (v79 & 0x600) != 0 )
            IsILShared(v80, v42);
          v81 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v83 = v81;
          if ( !v81 )
            goto LABEL_240;
          *(_DWORD *)v81 = v79;
          *((_QWORD *)v81 + 1) = 0LL;
          v84 = (struct _ITEMIDLIST_RELATIVE **)(v81 + 16);
          *((_DWORD *)v83 + 6) = v78;
          v85 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          *((_DWORD *)v83 + 7) = 0x4000;
          *v84 = 0LL;
          *((_DWORD *)v83 + 8) = 1;
          if ( pidl )
          {
            v86 = &pidl->mkid.cb;
            v87 = 2;
            do
            {
              v88 = *v86;
              if ( !*v86 )
                break;
              v87 += v88;
              v86 = (_WORD *)((char *)v86 + v88);
            }
            while ( v86 );
            v89 = v87;
            v90 = CoTaskMemAlloc(v87);
            v37 = v123;
            v91 = v90;
            if ( v90 )
            {
              Sizea = 0LL;
              if ( CoGetMalloc(1u, &v112) >= 0 )
              {
                Sizea = ((__int64 (__fastcall *)(LPMALLOC, void *))v112->lpVtbl[2].QueryInterface)(v112, v91);
                ((void (__fastcall *)(LPMALLOC))v112->lpVtbl->Release)(v112);
              }
              memset_0(v91, 0, Sizea);
              memcpy_0(v91, pidl, v89);
            }
            *((_QWORD *)v83 + 1) = v91;
            if ( !v91 )
            {
LABEL_239:
              CNotifyEvent::Release((CNotifyEvent *)v83);
              v77 = v111;
LABEL_240:
              v92 = (const struct _ITEMIDLIST_ABSOLUTE *)v121;
LABEL_148:
              if ( (v79 & 0x80001000) == 0 && (v79 & 0x2381F) != 0 )
              {
                CChangeNotify::_ResetRelatedInterrupts(v77, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v82);
                if ( v92 )
                  CChangeNotify::_ResetRelatedInterrupts(v77, v92, v93);
              }
              if ( v79 == 0x4000000 && pidl && *(_DWORD *)pidl->mkid.abID == 12 )
                CChangeNotify::UpdateSpecialAlias(v77, *(_DWORD *)&pidl[2].mkid.cb);
              if ( (v79 & 0x3000) != 0
                && *((_QWORD *)v77 + 5)
                && SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &Src) >= 0 )
              {
                CChangeNotify::_RefreshAliasesForLocation(v77, (struct IUnknown *)Src, 0);
                (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
              }
              goto LABEL_114;
            }
            v77 = v111;
            v84 = (struct _ITEMIDLIST_RELATIVE **)(v83 + 16);
            v85 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          }
          if ( v121 )
            v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)v121, v84);
          if ( v7 >= 0 )
          {
            if ( (v79 & 0xC0581E0) != 0 )
            {
              CChangeNotify::_AddGlobalEvent(v77, (struct CNotifyEvent *)v83);
              v92 = (const struct _ITEMIDLIST_ABSOLUTE *)v121;
            }
            else
            {
              CChangeNotify::_MatchAndNotify(v77, v85, (struct CNotifyEvent *)v83);
              v92 = (const struct _ITEMIDLIST_ABSOLUTE *)v121;
              if ( v121 )
                CChangeNotify::_MatchAndNotify(
                  v77,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v121,
                  (struct CNotifyEvent *)v83);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v83 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v83 + 1));
              CoTaskMemFree(*((LPVOID *)v83 + 2));
              CZeroInitNew::operator delete(v83);
            }
            v12 = (ITEMIDLIST *)v126;
            v37 = v123;
            goto LABEL_148;
          }
          goto LABEL_239;
        }
      }
LABEL_114:
      CoTaskMemFree(v12);
      CoTaskMemFree(v37);
      return;
    }
    v99 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 1);
    v100 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a2 + 2);
    LODWORD(v121) = *(_DWORD *)a2 & 0x7FFFFFFF;
    v109 = v99;
    v107 = v100;
    v122 = -1;
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v6 + 24LL))(v6, &v121) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(this, a2, (int)v121, v109, v107) )
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)this + 6),
          (int)v121,
          0x4000,
          v109,
          (const ITEMIDLIST *)v107,
          *((_DWORD *)a2 + 6));
      if ( v122 != -1 && CAnyAlias::_OkayToNotifyTranslatedEvent(this, a2, v122, 0LL, 0LL) )
        CChangeNotify::NotifyEvent(*((CChangeNotify **)this + 6), v122, 0x4000, 0LL, 0LL, *((_DWORD *)a2 + 6));
      if ( v109 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 1) )
        CoTaskMemFree(v109);
      if ( v107 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 2) )
        CoTaskMemFree(v107);
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
    }
  }
}
