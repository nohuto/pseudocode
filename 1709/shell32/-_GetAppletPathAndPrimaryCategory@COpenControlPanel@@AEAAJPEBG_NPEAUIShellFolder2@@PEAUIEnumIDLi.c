/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802721A0
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1800EA58C (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802721A0 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E5814 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E58A8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1800E5964 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800EAA84 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180270878 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180272024 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802721A0 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x180272540 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        bool a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  int StringProperty; // ebx
  COpenControlPanel *v12; // rcx
  const unsigned __int16 *v13; // rbx
  COpenControlPanel *v14; // rcx
  unsigned int v15; // r9d
  struct _ITEMID_CHILD *v16; // rdi
  void *v17; // rcx
  char *v18; // r8
  unsigned __int16 *v19; // rcx
  int v20; // eax
  const struct _tagpropertykey *v21; // r8
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-90h]
  struct _ITEMID_CHILD *v27; // [rsp+78h] [rbp-88h] BYREF
  COpenControlPanel *v28; // [rsp+80h] [rbp-80h]
  struct IShellFolder2 *v29; // [rsp+88h] [rbp-78h] BYREF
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
    ((void (__fastcall *)(struct IShellFolder2 *))v29->lpVtbl->AddRef)(v29);
    ((void (__fastcall *)(struct IEnumIDList *))v31->lpVtbl->AddRef)(v31);
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60u, (LPVOID *)&v29, &v31);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  v13 = (const unsigned __int16 *)pv;
  if ( COpenControlPanel::_FindAppletMatchingId(v12, (const unsigned __int16 *)pv, v24, v29, v31, &v27) )
  {
    v16 = v27;
    StringProperty = DisplayNameOfAsString(
                       (struct IShellFolder *)v29,
                       (const ITEMIDLIST *)v27,
                       0x8001u,
                       (unsigned __int16 **)&pv);
    if ( StringProperty >= 0 )
    {
      v17 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v18 = (char *)pv + 4;
        v19 = v25;
        *v32 = 1;
        v20 = StringCchCopyW((char *)v19, a7, v18);
        v17 = pv;
        StringProperty = v20;
      }
      if ( !*v32 )
      {
        StringProperty = GetStringProperty(v29, v16, &PKEY_ControlPanel_Module, v25, a7);
        if ( StringProperty >= 0 && a9 )
          StringProperty = StringCchCopyW((char *)v26, a9, (char *)pv);
        v17 = pv;
      }
      CoTaskMemFree(v17);
      if ( StringProperty >= 0 )
      {
        if ( a10 )
        {
          StringProperty = GetInt32ArrayProperty(v29, v16, v21, v33, v23, (unsigned int *)&v32);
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
                         v29,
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
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, v13) != 0 ? -2147467259 : -2147023636;
  }
  ((void (__fastcall *)(struct IEnumIDList *))v31->lpVtbl->Release)(v31);
  ((void (__fastcall *)(struct IShellFolder2 *))v29->lpVtbl->Release)(v29);
  return (unsigned int)StringProperty;
}
