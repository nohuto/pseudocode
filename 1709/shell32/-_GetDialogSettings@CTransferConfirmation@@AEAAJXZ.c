/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180182ECC
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x18036D460 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180001FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x18018A3E8 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18036E5AC (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x18036F554 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x18036F628 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803700F8 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803703F8 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803710C0 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x18037115C (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  unsigned int v2; // ecx
  int v3; // edi
  _UNKNOWN **v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  _UNKNOWN **v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _UNKNOWN **v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // edx
  int v16; // eax
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  bool v32; // zf
  CTransferConfirmation *v33; // rcx
  LPVOID *p_pv; // r8
  int v35; // edx
  __int64 v36; // r8
  unsigned int FileOpFromSTGOP; // r10d
  int v38; // r11d
  __int64 v39; // r9
  __int64 v40; // rdx
  DWORD v41; // r14d
  int v42; // r15d
  int v43; // edx
  int v44; // r8d
  _DWORD *v45; // rcx
  int v46; // r12d
  __int64 v47; // rax
  __int64 v48; // rax
  int v49; // eax
  int v50; // esi
  __int64 v51; // rcx
  va_list *Arguments; // rdi
  unsigned __int16 v53; // r8
  signed int Error; // eax
  __int64 v55; // rdi
  int v56; // edx
  int v57; // esi
  int v58; // eax
  int v59; // r11d
  __int64 v60; // rdi
  int v61; // eax
  char *v62; // r8
  LPWSTR lpBuffer; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v69[5]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v70[128]; // [rsp+80h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  v2 = 0;
  *((_DWORD *)this + 30) = 4;
  v3 = -2147418113;
  v4 = &off_18052AB20;
  do
  {
    v5 = *(_QWORD *)((char *)this + 36) - *(_QWORD *)*v4;
    if ( !v5 )
      v5 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v4 + 1);
    if ( !v5 )
    {
      if ( (*((_BYTE *)this + 24) & 0x40) != 0 )
      {
        return (unsigned int)CTransferConfirmation::_GetElevatedDialogSettings(
                               this,
                               (const struct tagDLGINFO *)(&off_18052AB20 + 7 * v2));
      }
      else
      {
        v60 = 56LL * v2;
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18052AB20 + v60 + 8));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&off_18052AB20 + v60 + 12),
          *(_DWORD *)((char *)&off_18052AB20 + v60 + 16),
          *(_DWORD *)((char *)&off_18052AB20 + v60 + 24),
          *(enum SHSTOCKICONID *)((char *)&off_18052AB20 + v60 + 20));
        if ( *(_DWORD *)((char *)&off_18052AB20 + v60 + 28) )
          CTransferConfirmation::_AddStatus(this);
        v35 = *(_DWORD *)((char *)&off_18052AB20 + v60 + 32);
        v62 = (char *)&off_18052AB20 + 36;
LABEL_96:
        p_pv = (LPVOID *)&v62[v60];
LABEL_97:
        v33 = this;
        return (unsigned int)CTransferConfirmation::_AddItems(v33, v35, (const struct CONFIRM_ITEM_INFO *)p_pv);
      }
    }
    ++v2;
    v4 += 7;
  }
  while ( v2 < 0x38 );
  v6 = 0LL;
  v7 = &off_18052AA00;
  do
  {
    v8 = *(_QWORD *)((char *)this + 36) - *(_QWORD *)*v7;
    if ( !v8 )
      v8 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v7 + 1);
    if ( !v8 )
    {
      v60 = 48 * v6;
      CTransferConfirmation::_SetDialog(this, *((_DWORD *)&off_18052AA00 + 12 * v6 + 2));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_18052AA00 + v60 + 12),
        *(_DWORD *)((char *)&off_18052AA00 + v60 + 16),
        v61,
        (enum SHSTOCKICONID)-1);
      v35 = *(_DWORD *)((char *)&off_18052AA00 + v60 + 28);
      v62 = (char *)(&off_18052AA00 + 4);
      goto LABEL_96;
    }
    v6 = (unsigned int)(v6 + 1);
    v7 += 6;
  }
  while ( (unsigned int)v6 < 6 );
  v9 = 0LL;
  v10 = &off_18052A8E0;
  do
  {
    v11 = *(_QWORD *)((char *)this + 36) - *(_QWORD *)*v10;
    if ( !v11 )
      v11 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v10 + 1);
    if ( !v11 )
    {
      v55 = 9 * v9;
      v56 = *((_DWORD *)&off_18052A8E0 + 18 * v9 + 2);
      v57 = *((_DWORD *)&off_18052A8E0 + 18 * v9 + 4);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v56 = *((_DWORD *)&off_18052A8E0 + 18 * v9 + 10);
      CTransferConfirmation::_SetDialog(this, v56);
      CTransferConfirmation::_SetResources(this, v59, v57, v58, (enum SHSTOCKICONID)-1);
      v35 = *((_DWORD *)&off_18052A8E0 + 2 * v55 + 12);
      p_pv = (LPVOID *)((char *)&off_18052A8E0 + 8 * v55 + 52);
      goto LABEL_97;
    }
    v9 = (unsigned int)(v9 + 1);
    v10 += 9;
  }
  while ( (unsigned int)v9 < 4 );
  v12 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_MULTIPLE;
  if ( !v12 )
    v12 = *(_QWORD *)((char *)this + 44);
  if ( !v12 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 144, v13 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  v14 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( !v14 )
    v14 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v14 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    v15 = 16792;
    v17 = 16710;
    v18 = v16 != 0 ? 16800 : 16855;
LABEL_55:
    CTransferConfirmation::_SetResources(this, v15, v17, v18, (enum SHSTOCKICONID)-1);
    return 0;
  }
  v19 = *(_QWORD *)((char *)this + 36) - STCONFIRM_UNEXPECTED_ERROR;
  if ( !v19 )
    v19 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_UNEXPECTED_ERROR + 1);
  if ( !v19 )
    goto LABEL_62;
  v20 = *(_QWORD *)((char *)this + 36) - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
  if ( !v20 )
    v20 = *(_QWORD *)((char *)this + 44);
  if ( v20 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v9, 3u);
    v22 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
    if ( !v22 )
      v22 = *(_QWORD *)((char *)this + 44);
    if ( !v22 )
    {
      CTransferConfirmation::_SetDialog(this, 16976);
      *((_DWORD *)this + 6) &= 0xFFFFFFD7;
      CTransferConfirmation::_SetResources(this, 16979, 0, 16981, (enum SHSTOCKICONID)-1);
      return 0;
    }
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v21, 3u);
    v24 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFILE;
    if ( !v24 )
      v24 = *(_QWORD *)((char *)this + 44);
    if ( !v24 )
    {
      CTransferConfirmation::_SetDialog(this, 16976);
      *((_DWORD *)this + 6) &= 0xFFFFFFD7;
      CTransferConfirmation::_SetResources(this, 16877, 0, 16980, (enum SHSTOCKICONID)-1);
      return 0;
    }
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v23, 3u);
    v26 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFOLDER;
    if ( !v26 )
      v26 = *(_QWORD *)((char *)this + 44);
    if ( !v26 )
    {
      CTransferConfirmation::_SetDialog(this, 16976);
      *((_DWORD *)this + 6) &= 0xFFFFFFD7;
      CTransferConfirmation::_SetResources(this, 16884, 0, 16982, (enum SHSTOCKICONID)-1);
      return 0;
    }
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v25, 3u);
    v28 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
    if ( !v28 )
      v28 = *(_QWORD *)((char *)this + 44);
    if ( !v28 )
    {
      CTransferConfirmation::_SetDialog(this, 16976);
      v15 = 16979;
      v17 = 16710;
      v18 = 16983;
LABEL_54:
      *((_DWORD *)this + 6) &= 0xFFFFFFD7;
      goto LABEL_55;
    }
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v27, 3u);
    v30 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
    if ( !v30 )
      v30 = *(_QWORD *)((char *)this + 44);
    if ( !v30 )
    {
      CTransferConfirmation::_SetDialog(this, 16899);
      v15 = 16877;
      v18 = 16977;
      v17 = 16777;
      goto LABEL_54;
    }
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v29, 3u);
    v31 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( !v31 )
      v31 = *(_QWORD *)((char *)this + 44);
    if ( !v31 )
    {
      CTransferConfirmation::_SetDialog(this, 16899);
      v15 = 16884;
      v17 = 16715;
      v18 = 16984;
      goto LABEL_54;
    }
    CTransferConfirmation::_SetDialog(this, 16896);
    CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
    v3 = 0;
    if ( *((_QWORD *)this + 8) )
    {
      pv = 0LL;
      v67 = 0LL;
      v32 = *((_QWORD *)this + 9) == 0LL;
      goto LABEL_59;
    }
  }
  else
  {
LABEL_62:
    FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 7));
    v40 = *(_QWORD *)((char *)this + 36) - v39;
    if ( !v40 )
      v40 = *(_QWORD *)((char *)this + 44) - v36;
    v41 = *((_DWORD *)this + 20);
    v32 = v40 == 0;
    v42 = FileOpFromSTGOP + 17120;
    v43 = FileOpFromSTGOP + 17128;
    v44 = v38;
    v45 = dword_180585DF0;
    v46 = 8 * v32 + 16896;
    v47 = 0LL;
    while ( v41 != *v45 )
    {
      v47 = (unsigned int)(v38 + v47);
      v45 += 4;
      if ( (unsigned int)v47 >= 0x36 )
        goto LABEL_69;
    }
    v48 = 2 * v47;
    v44 = 0;
    v46 = dword_180585DF0[2 * v48 + 1];
    v42 = dword_180585DF0[2 * v48 + 2];
    v43 = dword_180585DF0[2 * v48 + 3];
LABEL_69:
    v49 = *((_DWORD *)this + 8);
    if ( v49 )
      v42 = v43;
    v50 = FileOpFromSTGOP + (v49 != 0 ? 16881 : 16874);
    if ( v44 )
    {
      ShipAssert(2049LL, v41);
      v51 = *((_QWORD *)this + 9);
      Arguments = 0LL;
      v69[0] = &pszStart;
      pv = 0LL;
      v69[1] = &pszStart;
      v69[2] = &pszStart;
      v69[3] = &pszStart;
      v69[4] = &pszStart;
      if ( (v51 || (v51 = *((_QWORD *)this + 8)) != 0)
        && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v51 + 40LL))(v51, 2147684353LL, &pv) >= 0 )
      {
        Arguments = (va_list *)v69;
        v69[0] = pv;
      }
      if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v41, 0, Buffer, 0, Arguments)
        || (v3 = TResourceStringAllocCopyEx<unsigned short *>(
                   hinst,
                   16874LL,
                   v53,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                   lpBuffer,
                   (char *)Buffer),
            v3 >= 0) )
      {
        if ( LoadStringW(hinst, 0x41E9u, v70, 128) )
          Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                    (char *)this + 224,
                    v70,
                    v41,
                    *(_QWORD *)Buffer);
        else
          Error = ResultFromKnownLastError();
        v3 = Error;
        LocalFree(*(HLOCAL *)Buffer);
      }
      CoTaskMemFree(pv);
    }
    CTransferConfirmation::_SetDialog(this, v46);
    CTransferConfirmation::_SetResources(this, v50, 0, v42, (enum SHSTOCKICONID)-1);
    if ( *((_QWORD *)this + 8) )
    {
      pv = 0LL;
      v67 = 0LL;
      v32 = *((_QWORD *)this + 9) == 0LL;
LABEL_59:
      v33 = this;
      p_pv = &pv;
      if ( v32 )
        v35 = 1;
      else
        v35 = 2;
      return (unsigned int)CTransferConfirmation::_AddItems(v33, v35, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
  }
  return (unsigned int)v3;
}
