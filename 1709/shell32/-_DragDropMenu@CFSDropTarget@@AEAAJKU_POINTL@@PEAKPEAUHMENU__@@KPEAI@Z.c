/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803BAD84
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B9460 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     HDXA_Destroy @ 0x180081CF4 (HDXA_Destroy.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180096074 (HDXA_LetHandlerProcessCommandEx.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801C8A48 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     SHTrackPopupMenu @ 0x1801EDBA4 (SHTrackPopupMenu.c)
 *     HDXA_FindByCommand @ 0x180200024 (HDXA_FindByCommand.c)
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x1803B8C1C (--$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUn.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803B8C90 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x1803BBAA8 (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803BCB54 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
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
  _DWORD *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  wchar_t *v21; // r8
  UINT MenuDefaultItem; // eax
  HWND v23; // rcx
  int v24; // eax
  unsigned int v25; // eax
  _DWORD *v26; // rcx
  int v28; // [rsp+20h] [rbp-E0h]
  unsigned int v29; // [rsp+40h] [rbp-C0h]
  struct _CMINVOKECOMMANDINFO Src; // [rsp+60h] [rbp-A0h] BYREF
  struct _POINTL v32; // [rsp+D0h] [rbp-30h] BYREF
  void **v33; // [rsp+E0h] [rbp-20h] BYREF
  int v34; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v35[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v36; // [rsp+18Ch] [rbp+8Ch]
  char v37; // [rsp+194h] [rbp+94h]
  HMENU v38; // [rsp+198h] [rbp+98h]
  unsigned int v39; // [rsp+1A0h] [rbp+A0h]
  __int64 v40; // [rsp+1A8h] [rbp+A8h] BYREF
  int v41; // [rsp+1B0h] [rbp+B0h]

  x = a3.x;
  v10 = 0;
  v32 = a3;
  v11 = -2147024882;
  v29 = 0;
  if ( !hMenu )
    goto LABEL_45;
  v12 = 0;
  v13 = g_pfn_DSA_Create(40, 4);
  v14 = v13;
  if ( v13 )
  {
    v11 = CFSDropTarget::_PopulateDragDropMenu(this, hMenu, v13, 0);
    if ( v11 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v15, hMenu, a2);
      v11 = 1;
      if ( (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v23 = (HWND)*((_QWORD *)this + 6);
        v12 = MenuDefaultItem;
        if ( v23 )
          SetForegroundWindow(v23);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        v12 = SHTrackPopupMenu(hMenu, v16, x, v32.y, v28, *((HWND *)this + 6));
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v41 = -1;
        v38 = hMenu;
        v34 = 0;
        v36 = 0LL;
        v37 = 0;
        v35[0] = 0;
        v33 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v39 = v12;
        v40 = 0LL;
        if ( v12 - 4096 > 0x6FFF )
        {
          if ( v12 )
          {
            v17 = dword_18058DB20;
            while ( v12 != *v17 )
            {
              v17 += 2;
              if ( v17 == (_DWORD *)&unk_18058DB60 )
              {
                v18 = 0;
                goto LABEL_18;
              }
            }
            v18 = v17[1];
            v29 = v18;
LABEL_18:
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                if ( v20 == 2 )
                  v21 = L"pastelink";
                else
                  v21 = (wchar_t *)&pszStart;
              }
              else
              {
                v21 = L"moveto";
              }
            }
            else
            {
              v21 = (wchar_t *)L"copyto";
            }
            StringCchCopyW((char *)v35, 80LL, (char *)v21);
          }
        }
        else
        {
          v32 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
          if ( (int)HDXA_FindByCommand(v14, v12 - 4096, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v32) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v40, *(_QWORD *)&v32);
            v41 = v12 - 4096;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
        }
        v32.x = 98;
        FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
          (unsigned int *)&v32,
          (_QWORD *)this + 1,
          (_QWORD *)this + 8,
          (__int64)&v33);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
      }
      if ( v12 )
      {
        if ( v12 - 4096 > 0x6FFF )
        {
          v25 = 0;
          v26 = dword_18058DB20;
          while ( v12 != *v26 )
          {
            ++v25;
            v26 += 2;
            if ( v25 >= 8 )
              goto LABEL_42;
          }
          v29 = dword_18058DB20[2 * v25 + 1];
          goto LABEL_42;
        }
        Src.hwnd = (HWND)*((_QWORD *)this + 6);
        *(_QWORD *)&Src.cbSize = 104LL;
        Src.lpParameters = 0LL;
        Src.lpVerb = (LPCSTR)(unsigned __int16)(v12 - 4096);
        Src.lpDirectory = 0LL;
        Src.nShow = 1;
        memset_0(&Src.dwHotKey, 0, 0x3CuLL);
        v24 = 0;
        if ( (*((_BYTE *)this + 56) & 4) != 0 )
        {
          v24 = 0x10000000;
          Src.fMask = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
          Src.fMask = v24 | 0x40000000;
        HDXA_LetHandlerProcessCommandEx(v14, &Src, 0LL, 0LL);
      }
      v11 = 0;
    }
  }
LABEL_42:
  HDXA_Destroy(v14);
  if ( v11 >= 0 )
    *a7 = v12;
  v10 = v29;
LABEL_45:
  *a4 = v10;
  return (unsigned int)v11;
}
