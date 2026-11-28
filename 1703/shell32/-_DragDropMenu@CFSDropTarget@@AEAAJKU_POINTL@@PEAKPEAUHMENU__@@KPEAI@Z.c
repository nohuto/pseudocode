/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803B68F4
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4FD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800B55CC (HDXA_LetHandlerProcessCommandEx.c)
 *     HDXA_Destroy @ 0x1800B8380 (HDXA_Destroy.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801C80F8 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     SHTrackPopupMenu @ 0x1801ECAE4 (SHTrackPopupMenu.c)
 *     HDXA_FindByCommand @ 0x1801FF2F0 (HDXA_FindByCommand.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18025EFA8 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x1803B47E8 (--$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUn.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x1803B7628 (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803B86C4 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 */

__int64 __fastcall CFSDropTarget::_DragDropMenu(
        CFSDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4,
        HMENU hMenu,
        unsigned int a6,
        unsigned int *a7)
{
  LONG x; // ebx
  unsigned int v10; // eax
  int v11; // edi
  unsigned int v12; // esi
  struct _DSA *v13; // rax
  struct _DSA *v14; // r13
  CFSDropTarget *v15; // rcx
  __int64 v16; // rdx
  _DWORD *v17; // r13
  GUID *v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  wchar_t *v22; // r8
  UINT MenuDefaultItem; // eax
  HWND v24; // rcx
  int v25; // eax
  unsigned int v26; // eax
  int v28; // [rsp+20h] [rbp-E0h]
  unsigned int v29; // [rsp+40h] [rbp-C0h]
  struct _DSA *hdsa; // [rsp+48h] [rbp-B8h]
  struct _CMINVOKECOMMANDINFO Src; // [rsp+60h] [rbp-A0h] BYREF
  struct _POINTL v33; // [rsp+D0h] [rbp-30h] BYREF
  void **v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v36[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v37; // [rsp+18Ch] [rbp+8Ch]
  char v38; // [rsp+194h] [rbp+94h]
  HMENU v39; // [rsp+198h] [rbp+98h]
  unsigned int v40; // [rsp+1A0h] [rbp+A0h]
  __int64 v41; // [rsp+1A8h] [rbp+A8h] BYREF
  int v42; // [rsp+1B0h] [rbp+B0h]

  x = a3.x;
  v10 = 0;
  v33 = a3;
  v11 = -2147024882;
  v29 = 0;
  if ( !hMenu )
    goto LABEL_46;
  v12 = 0;
  v13 = g_pfn_DSA_Create(40, 4);
  hdsa = v13;
  v14 = v13;
  if ( v13 )
  {
    v11 = CFSDropTarget::_PopulateDragDropMenu(this, hMenu, v13, 0);
    if ( v11 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v15, hMenu, a2);
      v11 = 1;
      v17 = &unk_18058C6D0;
      if ( (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v24 = (HWND)*((_QWORD *)this + 6);
        v12 = MenuDefaultItem;
        if ( v24 )
          SetForegroundWindow(v24);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        v12 = SHTrackPopupMenu(hMenu, v16, x, v33.y, v28, *((HWND *)this + 6));
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v42 = -1;
        v39 = hMenu;
        v35 = 0;
        v37 = 0LL;
        v38 = 0;
        v36[0] = 0;
        v34 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v40 = v12;
        v41 = 0LL;
        if ( v12 - 4096 > 0x6FFF )
        {
          if ( v12 )
          {
            v18 = (GUID *)&unk_18058C6D0;
            while ( v12 != v18->Data1 )
            {
              v18 = (GUID *)((char *)v18 + 8);
              if ( v18 == &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a )
              {
                v19 = 0;
                goto LABEL_17;
              }
            }
            v19 = *(_DWORD *)&v18->Data2;
            v29 = v19;
LABEL_17:
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                if ( v21 == 2 )
                  v22 = L"pastelink";
                else
                  v22 = (wchar_t *)&pszPath;
              }
              else
              {
                v22 = L"moveto";
              }
            }
            else
            {
              v22 = (wchar_t *)L"copyto";
            }
            StringCchCopyW((char *)v36, 80LL, (char *)v22);
          }
        }
        else
        {
          v33 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
          if ( (int)HDXA_FindByCommand(hdsa, v12 - 4096, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v33) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v41, *(_QWORD *)&v33);
            v42 = v12 - 4096;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
        }
        v33.x = 98;
        FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
          (unsigned int *)&v33,
          (_QWORD *)this + 1,
          (_QWORD *)this + 8,
          (__int64)&v34);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
      }
      if ( v12 )
      {
        if ( v12 - 4096 <= 0x6FFF )
        {
          Src.hwnd = (HWND)*((_QWORD *)this + 6);
          *(_QWORD *)&Src.cbSize = 104LL;
          Src.lpParameters = 0LL;
          Src.lpVerb = (LPCSTR)(unsigned __int16)(v12 - 4096);
          Src.lpDirectory = 0LL;
          Src.nShow = 1;
          memset_0(&Src.dwHotKey, 0, 0x3CuLL);
          v25 = 0;
          if ( (*((_BYTE *)this + 56) & 4) != 0 )
          {
            v25 = 0x10000000;
            Src.fMask = 0x10000000;
          }
          if ( (*((_BYTE *)this + 56) & 8) != 0 )
            Src.fMask = v25 | 0x40000000;
          v14 = hdsa;
          HDXA_LetHandlerProcessCommandEx(hdsa, &Src, 0LL, 0LL);
          v11 = 0;
          goto LABEL_43;
        }
        v26 = 0;
        while ( v12 != *v17 )
        {
          ++v26;
          v17 += 2;
          if ( v26 >= 8 )
            goto LABEL_42;
        }
        v29 = dword_18058C6D4[2 * v26];
      }
      else
      {
        v11 = 0;
      }
LABEL_42:
      v14 = hdsa;
    }
  }
LABEL_43:
  HDXA_Destroy(v14);
  if ( v11 >= 0 )
    *a7 = v12;
  v10 = v29;
LABEL_46:
  *a4 = v10;
  return (unsigned int)v11;
}
