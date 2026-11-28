/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FF178
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800FF1F0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FF488 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802741F8 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // di
  unsigned int *Ptr; // r14
  LPCWSTR *v7; // rbx
  int i; // r15d
  LPCWSTR *ItemPtr; // rax
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  const unsigned __int16 *bstrVal; // r15
  const unsigned __int16 *v12; // r13
  HANDLE FirstFileW; // rcx
  FILETIME ftCreationTime; // rax
  __int64 v15; // rcx
  unsigned __int16 *FileNameW; // [rsp+30h] [rbp-D0h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, (char *)Ptr + 36);
    FileNameW = PathFindFileNameW(pszPath);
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
        -Ptr[6],
        (const unsigned __int16 *)Ptr + Ptr[7] + 18,
        (const unsigned __int16 *)Ptr + Ptr[8] + 18,
        0,
        a2);
      if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
        goto LABEL_23;
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
      bstrVal = 0LL;
      v12 = (const unsigned __int16 *)Ptr + Ptr[7] + 18;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( (**v10)(v10, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v18) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v18 + 136LL))(
               v18,
               *a2,
               &PKEY_ApplicationName,
               &pvarg) >= 0 )
          bstrVal = pvarg.bstrVal;
        (*(void (**)(void))(*(_QWORD *)v18 + 16LL))();
      }
      if ( CPL_DoesPolicyAllow(v12, FileNameW, bstrVal) )
      {
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
LABEL_23:
        if ( ((_BYTE)v7[2] & 1) == 0 )
        {
          FirstFileW = FindFirstFileW(*v7, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_34;
          ftCreationTime = FindFileData.ftCreationTime;
          *((_DWORD *)v7 + 4) |= 1u;
          *(LPCWSTR *)((char *)v7 + 20) = (LPCWSTR)ftCreationTime;
          *((_DWORD *)v7 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v7 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime((const FILETIME *)((char *)v7 + 20), (const FILETIME *)Ptr + 1)
          || *((_DWORD *)v7 + 7) != Ptr[4]
          || *((_DWORD *)v7 + 8) != Ptr[5] )
        {
          *((_DWORD *)v7 + 4) |= 8u;
          goto LABEL_34;
        }
        *((_DWORD *)v7 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v15 = *((_QWORD *)this + 6);
        v19 = 0;
        if ( !v15
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v15 + 24LL))(
               v15,
               *a2,
               0x100000LL,
               0LL,
               &v19) < 0
          || (v19 & 0x100000) == 0 )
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
LABEL_34:
      if ( (Ptr[1] & 1) == 0 )
        LocalFree(Ptr);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
