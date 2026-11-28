/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180005F20
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180005F20 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180121238 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 * Callees:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180005F20 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180006108 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1800062B4 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180121A74 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     GetInt32ArrayProperty @ 0x180121B58 (GetInt32ArrayProperty.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802D3178 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        PPROG_INVOKE_SETTING pInvokeSetting,
        unsigned __int16 *a2,
        bool a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        _WORD *Status,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  enum tagCPCAT *v11; // rdi
  unsigned int v12; // ebx
  COpenControlPanel *v13; // rcx
  int StringProperty; // esi
  unsigned __int16 *v15; // rsi
  COpenControlPanel *v16; // rcx
  unsigned int v17; // r9d
  struct _ITEMID_CHILD *v18; // rbx
  void *v19; // rcx
  const unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  bool v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h]
  DWORD v27[2]; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v28; // [rsp+78h] [rbp-88h]
  struct _ITEMID_CHILD *v29; // [rsp+80h] [rbp-80h] BYREF
  PPROG_INVOKE_SETTING pInvokeSettinga; // [rsp+88h] [rbp-78h]
  struct IShellFolder2 *v31; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  BOOL v33[2]; // [rsp+A0h] [rbp-60h] BYREF
  bool *v34; // [rsp+A8h] [rbp-58h]
  _DWORD v35[12]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v36[264]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = a10;
  v25 = a3;
  v28 = a2;
  pInvokeSettinga = pInvokeSetting;
  v26 = a6;
  *(_QWORD *)v27 = Status;
  pv = a10;
  v34 = a11;
  if ( Status )
    *Status = 0;
  v12 = a7;
  if ( a7 )
    *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    v31 = a4;
    *(_QWORD *)v33 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *, _WORD *, PPROG_INVOKE_SETTING))a5->lpVtbl->Reset)(
                       a5,
                       Status,
                       pInvokeSetting);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(struct IShellFolder2 *))v31->lpVtbl->AddRef)(v31);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v33 + 8LL))(*(_QWORD *)v33);
    v11 = (enum tagCPCAT *)pv;
    v12 = a7;
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)pInvokeSetting + 40) | 0x60, &v31, (struct IEnumIDList **)v33);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  v15 = v28;
  if ( COpenControlPanel::_FindAppletMatchingId(v13, v28, v25, v31, *(struct IEnumIDList **)v33, &v29) )
  {
    v18 = v29;
    StringProperty = DisplayNameOfAsString(v31, v29, 32769LL, &pv);
    if ( StringProperty >= 0 )
    {
      v19 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v20 = (const unsigned __int16 *)((char *)pv + 4);
        v21 = v26;
        *v34 = 1;
        v22 = StringCchCopyW(v21, a7, v20);
        v19 = pv;
        StringProperty = v22;
      }
      if ( !*v34 )
      {
        StringProperty = GetStringProperty(v31, v18, &PKEY_ControlPanel_Module, v26, a7);
        if ( StringProperty >= 0 && a9 )
          StringProperty = StringCchCopyW(*(unsigned __int16 **)v27, a9, (const unsigned __int16 *)pv);
        v19 = pv;
      }
      CoTaskMemFree(v19);
      if ( StringProperty >= 0 )
      {
        if ( v11 )
        {
          StringProperty = GetInt32ArrayProperty(v31, v18, v23, v35);
          if ( StringProperty >= 0 )
            *(_DWORD *)v11 = v35[0];
        }
      }
    }
    CoTaskMemFree(v18);
  }
  else if ( COpenControlPanel::_MapLegacyName(v16, v28, v36, v17, &v25) )
  {
    if ( v25 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         pInvokeSettinga,
                         v36,
                         1,
                         v31,
                         *(struct IEnumIDList **)v33,
                         v26,
                         v12,
                         v27[0],
                         a9,
                         v11,
                         v34);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, v15) ? -2147467259 : -2147023636;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v33 + 16LL))(*(_QWORD *)v33);
  ((void (__fastcall *)(struct IShellFolder2 *))v31->lpVtbl->Release)(v31);
  return (unsigned int)StringProperty;
}
