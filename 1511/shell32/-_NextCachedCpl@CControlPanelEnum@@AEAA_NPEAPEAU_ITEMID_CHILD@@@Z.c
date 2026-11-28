/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014EE88
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18014F0B0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014F1A0 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802D3178 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // r14
  unsigned int *Ptr; // rax
  unsigned int *v6; // r13
  LPCWSTR *v7; // rsi
  int i; // ebx
  LPCWSTR *ItemPtr; // rax
  __int64 v10; // rdi
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  LONGLONG llVal; // rcx
  HANDLE FirstFileW; // rcx
  FILETIME ftCreationTime; // rax
  unsigned __int16 *v17; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *FileNameW; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v19; // [rsp+40h] [rbp-C0h]
  VARIANTARG pvarg; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v25[526]; // [rsp+2C2h] [rbp+1C2h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    pszPath = 0;
    v6 = Ptr;
    memset_0(v25, 0, 0x206uLL);
    StringCchCopyW((char *)&pszPath, 260LL, (char *)v6 + 36);
    FileNameW = PathFindFileNameW(&pszPath);
    v7 = 0LL;
    for ( i = 0; i < **((_DWORD **)this + 11); ++i )
    {
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), i);
      v7 = ItemPtr;
      if ( ItemPtr && !lstrcmpiW(FileNameW, ItemPtr[1]) )
        break;
    }
    if ( i < **((_DWORD **)this + 11) && v7 )
    {
      IDControlCreate(
        *v7,
        -v6[6],
        (const unsigned __int16 *)v6 + v6[7] + 18,
        (const unsigned __int16 *)v6 + v6[8] + 18,
        0,
        a2);
      if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
        goto LABEL_10;
      v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
      v17 = 0LL;
      v19 = (unsigned __int16 *)v6 + v6[7] + 18;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( (**v12)(v12, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v21) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v21 + 136LL))(
                v21,
                *a2,
                &PKEY_ApplicationName,
                &pvarg);
        llVal = 0LL;
        if ( v13 >= 0 )
          llVal = pvarg.llVal;
        v17 = (unsigned __int16 *)llVal;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( CPL_DoesPolicyAllow(v19, FileNameW, v17) )
      {
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
LABEL_10:
        if ( ((_BYTE)v7[2] & 1) == 0 )
        {
          FirstFileW = FindFirstFileW(*v7, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_36;
          ftCreationTime = FindFileData.ftCreationTime;
          *((_DWORD *)v7 + 4) |= 1u;
          *(LPCWSTR *)((char *)v7 + 20) = (LPCWSTR)ftCreationTime;
          *((_DWORD *)v7 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v7 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime((const FILETIME *)((char *)v7 + 20), (const FILETIME *)v6 + 1)
          || *((_DWORD *)v7 + 7) != v6[4]
          || *((_DWORD *)v7 + 8) != v6[5] )
        {
          *((_DWORD *)v7 + 4) |= 8u;
          goto LABEL_36;
        }
        *((_DWORD *)v7 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v10 = *((_QWORD *)this + 6);
        v22 = 0;
        if ( !v10
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(
               v10,
               *a2,
               0x100000LL,
               0LL,
               &v22) < 0
          || (v22 & 0x100000) == 0 )
        {
          return 1;
        }
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
        ++*((_DWORD *)this + 9);
        *((_DWORD *)v7 + 4) |= 2u;
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
    }
    else
    {
LABEL_36:
      if ( (v6[1] & 1) == 0 )
        LocalFree(v6);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
