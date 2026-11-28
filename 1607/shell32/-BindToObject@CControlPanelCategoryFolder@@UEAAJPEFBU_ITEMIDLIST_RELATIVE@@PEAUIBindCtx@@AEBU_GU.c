/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FE870
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800FEC80 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A95D0 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FEF1C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // r15
  _WORD *v9; // rbp
  unsigned int v10; // ebx
  char *v11; // rax
  char *v12; // rsi
  __int64 v13; // rbx
  int v14; // eax
  struct IUnknown *v18; // [rsp+40h] [rbp-58h] BYREF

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
               &v18);
        if ( v7 >= 0 )
        {
          v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 6);
          v9 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
          v7 = -2147024809;
          if ( v8 )
          {
            v10 = ILGetSizeAndDepth(v8, 0LL);
            if ( (_DWORD)v9 - (_DWORD)a2 + v10 < v10 )
            {
              v7 = -2147024362;
            }
            else
            {
              v11 = (char *)CoTaskMemAlloc((_DWORD)v9 - (_DWORD)a2 + v10);
              v12 = v11;
              if ( v11 )
                memset_0(v11, 0, (_DWORD)v9 - (_DWORD)a2 + v10);
              if ( v12 )
              {
                v13 = v10 - 2;
                memcpy_0(v12, v8, (unsigned int)v13);
                memcpy_0(&v12[v13], a2, (unsigned int)((_DWORD)v9 - (_DWORD)a2));
                v7 = IUnknown_SetIDList(v18, (const struct _ITEMIDLIST_ABSOLUTE *)v12);
                if ( v7 >= 0 )
                {
                  if ( v9 && *v9 )
                    v14 = ((__int64 (__fastcall *)(struct IUnknown *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))v18->lpVtbl[1].Release)(
                            v18,
                            v9,
                            a3,
                            a4,
                            a5);
                  else
                    v14 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                            v18,
                            a4,
                            a5);
                  v7 = v14;
                }
                CoTaskMemFree(v12);
              }
              else
              {
                v7 = -2147024882;
              }
            }
          }
          ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
        }
      }
    }
  }
  return (unsigned int)v7;
}
