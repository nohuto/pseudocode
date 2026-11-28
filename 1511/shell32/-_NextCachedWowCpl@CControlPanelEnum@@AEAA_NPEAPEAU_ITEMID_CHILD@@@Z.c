/*
 * XREFs of ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014EBE4
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18014F0B0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x180061240 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014F1A0 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802D3178 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

char __fastcall CControlPanelEnum::_NextCachedWowCpl(HDPA *this, struct _ITEMID_CHILD **a2)
{
  const unsigned __int16 *bstrVal; // r12
  char v5; // r15
  char *Ptr; // rax
  char *v7; // rbx
  HDPA v8; // rdi
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  const unsigned __int16 *v11; // r13
  const unsigned __int16 *FileNameW; // rax
  bool DoesPolicyAllow; // al
  bool v14; // bl
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  int v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  char v19[526]; // [rsp+62h] [rbp-9Eh] BYREF

  bstrVal = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( !*((_BYTE *)this + 164) )
    CControlPanelEnum::_UpdateWowCache((CControlPanelEnum *)this);
  do
  {
    if ( *((_DWORD *)this + 40) >= *((_DWORD *)this + 38) )
      break;
    Ptr = (char *)g_pfn_DPA_GetPtr(this[18], *((int *)this + 40));
    pszPath = 0;
    v7 = Ptr;
    memset_0(v19, 0, 0x206uLL);
    StringCchCopyW((char *)&pszPath, 260LL, v7 + 36);
    IDControlCreate(
      &pszPath,
      -*((_DWORD *)v7 + 6),
      (const unsigned __int16 *)&v7[2 * *((unsigned int *)v7 + 7) + 36],
      (const unsigned __int16 *)&v7[2 * *((unsigned int *)v7 + 8) + 36],
      1,
      a2);
    if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
      goto LABEL_6;
    v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[6];
    v11 = (const unsigned __int16 *)&v7[2 * *((unsigned int *)v7 + 7)];
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (**v10)(v10, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v15) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v15 + 136LL))(
             v15,
             *a2,
             &PKEY_ApplicationName,
             &pvarg) >= 0 )
        bstrVal = pvarg.bstrVal;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    FileNameW = PathFindFileNameW(&pszPath);
    DoesPolicyAllow = CPL_DoesPolicyAllow(v11 + 18, FileNameW, bstrVal);
    bstrVal = 0LL;
    v14 = DoesPolicyAllow;
    if ( !DoesPolicyAllow )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    if ( v14 )
    {
LABEL_6:
      v8 = this[6];
      v17[0] = 0;
      if ( v8
        && (*(int (__fastcall **)(HDPA, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v8 + 24LL))(
             v8,
             *a2,
             0x100000LL,
             0LL,
             v17) >= 0
        && (v17[0] & 0x100000) != 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        v5 = 1;
      }
    }
    ++*((_DWORD *)this + 40);
  }
  while ( !v5 );
  return v5;
}
