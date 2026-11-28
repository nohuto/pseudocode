/*
 * XREFs of ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x18029C2FC
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18029B3F0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18029C178 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18029C67C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x18029D36C (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1803EFDE4 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::_EnsureChildren(HDPA *this)
{
  signed int v2; // edi
  OLECHAR *v3; // rbx
  HDPA v4; // rax
  int v5; // r14d
  CLayoutFolder *v6; // rcx
  CLayoutFolderChild *v7; // rax
  CLayoutFolderChild *v8; // rbx
  struct IXMLDOMElement *v9; // rcx
  unsigned int v10; // edx
  bool v12; // [rsp+30h] [rbp-40h] BYREF
  struct IXMLDOMElement *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  int cItemGrow; // [rsp+58h] [rbp-18h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[12] )
  {
    v3 = SysAllocString(L"childpages");
    v2 = (*(__int64 (__fastcall **)(HDPA, OLECHAR *, __int64 *))(*(_QWORD *)this[80] + 296LL))(this[80], v3, &v16);
    SysFreeString(v3);
    if ( !v2 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 96LL))(v16, &v14);
      if ( !v2 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &cItemGrow);
        if ( v2 >= 0 )
        {
          v4 = g_pfn_DPA_Create(cItemGrow);
          this[12] = v4;
          v5 = 0;
          v2 = v4 == 0LL ? 0x80004005 : 0;
          if ( v4 )
          {
            do
            {
              if ( v5 >= cItemGrow )
                break;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 56LL))(
                     v14,
                     (unsigned int)v5,
                     &v15);
              if ( !v2 )
              {
                v12 = 0;
                v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IXMLDOMElement **))v15)(
                       v15,
                       &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                       &v13);
                if ( v2 >= 0 )
                {
                  v2 = CLayoutFolder::_ReadLocalOnlyInfo(v6, v13, &v12, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v7 = (CLayoutFolderChild *)DirectUI::HAllocAndZero((DirectUI *)0x10);
                    v8 = v7;
                    if ( v7 )
                    {
                      v9 = v13;
                      *((_BYTE *)v7 + 8) = v12;
                      *(_QWORD *)v7 = v9;
                      ((void (__fastcall *)(struct IXMLDOMElement *))v9->lpVtbl->AddRef)(v9);
                    }
                    else
                    {
                      v8 = 0LL;
                    }
                    if ( v8 )
                    {
                      if ( DPA_InsertPtr(this[12], 0x7FFFFFFF, v8) == -1 )
                      {
                        v2 = -2147024882;
                        CLayoutFolderChild::`scalar deleting destructor'(v8, v10);
                      }
                      else
                      {
                        v2 = 0;
                      }
                    }
                    else
                    {
                      v2 = -2147024882;
                    }
                  }
                  ((void (__fastcall *)(struct IXMLDOMElement *))v13->lpVtbl->Release)(v13);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              ++v5;
            }
            while ( !v2 );
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)v2;
}
