/*
 * XREFs of ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A574
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18013A8B0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x180070C40 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A974 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x18031EE28 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

char __fastcall CControlPanelEnum::_NextCachedWowCpl(HDPA *this, struct _ITEMID_CHILD **a2)
{
  char v4; // si
  char *Ptr; // r14
  HDPA v6; // rcx
  int (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rcx
  const unsigned __int16 *v9; // r15
  const unsigned __int16 *bstrVal; // r14
  const unsigned __int16 *FileNameW; // rax
  bool DoesPolicyAllow; // r14
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( !*((_BYTE *)this + 164) )
    CControlPanelEnum::_UpdateWowCache((CControlPanelEnum *)this);
  do
  {
    if ( *((_DWORD *)this + 40) >= *((_DWORD *)this + 38) )
      break;
    Ptr = (char *)g_pfn_DPA_GetPtr(this[18], *((int *)this + 40));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, Ptr + 36);
    IDControlCreate(
      pszPath,
      -*((_DWORD *)Ptr + 6),
      (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 7) + 36],
      (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 8) + 36],
      1,
      a2);
    if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
      goto LABEL_6;
    v8 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[6];
    v9 = (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 7)];
    bstrVal = 0LL;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (**v8)(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v13 + 136LL))(
             v13,
             *a2,
             &PKEY_ApplicationName,
             &pvarg) >= 0 )
        bstrVal = pvarg.bstrVal;
      (*(void (**)(void))(*(_QWORD *)v13 + 16LL))();
    }
    FileNameW = PathFindFileNameW(pszPath);
    DoesPolicyAllow = CPL_DoesPolicyAllow(v9 + 18, FileNameW, bstrVal);
    if ( !DoesPolicyAllow )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    if ( DoesPolicyAllow )
    {
LABEL_6:
      v6 = this[6];
      v15[0] = 0;
      if ( v6
        && (*(int (__fastcall **)(HDPA, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v6 + 24LL))(
             v6,
             *a2,
             0x100000LL,
             0LL,
             v15) >= 0
        && (v15[0] & 0x100000) != 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        v4 = 1;
      }
    }
    ++*((_DWORD *)this + 40);
  }
  while ( !v4 );
  return v4;
}
