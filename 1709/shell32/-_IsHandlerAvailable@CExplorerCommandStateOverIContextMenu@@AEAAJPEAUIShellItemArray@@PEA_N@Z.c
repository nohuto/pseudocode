/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800163A0
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180016320 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetAssocKeys @ 0x18000C5C0 (SHGetAssocKeys.c)
 *     DCA_IsItemPresent @ 0x1800261E0 (DCA_IsItemPresent.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v5; // ebx
  HDSA v6; // r14
  DWORD v7; // eax
  HKEY *v8; // r12
  __int64 v9; // rbx
  int v10; // r13d
  DWORD v11; // r15d
  __int64 v12; // rax
  int v13; // edi
  int v14; // esi
  int v15; // ebx
  _QWORD *ItemPtr; // rax
  int IsItemPresent; // eax
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh]
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  CExplorerCommandStateOverIContextMenu *v24; // [rsp+58h] [rbp-A8h]
  bool *v25; // [rsp+60h] [rbp-A0h]
  IQueryAssociations *pqa; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  GUID v29; // [rsp+80h] [rbp-80h]
  HKEY rgKeys[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  v25 = a3;
  v24 = this;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v5 >= 0 )
    {
      v6 = g_pfn_DSA_Create(16, 4);
      if ( v6 )
      {
        v5 = 0;
        v21 = 0;
        v7 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v7 )
        {
          v8 = rgKeys;
          v9 = v7;
          v23 = v7;
          do
          {
            if ( !RegOpenKeyExW(*v8, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              v10 = *(_DWORD *)v6;
              v11 = 0;
              v29 = GUID_NULL;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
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
                        v12 = pitem - *(_QWORD *)&v29.Data1;
                        if ( pitem == *(_QWORD *)&v29.Data1 )
                          v12 = v28 - *(_QWORD *)v29.Data4;
                        v13 = *(_DWORD *)v6;
                        v14 = 0x7FFFFFFF;
                        if ( !v12 )
                          v14 = v10;
                        v15 = 0;
                        if ( v13 <= 0 )
                        {
LABEL_23:
                          DSA_InsertItem(v6, v14, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr(v6, v15);
                            if ( pitem == *ItemPtr && v28 == ItemPtr[1] )
                              break;
                            if ( ++v15 >= v13 )
                              goto LABEL_23;
                          }
                        }
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  ++v11;
                }
                while ( !RegEnumKeyW(hKey, v11, Name, 0x40u) );
                v9 = v23;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v8++);
            v23 = --v9;
          }
          while ( v9 );
          v5 = v21;
        }
        IsItemPresent = DCA_IsItemPresent(v6);
        *v25 = IsItemPresent != 0;
        DSA_Destroy(v6);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pqa);
    return (unsigned int)v5;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
