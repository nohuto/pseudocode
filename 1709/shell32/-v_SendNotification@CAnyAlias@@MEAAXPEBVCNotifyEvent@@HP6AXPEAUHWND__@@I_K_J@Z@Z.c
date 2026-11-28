/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x180034354 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18002CAEC (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800396C4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800397A0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E220 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E460 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E680 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E900 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003EB50 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180043918 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180043CF0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCloneCB @ 0x18007A4D0 (ILCloneCB.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180085718 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x180196AB0 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?Create@?$CDSA_Base@UNOTIFYCALLBACKINFO@@@@QEAAHH@Z @ 0x18023D3A4 (-Create@-$CDSA_Base@UNOTIFYCALLBACKINFO@@@@QEAAHH@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18023D90C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18023DD6C (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18023DE30 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 */

void __fastcall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        IMalloc *a2,
        __int64 a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  LPMALLOC v4; // r15
  struct _ITEMIDLIST_ABSOLUTE *v5; // r13
  __int64 v6; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  const struct _ITEMIDLIST_RELATIVE *v8; // rdi
  int v9; // r12d
  ITEMIDLIST *v10; // rsi
  int v11; // eax
  unsigned int v12; // r14d
  int v13; // ebx
  struct IShellFolder *v14; // rcx
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // ebx
  const struct _ITEMIDLIST_RELATIVE *v19; // rcx
  unsigned __int16 *v20; // rdi
  size_t v21; // rbx
  struct IShellFolder *v22; // rcx
  BOOL v23; // ebx
  __int64 v24; // r8
  int v25; // eax
  ITEMIDLIST *v26; // rbx
  _WORD *p_cb; // rdx
  int v28; // edi
  unsigned __int16 v29; // cx
  __int64 v30; // rdi
  ITEMIDLIST *v31; // rax
  __int64 (__fastcall ***v32)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v33)(_QWORD, GUID *, IUnknown **); // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v34; // rdi
  ITEMIDLIST *v35; // rbx
  const ITEMIDLIST *v36; // rax
  int v37; // ebx
  ITEMIDLIST *v38; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v39; // rax
  char *v40; // rbx
  _WORD *v41; // rax
  const ITEMIDLIST *v42; // rax
  BOOL v43; // ebx
  unsigned int v44; // eax
  unsigned int *v45; // r12
  __int64 (__fastcall *v46)(unsigned __int16 *, size_t, __int64, __int64 (__fastcall *)(_WORD *, unsigned __int16 *)); // rax
  __int64 v47; // r8
  int v48; // eax
  bool v49; // zf
  int v50; // eax
  int v51; // ebx
  __int64 v52; // r15
  int v53; // r13d
  char *v54; // rax
  struct _ITEMIDLIST_ABSOLUTE **v55; // r8
  char *v56; // r15
  struct _ITEMIDLIST_RELATIVE **v57; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v58; // r13
  ITEMIDLIST *v59; // rdx
  USHORT cb; // ax
  size_t v61; // r13
  void *v62; // r14
  size_t v63; // r8
  struct _ITEMIDLIST_ABSOLUTE **v64; // r8
  unsigned __int16 *v65; // rax
  __int64 v66; // r8
  int v67; // eax
  struct _ITEMIDLIST_RELATIVE *v68; // rbx
  struct _ITEMIDLIST_ABSOLUTE *v69; // r8
  struct _ITEMIDLIST_ABSOLUTE *v70; // r9
  _DWORD *v71; // rax
  ITEMIDLIST *pidl; // [rsp+50h] [rbp-B0h]
  const ITEMIDLIST *v73; // [rsp+58h] [rbp-A8h]
  CChangeNotify *v74; // [rsp+60h] [rbp-A0h]
  const struct _ITEMIDLIST_RELATIVE *Src; // [rsp+68h] [rbp-98h]
  const struct _ITEMIDLIST_RELATIVE *Srca; // [rsp+68h] [rbp-98h]
  unsigned __int16 *Srcb; // [rsp+68h] [rbp-98h]
  void *Srcc; // [rsp+68h] [rbp-98h]
  LPCITEMIDLIST v79; // [rsp+70h] [rbp-90h]
  char *v80; // [rsp+70h] [rbp-90h]
  size_t v81; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v82; // [rsp+80h] [rbp-80h]
  struct _ITEMIDLIST_ABSOLUTE *v83; // [rsp+88h] [rbp-78h]
  LPMALLOC v84; // [rsp+90h] [rbp-70h] BYREF
  __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD p[2]; // [rsp+B0h] [rbp-50h] BYREF
  LPITEMIDLIST v89; // [rsp+B8h] [rbp-48h]
  LPITEMIDLIST v90; // [rsp+C0h] [rbp-40h]
  int v91; // [rsp+C8h] [rbp-38h]
  size_t v92; // [rsp+D0h] [rbp-30h]
  void *pv; // [rsp+D8h] [rbp-28h] BYREF
  int v94; // [rsp+E0h] [rbp-20h] BYREF
  size_t Size; // [rsp+E8h] [rbp-18h] BYREF
  __int64 (__fastcall ***v96)(_QWORD, GUID *, IUnknown **); // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v97)(_QWORD, GUID *, IUnknown **); // [rsp+F8h] [rbp-8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v98; // [rsp+100h] [rbp+0h] BYREF
  struct IShellFolder *v99; // [rsp+108h] [rbp+8h] BYREF
  struct IShellFolder *v100; // [rsp+110h] [rbp+10h] BYREF
  void *ppv; // [rsp+118h] [rbp+18h] BYREF
  LPCITEMIDLIST v102; // [rsp+120h] [rbp+20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v103; // [rsp+128h] [rbp+28h] BYREF

  v4 = a2;
  v84 = a2;
  v5 = this;
  v82 = this;
  if ( !(unsigned int)CAnyAlias::_OptionallySendUpdate(this, (const struct CNotifyEvent *)a2)
    && ((__int64)v4->lpVtbl & 0xC0581E0) == 0 )
  {
    if ( !*((_DWORD *)v5 + 27) )
    {
      SHBindToObject(
        0LL,
        *((LPCITEMIDLIST *)v5 + 11),
        0LL,
        &GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164,
        (void **)v5 + 12);
      *((_DWORD *)v5 + 27) = 1;
    }
    v6 = *((_QWORD *)v5 + 12);
    if ( !v6 )
    {
      lpVtbl = v4[1].lpVtbl;
      v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v5 + 1);
      v9 = 0;
      v79 = (LPCITEMIDLIST)*((_QWORD *)v5 + 11);
      v10 = 0LL;
      v11 = (int)v4->lpVtbl;
      v81 = (size_t)v8;
      v12 = 2;
      Src = (const struct _ITEMIDLIST_RELATIVE *)lpVtbl;
      LODWORD(v92) = v11;
      v98 = 0LL;
      if ( lpVtbl )
      {
        v99 = 0LL;
        v13 = STORAGE_SHGetDesktopFolderWorker(&v99);
        if ( v13 >= 0 )
          v13 = SHCompareIDs(v99, 0x10000000LL, Src, v8, 0LL);
        v14 = v99;
        if ( v99 )
        {
          v99 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
        }
        if ( v13 )
        {
          v97 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v85) >= 0 )
          {
            if ( v8 && *(_WORD *)v8 )
              v15 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v85 + 40LL))(
                      v85,
                      v8,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v97);
            else
              v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v85)(
                      v85,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v97);
            v16 = v15;
            if ( v15 >= 0 && !v97 )
              v16 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
            if ( v16 >= 0 )
            {
              v96 = 0LL;
              if ( (int)STORAGE_SHGetDesktopFolderWorker(&v86) >= 0 )
              {
                if ( v79 && v79->mkid.cb )
                  v17 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v86 + 40LL))(
                          v86,
                          v79,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v96);
                else
                  v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v86)(
                          v86,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v96);
                v18 = v17;
                if ( v17 >= 0 && !v96 )
                  v18 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
                if ( v18 >= 0 )
                {
                  if ( v8 )
                  {
                    v19 = v8;
                    v20 = (unsigned __int16 *)Src;
                    while ( v19 && *(_WORD *)v19 )
                    {
                      if ( !v20 || !*v20 )
                        goto LABEL_54;
                      v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + *(unsigned __int16 *)v19);
                      v20 = (unsigned __int16 *)((char *)v20 + *v20);
                    }
                    v21 = (unsigned int)((_DWORD)v20 - (_DWORD)Src);
                    if ( (int)v21 + 2 >= (unsigned int)v21 )
                    {
                      pv = CoTaskMemAlloc((unsigned int)(v21 + 2));
                      if ( pv )
                      {
                        Size = 0LL;
                        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                        {
                          Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(
                                   ppMalloc,
                                   pv);
                          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                        }
                        memset_0(pv, 0, Size);
                        memcpy_0(pv, Src, v21);
                        v100 = 0LL;
                        *(_WORD *)((char *)pv + v21) = 0;
                        LODWORD(v92) = STORAGE_SHGetDesktopFolderWorker(&v100);
                        if ( (v92 & 0x80000000) == 0LL )
                          LODWORD(v92) = SHCompareIDs(
                                           v100,
                                           0x10000000LL,
                                           (const struct _ITEMIDLIST_RELATIVE *)pv,
                                           (const struct _ITEMIDLIST_RELATIVE *)v81,
                                           0LL);
                        v22 = v100;
                        if ( v100 )
                        {
                          v100 = 0LL;
                          ((void (__fastcall *)(struct IShellFolder *))v22->lpVtbl->Release)(v22);
                        }
                        v23 = v92 == 0;
                        CoTaskMemFree(pv);
                        if ( v23 && v20 )
                        {
                          v102 = 0LL;
                          v25 = ReparseRelativeIDListInternal(v97, v20, v24, v96, 1, 0LL, (LPVOID *)&v102);
                          v26 = (ITEMIDLIST *)v102;
                          if ( v25 >= 0 )
                          {
                            if ( v79 )
                            {
                              if ( v102 )
                              {
                                p_cb = &v79->mkid.cb;
                                v28 = 2;
                                do
                                {
                                  v29 = *p_cb;
                                  if ( !*p_cb )
                                    break;
                                  v28 += v29;
                                  p_cb = (_WORD *)((char *)p_cb + v29);
                                }
                                while ( p_cb );
                                v30 = (unsigned int)(v28 - 2);
                                LODWORD(v92) = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v102, 0LL);
                                v81 = (unsigned int)(v92 + v30);
                                v31 = (ITEMIDLIST *)CoTaskMemAlloc(v81);
                                v10 = v31;
                                if ( v31 )
                                {
                                  memset_0(v31, 0, v81);
                                  memcpy_0(v10, v79, (unsigned int)v30);
                                  memcpy_0((char *)v10 + v30, v26, (unsigned int)v92);
                                }
                              }
                              else
                              {
                                v10 = ILClone(v79);
                              }
                            }
                            else if ( v102 )
                            {
                              v10 = ILClone(v102);
                            }
                            v98 = (struct _ITEMIDLIST_RELATIVE *)v10;
                          }
                          CoTaskMemFree(v26);
                        }
                      }
                    }
                  }
                }
              }
LABEL_54:
              v32 = v96;
              if ( v96 )
              {
                v96 = 0LL;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v32)[2])(v32);
              }
            }
          }
          v33 = v97;
          if ( v97 )
          {
            v97 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v33)[2])(v33);
          }
        }
        else if ( !(_DWORD)v92 || (v92 & 0x3000) != 0 )
        {
          SHILClone((const struct _ITEMIDLIST_RELATIVE *)v79, &v98);
          v10 = (ITEMIDLIST *)v98;
        }
      }
      CoTaskMemFree(0LL);
      v34 = 0LL;
      v35 = (ITEMIDLIST *)v4[2].lpVtbl;
      Srca = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v5 + 11);
      v36 = (const ITEMIDLIST *)*((_QWORD *)v5 + 1);
      v80 = (char *)v36;
      LODWORD(v92) = v4->lpVtbl;
      pv = 0LL;
      if ( v35 )
      {
        if ( ILIsEqual(v35, v36) )
        {
          if ( !(_DWORD)v92 || (v92 & 0x3000) != 0 )
          {
            SHILClone(Srca, (struct _ITEMIDLIST_RELATIVE **)&pv);
            v34 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          }
        }
        else
        {
          Size = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Size);
          if ( SHBindToObject(0LL, (LPCITEMIDLIST)v80, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&Size) >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
            if ( SHBindToObject(0LL, (LPCITEMIDLIST)Srca, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
            {
              v65 = ILIsParent(v80, v35, 0);
              if ( v65 )
              {
                v103 = 0LL;
                v67 = ReparseRelativeIDListInternal(
                        (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))Size,
                        v65,
                        v66,
                        (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))ppv,
                        1,
                        0LL,
                        (LPVOID *)&v103);
                v68 = v103;
                if ( v67 >= 0 )
                {
                  SHILCombine((const ITEMIDLIST *)Srca, (const ITEMIDLIST *)v103, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
                  v34 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
                }
                CoTaskMemFree(v68);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&Size);
        }
      }
      CoTaskMemFree(0LL);
      v37 = (int)v4->lpVtbl;
      if ( ((__int64)v4->lpVtbl & 0x20001) != 0 )
      {
        if ( !v10 || !v34 )
          goto LABEL_80;
      }
      else if ( !v10 )
      {
        if ( !v34 )
          goto LABEL_80;
        v38 = (ITEMIDLIST *)v4[1].lpVtbl;
LABEL_62:
        pidl = v38;
        if ( v34 )
          v39 = v34;
        else
          v39 = (const struct _ITEMIDLIST_ABSOLUTE *)v4[2].lpVtbl;
        v73 = (const ITEMIDLIST *)v39;
        if ( *((_DWORD *)v5 + 28) && *((_DWORD *)v5 + 30) == 5 && (v37 == 0x20000 || v37 == 16) )
        {
          if ( ILIsEqual(v38, *((LPCITEMIDLIST *)v5 + 11)) )
            goto LABEL_80;
          v38 = pidl;
          v39 = (const struct _ITEMIDLIST_ABSOLUTE *)v73;
        }
        if ( (HIDWORD(v4[3].lpVtbl) & 0x4000) == 0 || v37 != LODWORD(v4->lpVtbl) )
          goto LABEL_88;
        if ( v38 )
        {
          v40 = (char *)*((_QWORD *)v5 + 1);
          v81 = (size_t)v40;
          v41 = ILIsParent(v40, v38, 0);
          v38 = pidl;
          if ( v41 )
          {
            v42 = (const ITEMIDLIST *)ILCloneCB(pidl, (unsigned int)((_DWORD)v41 - (_DWORD)pidl));
            Srcb = &v42->mkid.cb;
            if ( v42 )
            {
              v43 = ILIsEqual(v42, (LPCITEMIDLIST)v40);
              if ( v43 )
              {
                v44 = 0;
                LODWORD(v92) = 0;
                v43 = 1;
                v45 = (unsigned int *)&unk_180502880;
                do
                {
                  if ( !v43 )
                    break;
                  if ( (v45[4] & 0xFFFFFFFE) != 0 )
                  {
                    v46 = (__int64 (__fastcall *)(unsigned __int16 *, size_t, __int64, __int64 (__fastcall *)(_WORD *, unsigned __int16 *)))*((_QWORD *)v45 + 1);
                    v47 = *v45;
                    if ( (char *)v46 == (char *)ILCompareHidden )
                    {
                      v48 = ILCompareHidden(Srcb, (unsigned __int16 *)v81, v47);
                    }
                    else if ( (char *)v46 == (char *)ILCompareHiddenString )
                    {
                      v48 = ILCompareHiddenString(Srcb, (unsigned __int16 *)v81, v47);
                    }
                    else if ( (char *)v46 == (char *)ILCompareHiddenStackData )
                    {
                      v48 = ILCompareHiddenStackData(Srcb, (unsigned __int16 *)v81);
                    }
                    else if ( (char *)v46 == (char *)ILCompareHiddenLibraryEnum )
                    {
                      v48 = ILCompareHiddenLibraryEnum(Srcb, (unsigned __int16 *)v81);
                    }
                    else
                    {
                      v48 = v46(Srcb, v81, v47, ILCompareHiddenStackData);
                    }
                    v49 = v48 == 0;
                    v44 = v92;
                    v43 = v49;
                  }
                  ++v44;
                  v45 += 6;
                  LODWORD(v92) = v44;
                }
                while ( v44 < 9 );
                v34 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
                v12 = 2;
                v4 = v84;
                v9 = 0;
                v5 = v82;
              }
              CoTaskMemFree(Srcb);
              if ( v43 )
                goto LABEL_80;
            }
            v38 = pidl;
          }
          v39 = (const struct _ITEMIDLIST_ABSOLUTE *)v73;
        }
        if ( !v39 )
        {
LABEL_88:
          v50 = (int)v4[3].lpVtbl;
          v51 = (int)v4->lpVtbl;
          v52 = *((_QWORD *)v5 + 6);
          LODWORD(v92) = v50;
          v74 = (CChangeNotify *)v52;
          if ( *(_DWORD *)(v52 + 128) )
          {
            memset_0(p, 0, 0x20uLL);
            v53 = v92;
            p[0] = v51;
            p[1] = 0x4000;
            v91 = v92;
            if ( pidl )
              v89 = ILClone(pidl);
            if ( v73 )
              v90 = ILClone(v73);
            if ( (*(_QWORD *)(v52 + 160) || (unsigned int)CDSA_Base<NOTIFYCALLBACKINFO>::Create(v52 + 160, 32LL))
              && (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v52 + 160, p) >= 0 )
            {
              v71 = *(_DWORD **)(v52 + 160);
              if ( v71 && *v71 == 1 )
                PostMessageW(*(HWND *)(v52 + 24), 0x40Au, 0LL, 0LL);
            }
            else
            {
              _ClearNotificationCallbackInfo(p, 0LL);
            }
            v38 = pidl;
          }
          else
          {
            v53 = v50;
          }
          if ( !v51 )
            goto LABEL_80;
          if ( (v51 & 0x600) != 0 )
            IsILShared((const struct _ITEMIDLIST_ABSOLUTE *)v38, 1);
          v54 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v56 = v54;
          if ( !v54 )
            goto LABEL_113;
          *(_DWORD *)v54 = v51;
          *((_QWORD *)v54 + 1) = 0LL;
          v57 = (struct _ITEMIDLIST_RELATIVE **)(v54 + 16);
          *((_DWORD *)v56 + 6) = v53;
          v58 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          *((_DWORD *)v56 + 7) = 0x4000;
          *v57 = 0LL;
          *((_DWORD *)v56 + 8) = 1;
          if ( pidl )
          {
            v59 = pidl;
            do
            {
              cb = v59->mkid.cb;
              if ( !v59->mkid.cb )
                break;
              v12 += cb;
              v59 = (ITEMIDLIST *)((char *)v59 + cb);
            }
            while ( v59 );
            v61 = v12;
            v62 = CoTaskMemAlloc(v12);
            if ( v62 )
            {
              Srcc = 0LL;
              if ( CoGetMalloc(1u, &v84) >= 0 )
              {
                Srcc = (void *)((__int64 (__fastcall *)(LPMALLOC, void *))v84->lpVtbl[2].QueryInterface)(v84, v62);
                ((void (__fastcall *)(LPMALLOC))v84->lpVtbl->Release)(v84);
              }
              memset_0(v62, 0, (size_t)Srcc);
              v63 = v61;
              v58 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
              memcpy_0(v62, pidl, v63);
            }
            else
            {
              v58 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
            }
            *((_QWORD *)v56 + 1) = v62;
            if ( !v62 )
              goto LABEL_182;
            v57 = (struct _ITEMIDLIST_RELATIVE **)(v56 + 16);
          }
          if ( v73 )
            v9 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)v73, v57);
          if ( v9 >= 0 )
          {
            if ( (v51 & 0xC0581E0) != 0 )
            {
              CChangeNotify::_AddGlobalEvent(v74, (struct CNotifyEvent *)v56);
            }
            else
            {
              CChangeNotify::_MatchAndNotify(v74, v58, (struct CNotifyEvent *)v56);
              if ( v73 )
                CChangeNotify::_MatchAndNotify(
                  v74,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v73,
                  (struct CNotifyEvent *)v56);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v56 + 1));
              CoTaskMemFree(*((LPVOID *)v56 + 2));
              CZeroInitNew::operator delete(v56);
            }
            v34 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            v10 = (ITEMIDLIST *)v98;
            goto LABEL_113;
          }
LABEL_182:
          CNotifyEvent::Release((CNotifyEvent *)v56);
LABEL_113:
          if ( (v51 & 0x80001000) == 0 && (v51 & 0x2381F) != 0 )
          {
            CChangeNotify::_ResetRelatedInterrupts(v74, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v55);
            if ( v73 )
              CChangeNotify::_ResetRelatedInterrupts(v74, (const struct _ITEMIDLIST_ABSOLUTE *)v73, v64);
          }
          if ( v51 == 0x4000000 && pidl && *(_DWORD *)pidl->mkid.abID == 12 )
            CChangeNotify::UpdateSpecialAlias(v74, *(_DWORD *)&pidl[2].mkid.cb);
          if ( (v51 & 0x3000) != 0
            && *((_QWORD *)v74 + 5)
            && SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v81) >= 0 )
          {
            CChangeNotify::_RefreshAliasesForLocation(v74, (struct IUnknown *)v81, 0);
            (*(void (__fastcall **)(size_t))(*(_QWORD *)v81 + 16LL))(v81);
          }
          goto LABEL_80;
        }
        if ( !(unsigned int)ILIsParentIncludingHidden(*((const struct _ITEMIDLIST_ABSOLUTE **)v5 + 1), v39) )
        {
          v38 = pidl;
          goto LABEL_88;
        }
LABEL_80:
        CoTaskMemFree(v10);
        CoTaskMemFree(v34);
        return;
      }
      v38 = v10;
      goto LABEL_62;
    }
    v69 = (struct _ITEMIDLIST_ABSOLUTE *)v4[1].lpVtbl;
    v70 = (struct _ITEMIDLIST_ABSOLUTE *)v4[2].lpVtbl;
    v94 = (__int64)v4->lpVtbl & 0x7FFFFFFF;
    LODWORD(v92) = -1;
    v83 = v69;
    v82 = v70;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v94) >= 0 )
    {
      if ( CAnyAlias::_OkayToNotifyTranslatedEvent(v5, (const struct CNotifyEvent *)v4, v94, v83, v82) )
        CChangeNotify::NotifyEvent(
          *((CChangeNotify **)v5 + 6),
          v94,
          0x4000,
          v83,
          (const ITEMIDLIST *)v82,
          (unsigned int)v4[3].lpVtbl);
      if ( v83 != (struct _ITEMIDLIST_ABSOLUTE *)v4[1].lpVtbl )
        CoTaskMemFree(v83);
      if ( v82 != (struct _ITEMIDLIST_ABSOLUTE *)v4[2].lpVtbl )
        CoTaskMemFree(v82);
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
    }
  }
}
