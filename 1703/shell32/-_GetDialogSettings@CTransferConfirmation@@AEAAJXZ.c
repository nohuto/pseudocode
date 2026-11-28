/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180185594
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x18036F180 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x18018CB38 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803702CC (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180371214 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803712E8 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180371DB8 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803720B8 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x180372D40 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x180372DDC (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  int v2; // edi
  unsigned int v3; // ecx
  _QWORD *v4; // r9
  _UNKNOWN **v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // ecx
  _UNKNOWN **v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ecx
  _UNKNOWN **v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  LPVOID *p_pv; // r8
  CTransferConfirmation *v20; // rcx
  int v21; // edx
  unsigned int FileOpFromSTGOP; // r13d
  const void *v23; // r9
  int v24; // eax
  DWORD v25; // r14d
  bool v26; // cf
  int v27; // r12d
  int v28; // edx
  __int64 v29; // rax
  int v30; // r8d
  _DWORD *v31; // rcx
  int v32; // r15d
  __int64 v33; // rax
  int v34; // eax
  int v35; // esi
  __int64 v36; // rcx
  va_list *Arguments; // rdi
  unsigned __int16 v38; // r8
  signed int Error; // eax
  __int64 v40; // rdi
  int v41; // edx
  int v42; // esi
  int v43; // eax
  int v44; // r11d
  __int64 v45; // rdi
  int v46; // eax
  char *v47; // r8
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+50h] [rbp-B8h]
  WCHAR Buffer[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v54[5]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR v55[128]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 30) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 36);
  v5 = &off_18052B7E0;
  do
  {
    v6 = *v4 - *(_QWORD *)*v5;
    if ( *v4 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v5 + 1);
    if ( !v6 )
    {
      if ( (*((_BYTE *)this + 24) & 0x40) != 0 )
      {
        return (unsigned int)CTransferConfirmation::_GetElevatedDialogSettings(
                               this,
                               (const struct tagDLGINFO *)(&off_18052B7E0 + 7 * v3));
      }
      else
      {
        v45 = 56LL * v3;
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18052B7E0 + v45 + 8));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&off_18052B7E0 + v45 + 12),
          *(_DWORD *)((char *)&off_18052B7E0 + v45 + 16),
          *(_DWORD *)((char *)&off_18052B7E0 + v45 + 24),
          *(enum SHSTOCKICONID *)((char *)&off_18052B7E0 + v45 + 20));
        if ( *(_DWORD *)((char *)&off_18052B7E0 + v45 + 28) )
          CTransferConfirmation::_AddStatus(this);
        v21 = *(_DWORD *)((char *)&off_18052B7E0 + v45 + 32);
        v47 = (char *)&off_18052B7E0 + 36;
LABEL_68:
        p_pv = (LPVOID *)&v47[v45];
LABEL_69:
        v20 = this;
        return (unsigned int)CTransferConfirmation::_AddItems(v20, v21, (const struct CONFIRM_ITEM_INFO *)p_pv);
      }
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_18052B5A0;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v45 = 48LL * v7;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18052B5A0 + v45 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_18052B5A0 + v45 + 12),
        *(_DWORD *)((char *)&off_18052B5A0 + v45 + 16),
        v46,
        (enum SHSTOCKICONID)-1);
      v21 = *(_DWORD *)((char *)&off_18052B5A0 + v45 + 28);
      v47 = (char *)(&off_18052B5A0 + 4);
      goto LABEL_68;
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 6 );
  v10 = 0;
  v11 = &off_18052B6C0;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v40 = 9LL * v10;
      v41 = *((_DWORD *)&off_18052B6C0 + 18 * v10 + 2);
      v42 = *((_DWORD *)&off_18052B6C0 + 18 * v10 + 4);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v41 = *((_DWORD *)&off_18052B6C0 + 18 * v10 + 10);
      CTransferConfirmation::_SetDialog(this, v41);
      CTransferConfirmation::_SetResources(this, v44, v42, v43, (enum SHSTOCKICONID)-1);
      v21 = *((_DWORD *)&off_18052B6C0 + 2 * v40 + 12);
      p_pv = (LPVOID *)((char *)&off_18052B6C0 + 8 * v40 + 52);
      goto LABEL_69;
    }
    ++v10;
    v11 += 9;
  }
  while ( v10 < 4 );
  v13 = *v4 - STCONFIRM_RECYCLE_MULTIPLE;
  if ( *v4 == STCONFIRM_RECYCLE_MULTIPLE )
    v13 = *(_QWORD *)((char *)this + 44);
  if ( !v13 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 144, v14 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  v15 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( *v4 == (_QWORD)STCONFIRM_PERMANENTDELETE_MULTIPLE )
    v15 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v15 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v16 != 0 ? 16800 : 16855, (enum SHSTOCKICONID)-1);
    return 0;
  }
  v17 = *v4 - STCONFIRM_UNEXPECTED_ERROR;
  if ( *v4 == (_QWORD)STCONFIRM_UNEXPECTED_ERROR )
    v17 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_UNEXPECTED_ERROR + 1);
  if ( v17 )
  {
    v18 = *v4 - STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR;
    if ( *v4 == STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR )
      v18 = *(_QWORD *)((char *)this + 44);
    if ( v18 )
    {
      CTransferConfirmation::_SetDialog(this, 16896);
      CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
      v2 = 0;
      if ( !*((_QWORD *)this + 8) )
        return (unsigned int)v2;
      p_pv = &pv;
      pv = 0LL;
      v20 = this;
      v52 = 0LL;
      if ( *((_QWORD *)this + 9) )
        goto LABEL_33;
      v21 = 1;
      return (unsigned int)CTransferConfirmation::_AddItems(v20, v21, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
  }
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 7));
  v24 = memcmp_0(v23, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR, 0x10uLL);
  v25 = *((_DWORD *)this + 20);
  v26 = v24 != 0;
  v27 = FileOpFromSTGOP + 17120;
  v28 = FileOpFromSTGOP + 17128;
  v29 = 0LL;
  v30 = 1;
  v31 = dword_1805855E0;
  v32 = v26 ? 16896 : 16904;
  while ( v25 != *v31 )
  {
    v29 = (unsigned int)(v29 + 1);
    v31 += 4;
    if ( (unsigned int)v29 >= 0x36 )
      goto LABEL_40;
  }
  v33 = 2 * v29;
  v30 = 0;
  v32 = dword_1805855E0[2 * v33 + 1];
  v27 = dword_1805855E0[2 * v33 + 2];
  v28 = dword_1805855E0[2 * v33 + 3];
LABEL_40:
  v34 = *((_DWORD *)this + 8);
  if ( v34 )
    v27 = v28;
  v35 = FileOpFromSTGOP + (v34 != 0 ? 16881 : 16874);
  if ( v30 )
  {
    ShipAssert(2049LL, v25);
    v36 = *((_QWORD *)this + 9);
    v54[0] = &pszPath;
    Arguments = 0LL;
    v54[1] = &pszPath;
    v54[2] = &pszPath;
    v54[3] = &pszPath;
    v54[4] = &pszPath;
    pv = 0LL;
    if ( (v36 || (v36 = *((_QWORD *)this + 8)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v36 + 40LL))(v36, 2147684353LL, &pv) >= 0 )
    {
      Arguments = (va_list *)v54;
      v54[0] = pv;
    }
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v25, 0, Buffer, 0, Arguments)
      || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 16874LL,
                 v38,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)Buffer),
          v2 >= 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, v55, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (char *)this + 224,
                  v55,
                  v25,
                  *(_QWORD *)Buffer);
      else
        Error = ResultFromKnownLastError();
      v2 = Error;
      LocalFree(*(HLOCAL *)Buffer);
    }
    CoTaskMemFree(pv);
  }
  CTransferConfirmation::_SetDialog(this, v32);
  CTransferConfirmation::_SetResources(this, v35, 0, v27, (enum SHSTOCKICONID)-1);
  if ( *((_QWORD *)this + 8) )
  {
    p_pv = &pv;
    pv = 0LL;
    v20 = this;
    v52 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
LABEL_33:
      v21 = 2;
      return (unsigned int)CTransferConfirmation::_AddItems(v20, v21, (const struct CONFIRM_ITEM_INFO *)p_pv);
    }
    v21 = 1;
    return (unsigned int)CTransferConfirmation::_AddItems(v20, v21, (const struct CONFIRM_ITEM_INFO *)p_pv);
  }
  return (unsigned int)v2;
}
