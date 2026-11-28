/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180019030
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180019090 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetAssocKeys @ 0x180009270 (SHGetAssocKeys.c)
 *     DCA_IsItemPresent @ 0x180023BBC (DCA_IsItemPresent.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  bool *v3; // rdi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // r15d
  DWORD *v7; // r14
  DWORD v8; // eax
  HKEY *v9; // r12
  __int64 v10; // r13
  DWORD v11; // r15d
  DWORD v12; // edi
  __int64 v13; // rax
  bool v14; // zf
  int v15; // r13d
  int v16; // eax
  int v17; // r12d
  _QWORD *ItemPtr; // rax
  __int64 v19; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY *v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  bool *v26; // [rsp+60h] [rbp-A0h]
  IQueryAssociations *pqa; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  GUID v30; // [rsp+80h] [rbp-80h]
  HKEY rgKeys[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  v26 = a3;
  v3 = a3;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v6 >= 0 )
    {
      v7 = (DWORD *)g_pfn_DSA_Create(16, 4);
      if ( v7 )
      {
        v6 = 0;
        v8 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v8 )
        {
          v9 = rgKeys;
          v10 = v8;
          v25 = v8;
          v24 = rgKeys;
          do
          {
            if ( !RegOpenKeyExW(*v9, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              pcbData = *v7;
              v30 = GUID_NULL;
              v11 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                v12 = pcbData;
                do
                {
                  if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)GUIDFromStringW(Name, &pitem) )
                      {
                        v13 = pitem - *(_QWORD *)&v30.Data1;
                        if ( pitem == *(_QWORD *)&v30.Data1 )
                          v13 = v29 - *(_QWORD *)v30.Data4;
                        v14 = v13 == 0;
                        v15 = 0x7FFFFFFF;
                        v16 = *v7;
                        v17 = 0;
                        if ( v14 )
                          v15 = v12;
                        pcbData = *v7;
                        if ( v16 <= 0 )
                        {
LABEL_25:
                          DSA_InsertItem((HDSA)v7, v15, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v7, v17);
                            v19 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v19 = v29 - ItemPtr[1];
                            if ( !v19 )
                              break;
                            if ( ++v17 >= (int)pcbData )
                              goto LABEL_25;
                          }
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v11;
                }
                while ( !RegEnumKeyW(hKey, v11, Name, 0x40u) );
                v9 = v24;
                v10 = v25;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v9++);
            --v10;
            v24 = v9;
            v25 = v10;
          }
          while ( v10 );
          v3 = v26;
          v6 = 0;
        }
        *v3 = (unsigned int)DCA_IsItemPresent((HDSA)v7) != 0;
        DSA_Destroy((HDSA)v7);
      }
      else
      {
        v6 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pqa);
    return (unsigned int)v6;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
