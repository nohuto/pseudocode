/*
 * XREFs of ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1803008C8
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802FFC50 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180300734 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x180042318 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18004251C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1802FF100 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::_EnsureChildren(HDPA *this)
{
  int v2; // esi
  OLECHAR *v3; // rbx
  HDPA v4; // rax
  int v5; // r15d
  CLayoutFolder *v6; // rcx
  CLayoutFolderChild *v7; // rax
  CLayoutFolderChild *v8; // r14
  struct IXMLDOMElement *v9; // rdi
  bool v11; // [rsp+30h] [rbp-40h] BYREF
  struct IXMLDOMElement *v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  int cItemGrow; // [rsp+58h] [rbp-18h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[12] )
  {
    v3 = SysAllocString(L"childpages");
    v2 = (*(__int64 (__fastcall **)(HDPA, OLECHAR *, __int64 *))(*(_QWORD *)this[80] + 296LL))(this[80], v3, &v15);
    SysFreeString(v3);
    if ( !v2 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 96LL))(v15, &v13);
      if ( !v2 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 64LL))(v13, &cItemGrow);
        if ( v2 >= 0 )
        {
          v4 = g_pfn_DPA_Create(cItemGrow);
          this[12] = v4;
          if ( v4 )
          {
            v2 = 0;
            v5 = 0;
            do
            {
              if ( v5 >= cItemGrow )
                break;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 56LL))(
                     v13,
                     (unsigned int)v5,
                     &v14);
              if ( !v2 )
              {
                v11 = 0;
                v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IXMLDOMElement **))v14)(
                       v14,
                       &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                       &v12);
                if ( v2 >= 0 )
                {
                  v2 = CLayoutFolder::_ReadLocalOnlyInfo(v6, v12, &v11, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v7 = (CLayoutFolderChild *)DirectUI::HAllocAndZero((DirectUI *)0x10);
                    v8 = v7;
                    if ( v7 )
                    {
                      v9 = v12;
                      *((_BYTE *)v7 + 8) = v11;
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
                        CLayoutFolderChild::`scalar deleting destructor'(v8);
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
                  ((void (__fastcall *)(struct IXMLDOMElement *))v12->lpVtbl->Release)(v12);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              ++v5;
            }
            while ( !v2 );
          }
          else
          {
            v2 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v2;
}
