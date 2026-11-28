/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18020F28C
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803D94B0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803DA410 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803DB4D0 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803DB5AC (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803DC0E4 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803DC260 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803DC524 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803DD9A8 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1803DDA48 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  int v2; // esi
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
  unsigned int FileOpFromSTGOP; // ebx
  int v23; // r14d
  const void *v24; // r9
  int v25; // eax
  DWORD v26; // r15d
  int v27; // r12d
  int v28; // edx
  _DWORD *v29; // rcx
  int v30; // ebx
  int v31; // r13d
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rsi
  va_list *Arguments; // r14
  int v36; // ecx
  unsigned __int16 v37; // r8
  signed int Error; // eax
  __int64 v39; // rbx
  int v40; // edx
  int v41; // esi
  int v42; // eax
  int v43; // r11d
  __int64 v44; // rbx
  int v45; // eax
  char *v46; // r8
  LPWSTR lpBuffer; // [rsp+28h] [rbp-E0h]
  int v50; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+58h] [rbp-B0h]
  WCHAR Buffer[4]; // [rsp+60h] [rbp-A8h] BYREF
  va_list v54[6]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR v55[128]; // [rsp+98h] [rbp-70h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 30) = 4;
  v2 = -2147418113;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 36);
  v5 = &off_18068FBB0;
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
                               (const struct tagDLGINFO *)(&off_18068FBB0 + 7 * v3));
      }
      else
      {
        v44 = 56LL * v3;
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18068FBB0 + v44 + 8));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&off_18068FBB0 + v44 + 12),
          *(_DWORD *)((char *)&off_18068FBB0 + v44 + 16),
          *(_DWORD *)((char *)&off_18068FBB0 + v44 + 24),
          *(enum SHSTOCKICONID *)((char *)&off_18068FBB0 + v44 + 20));
        if ( *(_DWORD *)((char *)&off_18068FBB0 + v44 + 28) )
          CTransferConfirmation::_AddStatus(this);
        v21 = *(_DWORD *)((char *)&off_18068FBB0 + v44 + 32);
        v46 = (char *)&off_18068FBB0 + 36;
LABEL_69:
        p_pv = (LPVOID *)&v46[v44];
LABEL_70:
        v20 = this;
        return (unsigned int)CTransferConfirmation::_AddItems(v20, v21, (const struct CONFIRM_ITEM_INFO *)p_pv);
      }
    }
    ++v3;
    v5 += 7;
  }
  while ( v3 < 0x36 );
  v7 = 0;
  v8 = &off_18068F970;
  do
  {
    v9 = *v4 - *(_QWORD *)*v8;
    if ( *v4 == *(_QWORD *)*v8 )
      v9 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v8 + 1);
    if ( !v9 )
    {
      v44 = 48LL * v7;
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&off_18068F970 + v44 + 8));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&off_18068F970 + v44 + 12),
        *(_DWORD *)((char *)&off_18068F970 + v44 + 16),
        v45,
        (enum SHSTOCKICONID)-1);
      v21 = *(_DWORD *)((char *)&off_18068F970 + v44 + 28);
      v46 = (char *)(&off_18068F970 + 4);
      goto LABEL_69;
    }
    ++v7;
    v8 += 6;
  }
  while ( v7 < 6 );
  v10 = 0;
  v11 = &off_18068FA90;
  do
  {
    v12 = *v4 - *(_QWORD *)*v11;
    if ( *v4 == *(_QWORD *)*v11 )
      v12 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)*v11 + 1);
    if ( !v12 )
    {
      v39 = 9LL * v10;
      v40 = *((_DWORD *)&off_18068FA90 + 18 * v10 + 2);
      v41 = *((_DWORD *)&off_18068FA90 + 18 * v10 + 4);
      if ( *((_DWORD *)this + 7) != 1 && *((_DWORD *)this + 7) != 2 && *((_DWORD *)this + 7) != 6 )
        v40 = *((_DWORD *)&off_18068FA90 + 18 * v10 + 10);
      CTransferConfirmation::_SetDialog(this, v40);
      CTransferConfirmation::_SetResources(this, v43, v41, v42, (enum SHSTOCKICONID)-1);
      v21 = *((_DWORD *)&off_18068FA90 + 2 * v39 + 12);
      p_pv = (LPVOID *)((char *)&off_18068FA90 + 8 * v39 + 52);
      goto LABEL_70;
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
    CTransferConfirmation::_SetResources(this, 16792, 144, v14, SIID_RECYCLERFULL);
    return 0;
  }
  v15 = *v4 - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( *v4 == (_QWORD)STCONFIRM_PERMANENTDELETE_MULTIPLE )
    v15 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v15 )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 6) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v16, (enum SHSTOCKICONID)-1);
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
  v50 = FileOpFromSTGOP + 16874;
  v23 = FileOpFromSTGOP + 16881;
  v25 = memcmp_0(v24, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR, 0x10uLL);
  v26 = *((_DWORD *)this + 20);
  v27 = FileOpFromSTGOP + 17120;
  v28 = 1;
  v29 = dword_18068F610;
  v30 = FileOpFromSTGOP + 17128;
  v31 = v25 != 0 ? 16896 : 16904;
  v32 = 0LL;
  while ( v26 != *v29 )
  {
    v32 = (unsigned int)(v32 + 1);
    v29 += 4;
    if ( (unsigned int)v32 >= 0x36 )
      goto LABEL_40;
  }
  v33 = 2 * v32;
  v28 = 0;
  v31 = dword_18068F610[2 * v33 + 1];
  v27 = dword_18068F610[2 * v33 + 2];
  v30 = dword_18068F610[2 * v33 + 3];
LABEL_40:
  if ( *((_DWORD *)this + 8) )
  {
    v50 = v23;
    v27 = v30;
  }
  if ( v28 )
  {
    ShipAssert(2049LL, v26);
    v34 = *((_QWORD *)this + 9);
    v54[0] = (va_list)&pvParam;
    Arguments = 0LL;
    v54[1] = (va_list)&pvParam;
    v54[2] = (va_list)&pvParam;
    v54[3] = (va_list)&pvParam;
    v54[4] = (va_list)&pvParam;
    pv = 0LL;
    if ( (v34 || (v34 = *((_QWORD *)this + 8)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v34 + 40LL))(v34, 2147684353LL, &pv) >= 0 )
    {
      Arguments = v54;
      v54[0] = (va_list)pv;
      v36 = 0x2000;
    }
    else
    {
      v36 = 512;
    }
    if ( FormatMessageW(v36 | 0x1100, 0LL, v26, 0, Buffer, 0, Arguments)
      || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 16874LL,
                 v37,
                 (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_180018D70,
                 lpBuffer,
                 Buffer),
          v2 >= 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, v55, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (char *)this + 224,
                  v55,
                  v26,
                  *(_QWORD *)Buffer);
      else
        Error = ResultFromKnownLastError();
      v2 = Error;
      LocalFree(*(HLOCAL *)Buffer);
    }
    CoTaskMemFree(pv);
  }
  CTransferConfirmation::_SetDialog(this, v31);
  CTransferConfirmation::_SetResources(this, v50, 0, v27, (enum SHSTOCKICONID)-1);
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
