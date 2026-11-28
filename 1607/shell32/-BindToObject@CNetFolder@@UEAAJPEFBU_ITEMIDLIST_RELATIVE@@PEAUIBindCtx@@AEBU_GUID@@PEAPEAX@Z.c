/*
 * XREFs of ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810
 * Callers:
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     ?BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D3C50 (-BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803D4800 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801022A0 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F330 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x18017EB30 (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184DB4 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ??0CFSFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18019A530 (--0CFSFolder@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18019BD70 (-InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterObjectParam_7 @ 0x1803D3BE8 (BindCtx_RegisterObjectParam_7.c)
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x1803D6780 (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
 *     SHILCombineParentAndFirst @ 0x1804F20BC (SHILCombineParentAndFirst.c)
 */

__int64 __fastcall CNetFolder::BindToObject(
        unsigned __int16 **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  unsigned __int16 v8; // dx
  char v9; // cl
  unsigned __int16 *v10; // r12
  const struct _ITEMIDLIST_RELATIVE *v11; // r15
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ebx
  unsigned __int16 v14; // cx
  unsigned int v15; // eax
  ITEMIDLIST *v16; // rax
  ITEMIDLIST *v17; // r14
  CNetFolder *v18; // r10
  char v19; // r13
  unsigned int v20; // r8d
  const struct _ITEMIDLIST_RELATIVE *v21; // r13
  __int64 v22; // rdi
  char v23; // al
  unsigned __int16 *v24; // rax
  unsigned int v25; // r8d
  unsigned __int16 *lpAccessName; // rdi
  const WCHAR *v27; // r8
  size_t *v28; // r8
  __int64 v29; // rdx
  char *v30; // r8
  DWORD v31; // ecx
  bool v32; // zf
  struct IBindCtx *v33; // r13
  struct IBindCtx *v34; // rbx
  CFSFolder *v35; // rax
  CFSFolder *v36; // rax
  CFSFolder *v37; // rdi
  CFSFolder *v38; // rcx
  int (*v39)(CFSFolder *__hidden, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *); // r10
  int v40; // eax
  CAggregatedUnknown::CUnkInner *v41; // rcx
  int v42; // eax
  CAggregatedUnknown::CUnkInner *v43; // rcx
  CNetFolder *v44; // rcx
  int (*v45)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **); // rax
  int v46; // eax
  char v48; // r15
  CNetFolder *v49; // r13
  unsigned int v50; // r8d
  const struct _ITEMIDLIST_RELATIVE *v51; // rdi
  __int64 v52; // rbx
  char v53; // al
  __int64 v54; // rdx
  __int64 v55; // r8
  struct IBindCtx *v56; // r13
  CFSFolder *v57; // rax
  CFSFolder *v58; // rax
  CFSFolder *v59; // rdi
  CFSFolder *v60; // rcx
  int (*v61)(CFSFolder *__hidden, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *); // r10
  int v62; // eax
  CAggregatedUnknown::CUnkInner *v63; // rcx
  int Interface; // eax
  CAggregatedUnknown::CUnkInner *v65; // rcx
  CNetFolder *v66; // rcx
  WCHAR *szNetworkProvider; // rax
  WCHAR v68; // cx
  int v69; // eax
  DWORD v70; // eax
  __int64 v71; // rax
  char v72; // dl
  const CHAR *v73; // rcx
  __int64 v74; // rax
  const CHAR *v75; // r13
  __int64 v76; // rax
  LPCWSTR *v77; // r13
  int v78; // edi
  DWORD v79; // ecx
  int v80; // edi
  const unsigned __int16 *v81; // rbx
  unsigned int v82; // r8d
  const unsigned __int16 *v83; // rax
  int v84; // eax
  int v85; // edi
  const unsigned __int16 *Provider; // rbx
  unsigned int v87; // r8d
  const unsigned __int16 *v88; // rax
  DWORD dwFlags[2]; // [rsp+20h] [rbp-E0h]
  CNetFolder *v91; // [rsp+48h] [rbp-B8h]
  CNetFolder *v93; // [rsp+68h] [rbp-98h] BYREF
  CFSFolder *v94; // [rsp+70h] [rbp-90h] BYREF
  _NETRESOURCEW NetResource; // [rsp+78h] [rbp-88h] BYREF
  _PERSIST_FOLDER_TARGET_INFO v96; // [rsp+B0h] [rbp-50h] BYREF
  DWORD BufferSize; // [rsp+4D0h] [rbp+3D0h] BYREF
  DWORD lpBufferSize; // [rsp+4D4h] [rbp+3D4h] BYREF
  DWORD Result; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned __int16 v100[264]; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned __int16 v101[264]; // [rsp+6F0h] [rbp+5F0h] BYREF

  v93 = (CNetFolder *)this;
  *a5 = 0LL;
  v7 = -2147024809;
  if ( !a2 )
    return 2147942487LL;
  v8 = *(_WORD *)a2;
  if ( v8 < 3u )
    return 2147942487LL;
  v9 = *((_BYTE *)a2 + 2);
  if ( (v9 & 0x70) != 0x40 || (v9 & 0xF) == 3 && *((_BYTE *)a2 + 3) == 2 )
    return 2147942487LL;
  v10 = this[12];
  v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + v8);
  if ( !v10 )
    return (unsigned int)v7;
  v12 = this[12];
  v13 = 2;
  do
  {
    v14 = *v12;
    if ( !*v12 )
      break;
    v13 += v14;
    v12 = (unsigned __int16 *)((char *)v12 + v14);
  }
  while ( v12 );
  v15 = v13 + (_DWORD)v11 - (_DWORD)a2;
  if ( v15 >= v13 )
  {
    v16 = (ITEMIDLIST *)CoTaskMemAlloc(v15);
    v17 = v16;
    if ( v16 )
      memset_0(v16, 0, v13 + (_DWORD)v11 - (_DWORD)a2);
    if ( !v17 )
      return (unsigned int)-2147024882;
    memcpy_0(v17, v10, v13 - 2);
    memcpy_0((char *)v17 + v13 - 2, a2, (unsigned int)((_DWORD)v11 - (_DWORD)a2));
    v18 = v93;
    v7 = 0;
    if ( *((_DWORD *)v93 + 28) )
    {
      v69 = SHILCombineParentAndFirst(*((void **)v93 + 13), a2);
      v18 = v93;
      v7 = v69;
    }
    if ( v7 < 0 )
    {
LABEL_54:
      CoTaskMemFree(v17);
      return (unsigned int)v7;
    }
    if ( !v11 || !*(_WORD *)v11 )
    {
      v48 = *((_BYTE *)a2 + 2);
      v49 = (CNetFolder *)((char *)v18 - 48);
      if ( v48 >= 0 )
      {
        v85 = *((_BYTE *)a2 + 4) & 0x20;
        Provider = CNetFolder::_GetProvider((CNetFolder *)((char *)v18 - 48), a2, (char *)v101);
        v88 = CNetFolder::_CopyResName(a2, v100, v87);
        v7 = CNetFolder::s_CreateAndInit(
               (const struct _ITEMIDLIST_ABSOLUTE *)v17,
               0LL,
               v85,
               v48 & 0xF,
               v88,
               Provider,
               a4,
               a5);
      }
      else
      {
        memset_0(v96.szTargetParsingName, 0, 0x418uLL);
        v96.csidl = -1;
        v96.dwAttributes = 16;
        v51 = a2;
        v96.pidlTargetFolder = v17;
        v96.szTargetParsingName[0] = 0;
        v52 = 260LL;
        while ( v51 && *(_WORD *)v51 )
        {
          v53 = *((_BYTE *)v51 + 2);
          if ( v53 < 0 )
          {
            CNetFolder::_GetPathForShare(v49, v51, (char *)v96.szTargetParsingName);
            break;
          }
          if ( (v53 & 0xF) == 7 )
            StringCchCopyW((char *)v96.szTargetParsingName, 260LL, (char *)L"EntireNetwork");
          else
            CNetFolder::_CopyResName(v51, v96.szTargetParsingName, v50);
          v51 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v51 + *(unsigned __int16 *)v51);
        }
        v96.szNetworkProvider[0] = 0;
        if ( !CNetFolder::_CopyProviderName(a2, v96.szNetworkProvider, v50) )
        {
          v54 = *((_QWORD *)v49 + 21);
          if ( v54 )
          {
            v54 -= (__int64)v96.szNetworkProvider;
            szNetworkProvider = v96.szNetworkProvider;
            while ( v52 != -2147483386 )
            {
              v68 = *(WCHAR *)((char *)szNetworkProvider + v54);
              if ( !v68 )
                break;
              *szNetworkProvider++ = v68;
              if ( !--v52 )
              {
                --szNetworkProvider;
                break;
              }
            }
            *szNetworkProvider = 0;
          }
        }
        v32 = (*((_BYTE *)a2 + 4) & 0x20) == 0;
        v56 = a3;
        v93 = 0LL;
        if ( !v32 && (int)BindCtx_RegisterObjectParam_7(a3, v54, v55, &v93) >= 0 )
          v56 = (struct IBindCtx *)v93;
        *a5 = 0LL;
        v57 = (CFSFolder *)operator new(0x3A0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v57 && (v58 = CFSFolder::CFSFolder(v57, 0LL), (v59 = v58) != 0LL) )
        {
          v60 = (CFSFolder *)((char *)v58 + 72);
          v61 = *(int (**)(CFSFolder *__hidden, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *))(*((_QWORD *)v58 + 9) + 48LL);
          if ( v61 == CFSFolder::InitializeEx )
            v62 = CFSFolder::InitializeEx(v60, v56, (const struct _ITEMIDLIST_ABSOLUTE *)v17, &v96);
          else
            v62 = ((__int64 (__fastcall *)(CFSFolder *, struct IBindCtx *, ITEMIDLIST *, _PERSIST_FOLDER_TARGET_INFO *))v61)(
                    v60,
                    v56,
                    v17,
                    &v96);
          v7 = v62;
          if ( v62 >= 0 )
          {
            v63 = (CFSFolder *)((char *)v59 + 8);
            if ( **((__int64 (__fastcall ***)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v59 + 1) == CAggregatedUnknown::CUnkInner::QueryInterface )
              Interface = CAggregatedUnknown::CUnkInner::QueryInterface(v63, a4, a5);
            else
              Interface = (**((__int64 (__fastcall ***)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v59
                            + 1))(
                            v63,
                            a4,
                            a5);
            v7 = Interface;
          }
          v65 = (CFSFolder *)((char *)v59 + 8);
          if ( *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*((_QWORD *)v59 + 1) + 16LL) == CAggregatedUnknown::CUnkInner::Release )
            CAggregatedUnknown::CUnkInner::Release(v65);
          else
            (*(void (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*((_QWORD *)v59 + 1) + 16LL))(v65);
        }
        else
        {
          v7 = -2147024882;
        }
        v66 = v93;
        v93 = 0LL;
        if ( v66 )
          (*(void (__fastcall **)(CNetFolder *))(*(_QWORD *)v66 + 16LL))(v66);
      }
      goto LABEL_53;
    }
    v19 = *((_BYTE *)a2 + 2);
    v91 = (CNetFolder *)((char *)v18 - 48);
    if ( v19 >= 0 )
    {
      v80 = *((_BYTE *)a2 + 4) & 0x20;
      v81 = CNetFolder::_GetProvider((CNetFolder *)((char *)v18 - 48), a2, (char *)v100);
      v83 = CNetFolder::_CopyResName(a2, v101, v82);
      v84 = CNetFolder::s_CreateAndInit(
              (const struct _ITEMIDLIST_ABSOLUTE *)v17,
              0LL,
              v80,
              v19 & 0xF,
              v83,
              v81,
              &GUID_000214e6_0000_0000_c000_000000000046,
              (void **)&v94);
      v33 = a3;
      v7 = v84;
LABEL_49:
      if ( v7 >= 0 )
      {
        v45 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v94 + 40LL);
        if ( v45 == CFSFolder::BindToObject )
          v46 = CFSFolder::BindToObject(v94, v11, v33, a4, a5);
        else
          v46 = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))v45)(
                  v94,
                  v11,
                  v33,
                  a4,
                  a5);
        v7 = v46;
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v94 + 16LL))(v94);
      }
LABEL_53:
      CoTaskMemFree(0LL);
      goto LABEL_54;
    }
    memset_0(v96.szTargetParsingName, 0, 0x418uLL);
    v96.dwAttributes = 16;
    v21 = a2;
    v22 = -1LL;
    v96.pidlTargetFolder = v17;
    v96.szTargetParsingName[0] = 0;
    v96.csidl = -1;
    while ( v21 && *(_WORD *)v21 )
    {
      v23 = *((_BYTE *)v21 + 2);
      if ( v23 < 0 )
      {
        v96.szTargetParsingName[0] = 0;
        v24 = (unsigned __int16 *)LocalAlloc(0x40u, 0x618uLL);
        lpAccessName = v24;
        if ( v24 )
        {
          CNetFolder::_CopyResName(v21, v24 + 260, v25);
          v27 = (const WCHAR *)*((_QWORD *)v91 + 22);
          if ( v27 )
          {
            PathCchCombine(lpAccessName + 520, 0x104uLL, v27, lpAccessName + 260);
            if ( PathIsUNCW(lpAccessName + 520) )
              StringCopyWorkerW_1(v96.szTargetParsingName, 0x104uLL, v28, lpAccessName + 520, *(size_t *)dwFlags);
            else
              lpAccessName[520] = 0;
          }
          else if ( PathIsUNCW(lpAccessName + 260) )
          {
            StringCchCopyW((char *)v96.szTargetParsingName, 260LL, (char *)lpAccessName + 520);
          }
          if ( !v96.szTargetParsingName[0] )
          {
            AcquireSRWLockShared(&g_srwJunctionNameLock);
            if ( !lstrcmpiW(g_szLastAttemptedJunctionName, lpAccessName + 260) )
              StringCchCopyW((char *)v96.szTargetParsingName, 260LL, (char *)g_szLastResolvedJunctionName);
            ReleaseSRWLockShared(&g_srwJunctionNameLock);
            if ( !v96.szTargetParsingName[0] )
            {
              memset_0(&NetResource, 0, sizeof(NetResource));
              NetResource.lpRemoteName = lpAccessName + 260;
              NetResource.lpProvider = (LPWSTR)CNetFolder::_GetProvider(v91, v21, (char *)lpAccessName + 1040);
              NetResource.dwType = *((unsigned __int8 *)v21 + 3);
              v70 = *((_BYTE *)v21 + 4) & 0xF;
              lpBufferSize = 260;
              NetResource.dwUsage = v70;
              NetResource.dwDisplayType = *((_BYTE *)v21 + 2) & 0xF;
              if ( WNetUseConnectionW(0LL, &NetResource, 0LL, 0LL, 4u, lpAccessName, &lpBufferSize, &Result)
                || !*lpAccessName )
              {
                StringCchCopyW((char *)v96.szTargetParsingName, 260LL, (char *)lpAccessName + 520);
              }
              else
              {
                StringCchCopyW((char *)v96.szTargetParsingName, 260LL, (char *)lpAccessName);
                AcquireSRWLockExclusive(&g_srwJunctionNameLock);
                StringCchCopyW((char *)g_szLastAttemptedJunctionName, 260LL, (char *)lpAccessName + 520);
                StringCchCopyW((char *)g_szLastResolvedJunctionName, 260LL, (char *)lpAccessName);
                ReleaseSRWLockExclusive(&g_srwJunctionNameLock);
              }
            }
          }
          LocalFree(lpAccessName);
        }
        v22 = -1LL;
        break;
      }
      if ( (v23 & 0xF) == 7 )
        StringCchCopyW((char *)v96.szTargetParsingName, 260LL, (char *)L"EntireNetwork");
      else
        CNetFolder::_CopyResName(v21, v96.szTargetParsingName, v20);
      v21 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + *(unsigned __int16 *)v21);
    }
    v96.szNetworkProvider[0] = 0;
    if ( CNetFolder::_ValidateIDNetResource(a2) && *((char *)a2 + 4) < 0 )
    {
      v31 = *(unsigned __int16 *)((char *)a2 + *(unsigned __int16 *)a2 - 2) << 16;
      BufferSize = 260;
      if ( v31 - 1 <= 0x14FFFF && !WNetGetProviderNameW(v31, v96.szNetworkProvider, &BufferSize) )
      {
LABEL_35:
        v32 = (*((_BYTE *)a2 + 4) & 0x20) == 0;
        v33 = a3;
        v93 = 0LL;
        if ( v32 )
        {
          v34 = a3;
        }
        else
        {
          v34 = a3;
          if ( (int)BindCtx_RegisterObjectParam_7(a3, v29, v30, &v93) >= 0 )
            v34 = (struct IBindCtx *)v93;
        }
        v94 = 0LL;
        v35 = (CFSFolder *)operator new(0x3A0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v35 && (v36 = CFSFolder::CFSFolder(v35, 0LL), (v37 = v36) != 0LL) )
        {
          v38 = (CFSFolder *)((char *)v36 + 72);
          v39 = *(int (**)(CFSFolder *__hidden, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *))(*((_QWORD *)v36 + 9) + 48LL);
          if ( v39 == CFSFolder::InitializeEx )
            v40 = CFSFolder::InitializeEx(v38, v34, (const struct _ITEMIDLIST_ABSOLUTE *)v17, &v96);
          else
            v40 = ((__int64 (__fastcall *)(CFSFolder *, struct IBindCtx *, ITEMIDLIST *, _PERSIST_FOLDER_TARGET_INFO *))v39)(
                    v38,
                    v34,
                    v17,
                    &v96);
          v7 = v40;
          if ( v40 >= 0 )
          {
            v41 = (CFSFolder *)((char *)v37 + 8);
            if ( **((__int64 (__fastcall ***)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v37 + 1) == CAggregatedUnknown::CUnkInner::QueryInterface )
              v42 = CAggregatedUnknown::CUnkInner::QueryInterface(
                      v41,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)&v94);
            else
              v42 = (**((__int64 (__fastcall ***)(CAggregatedUnknown::CUnkInner *, GUID *, CFSFolder **))v37 + 1))(
                      v41,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v94);
            v7 = v42;
          }
          v43 = (CFSFolder *)((char *)v37 + 8);
          if ( *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*((_QWORD *)v37 + 1) + 16LL) == CAggregatedUnknown::CUnkInner::Release )
            CAggregatedUnknown::CUnkInner::Release(v43);
          else
            (*(void (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*((_QWORD *)v37 + 1) + 16LL))(v43);
        }
        else
        {
          v7 = -2147024882;
        }
        v44 = v93;
        v93 = 0LL;
        if ( v44 )
          (*(void (__fastcall **)(CNetFolder *))(*(_QWORD *)v44 + 16LL))(v44);
        goto LABEL_49;
      }
      BufferSize = 260;
      v71 = -1LL;
      do
        ++v71;
      while ( *((_BYTE *)a2 + v71 + 5) );
      v72 = *((_BYTE *)a2 + 4);
      v73 = (char *)a2 + v71 + 6;
      if ( (v72 & 0x10) != 0 )
      {
        v74 = -1LL;
        do
          v32 = v73[++v74] == 0;
        while ( !v32 );
        v75 = &v73[v74 + 1];
        if ( (v72 & 0x40) != 0 )
        {
          do
            ++v22;
          while ( v75[v22] );
          v75 += v22 + 1;
        }
        v76 = ualstrlenW(v75);
        ualstrcpynW(v96.szNetworkProvider, &v75[2 * v76 + 2]);
      }
      else
      {
        SHAnsiToUnicode(v73, v96.szNetworkProvider, 260);
      }
      v77 = (LPCWSTR *)&off_1805B5300;
      v78 = 0;
      while ( lstrcmpW(v96.szNetworkProvider, *v77) )
      {
        ++v78;
        v77 += 2;
        if ( (unsigned __int64)v78 >= 2 )
          goto LABEL_83;
      }
      v79 = *((unsigned __int16 *)&off_1805B5300 + 8 * v78 + 4) << 16;
      if ( v79 - 1 <= 0x14FFFF )
      {
        v96.szNetworkProvider[0] = 0;
        WNetGetProviderNameW(v79, v96.szNetworkProvider, &BufferSize);
      }
    }
LABEL_83:
    if ( !v96.szNetworkProvider[0] )
    {
      v30 = (char *)*((_QWORD *)v91 + 21);
      if ( v30 )
        StringCchCopyW((char *)v96.szNetworkProvider, 260LL, v30);
    }
    goto LABEL_35;
  }
  return 2147942934LL;
}
