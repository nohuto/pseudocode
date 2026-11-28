/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180107A30
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180107E80 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180385CD0 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010880C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // esi
  const void *v8; // r15
  _WORD *v9; // r14
  unsigned int v10; // ebx
  unsigned int v11; // eax
  char *v12; // rax
  char *v13; // rbp
  __int64 v14; // rbx
  int v15; // eax
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      if ( *((_DWORD *)a2 + 1) == 970858884 && *((_WORD *)a2 + 1) == 1 && *((_DWORD *)a2 + 2) < 0xCu )
      {
        v7 = CControlPanelFolder_CreateInstance(
               *((unsigned int *)a2 + 2),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v19);
        if ( v7 >= 0 )
        {
          v8 = (const void *)*((_QWORD *)this + 6);
          v9 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
          v7 = -2147024809;
          if ( v8 )
          {
            v10 = ILGetSizeAndDepth(v8, 0LL);
            v11 = (_DWORD)v9 - (_DWORD)a2 + v10;
            if ( v11 < v10 )
            {
              v7 = -2147024362;
            }
            else
            {
              v12 = (char *)CoTaskMemAlloc(v11);
              v13 = v12;
              if ( v12 )
                memset_0(v12, 0, (_DWORD)v9 - (_DWORD)a2 + v10);
              if ( v13 )
              {
                v14 = v10 - 2;
                memcpy_0(v13, v8, (unsigned int)v14);
                memcpy_0(&v13[v14], a2, (unsigned int)((_DWORD)v9 - (_DWORD)a2));
                v7 = IUnknown_SetIDList(v19, v13);
                if ( v7 >= 0 )
                {
                  if ( v9 && *v9 )
                    v15 = (*(__int64 (__fastcall **)(__int64, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v19 + 40LL))(
                            v19,
                            v9,
                            a3,
                            a4,
                            a5);
                  else
                    v15 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v19)(v19, a4, a5);
                  v7 = v15;
                }
                CoTaskMemFree(v13);
              }
              else
              {
                v7 = -2147024882;
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
  }
  return (unsigned int)v7;
}
