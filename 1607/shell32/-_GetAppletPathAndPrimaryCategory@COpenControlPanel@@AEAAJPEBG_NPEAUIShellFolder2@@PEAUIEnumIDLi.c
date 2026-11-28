/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180007538
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180007538 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180095D68 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 * Callees:
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1800072E8 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180007400 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180007538 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18005BE54 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18007C8D0 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x180085824 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180092A1C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x18031EE28 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        bool a3,
        struct IShellFolder *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  COpenControlPanel *v11; // rcx
  int StringProperty; // ebx
  const unsigned __int16 *v13; // rbx
  COpenControlPanel *v14; // rcx
  __int64 v15; // r9
  struct _ITEMIDLIST_RELATIVE *v16; // rdi
  void *v17; // rcx
  const unsigned __int16 *v18; // r8
  unsigned __int16 *v19; // rcx
  int v20; // eax
  const struct _tagpropertykey *v21; // r8
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-90h]
  struct _ITEMIDLIST_RELATIVE *v27; // [rsp+78h] [rbp-88h] BYREF
  COpenControlPanel *v28; // [rsp+80h] [rbp-80h]
  struct IShellFolder *v29; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  struct IEnumIDList *v31; // [rsp+98h] [rbp-68h] BYREF
  bool *v32; // [rsp+A0h] [rbp-60h] BYREF
  int v33[14]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v34[264]; // [rsp+E0h] [rbp-20h] BYREF

  v24 = a3;
  pv = a2;
  v28 = this;
  v25 = a6;
  v26 = a8;
  v32 = a11;
  if ( a8 )
    *a8 = 0;
  if ( a7 )
    *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    v29 = a4;
    v31 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *))a5->lpVtbl->Reset)(a5);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(struct IShellFolder *))v29->lpVtbl->AddRef)(v29);
    ((void (__fastcall *)(struct IEnumIDList *))v31->lpVtbl->AddRef)(v31);
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60, (struct IShellFolder2 **)&v29, &v31);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  v13 = (const unsigned __int16 *)pv;
  if ( COpenControlPanel::_FindAppletMatchingId(
         v11,
         (const unsigned __int16 *)pv,
         v24,
         (struct IShellFolder2 *)v29,
         v31,
         &v27) )
  {
    v16 = v27;
    StringProperty = DisplayNameOfAsString(v29, v27, 0x8001u, (unsigned __int16 **)&pv);
    if ( StringProperty >= 0 )
    {
      v17 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v18 = (const unsigned __int16 *)((char *)pv + 4);
        v19 = v25;
        *v32 = 1;
        v20 = StringCchCopyW(v19, a7, v18);
        v17 = pv;
        StringProperty = v20;
      }
      if ( !*v32 )
      {
        StringProperty = GetStringProperty((struct IShellFolder2 *)v29, v16, &PKEY_ControlPanel_Module, v25, a7);
        if ( StringProperty >= 0 && a9 )
          StringProperty = StringCchCopyW(v26, a9, (const unsigned __int16 *)pv);
        v17 = pv;
      }
      CoTaskMemFree(v17);
      if ( StringProperty >= 0 )
      {
        if ( a10 )
        {
          StringProperty = GetInt32ArrayProperty((struct IShellFolder2 *)v29, v16, v21, v33, v23, (unsigned int *)&v32);
          if ( StringProperty >= 0 )
            *(_DWORD *)a10 = v33[0];
        }
      }
    }
    CoTaskMemFree(v16);
  }
  else if ( COpenControlPanel::_MapLegacyName(v14, v13, v34, v15, &v24) )
  {
    if ( v24 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         v28,
                         v34,
                         1,
                         (struct IShellFolder2 *)v29,
                         v31,
                         v25,
                         a7,
                         v26,
                         a9,
                         a10,
                         v32);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, v13) ? -2147467259 : -2147023636;
  }
  ((void (__fastcall *)(struct IEnumIDList *))v31->lpVtbl->Release)(v31);
  ((void (__fastcall *)(struct IShellFolder *))v29->lpVtbl->Release)(v29);
  return (unsigned int)StringProperty;
}
