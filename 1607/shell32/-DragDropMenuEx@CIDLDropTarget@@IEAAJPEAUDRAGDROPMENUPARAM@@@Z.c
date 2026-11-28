/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180466140
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1804660D4 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     HDXA_Destroy @ 0x180044974 (HDXA_Destroy.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18006FC6C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18006FCC8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800C4128 (HDXA_LetHandlerProcessCommandEx.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18015E484 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     SHTrackPopupMenu @ 0x1802A4114 (SHTrackPopupMenu.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  int v4; // ebx
  unsigned int v5; // r12d
  HMENU v6; // r14
  struct _DSA *v7; // rax
  struct _DSA *v8; // r13
  HKEY v9; // rdx
  struct IDataObject *v10; // rdx
  int v11; // r15d
  UINT *v12; // rsi
  __int64 v13; // rdx
  UINT v14; // ecx
  int v15; // esi
  UINT MenuDefaultItem; // eax
  HWND v17; // rcx
  int v18; // ecx
  _DWORD *v19; // rdx
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-E0h]
  const struct _ITEMIDLIST_ABSOLUTE *hWnd; // [rsp+28h] [rbp-D8h]
  IUnknown *v23; // [rsp+50h] [rbp-B0h]
  struct _DSA *hdsa; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+7Ch] [rbp-84h]
  int v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  struct _CMINVOKECOMMANDINFO Src; // [rsp+90h] [rbp-70h] BYREF

  v4 = 0;
  v5 = -2147024882;
  v6 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  if ( v6 )
  {
    hdsa = g_pfn_DSA_Create(40, 4);
    v7 = g_pfn_DSA_Create(16, 4);
    v8 = v7;
    if ( hdsa && v7 )
    {
      v9 = (HKEY)*((_QWORD *)a2 + 5);
      if ( v9 && v9 != *((HKEY *)a2 + 4) )
        _AddItemsFromKey(v7, v9, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0);
      if ( *((_QWORD *)a2 + 4) )
        _AddItemsFromKey(v8, *((HKEY *)a2 + 4), L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0);
      v10 = (struct IDataObject *)*((_QWORD *)a2 + 1);
      v28 = 4096;
      v23 = (IUnknown *)*((_QWORD *)this + 2);
      hWnd = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 5);
      v26 = (__int64)v6;
      v27 = 0;
      v29 = 0x7FFF;
      v30 = 0LL;
      HDXA_QueryContextMenu(hdsa, v10, 1u, (__int64)a2 + 32, 0LL, hWnd, (__int64)&v26, 0, v8, 0LL, v23);
    }
    v11 = 0;
    v12 = dword_180651830;
    do
    {
      if ( GetMenuState(v6, *v12, 0) != -1 )
      {
        v14 = v12[1];
        if ( (v14 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v14 == *(_DWORD *)a2 )
            SetMenuDefaultItem(v6, *v12, 0);
        }
        else
        {
          RemoveMenu(v6, *v12, 0);
        }
      }
      ++v11;
      v12 += 2;
    }
    while ( (unsigned __int64)v11 < 0xA );
    if ( (*((_BYTE *)this + 48) & 1) != 0 || !*((_DWORD *)this + 12) && **((_DWORD **)a2 + 3) == *(_DWORD *)a2 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v6, 0, 0);
      v17 = (HWND)*((_QWORD *)this + 4);
      v15 = MenuDefaultItem;
      if ( v17 )
        SetForegroundWindow(v17);
    }
    else
    {
      v15 = SHTrackPopupMenu(v6, v13, *((_DWORD *)a2 + 4), *((_DWORD *)a2 + 5), v21, *((HWND *)this + 4));
    }
    if ( v15 )
    {
      if ( (unsigned int)(v15 - 4096) > 0x6FFF )
      {
        if ( v15 != -1 )
        {
          v18 = 0;
          v19 = dword_180651830;
          while ( v15 != *v19 )
          {
            ++v18;
            v19 += 2;
            if ( (unsigned __int64)v18 >= 0xA )
              goto LABEL_33;
          }
          v4 = dword_180651830[2 * v18 + 1];
LABEL_33:
          v5 = 1;
        }
        goto LABEL_34;
      }
      Src.hwnd = (HWND)*((_QWORD *)this + 4);
      *(_QWORD *)&Src.cbSize = 104LL;
      Src.lpParameters = 0LL;
      Src.lpVerb = (LPCSTR)(unsigned __int16)(v15 - 4096);
      Src.lpDirectory = 0LL;
      Src.nShow = 1;
      memset_0(&Src.dwHotKey, 0, 0x3CuLL);
      SetICIKeyModifiers(&Src.fMask);
      HDXA_LetHandlerProcessCommandEx(hdsa, &Src, 0LL, 0LL);
    }
    v5 = 0;
LABEL_34:
    DSA_Destroy(v8);
    HDXA_Destroy(hdsa);
    DestroyMenu(v6);
    *((_DWORD *)a2 + 13) = v15;
  }
  result = v5;
  **((_DWORD **)a2 + 3) = v4;
  return result;
}
