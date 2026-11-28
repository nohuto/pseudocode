/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180179150
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     HDXA_Destroy @ 0x180044974 (HDXA_Destroy.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800C4128 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18015D448 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x180178EF4 (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180178F60 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     HDXA_FindByCommand @ 0x180196FAC (HDXA_FindByCommand.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHTrackPopupMenu @ 0x1802A4114 (SHTrackPopupMenu.c)
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x180449FE0 (--$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUn.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x18044A048 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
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
  unsigned int v9; // eax
  int v10; // edi
  unsigned int v11; // esi
  struct _DSA *v12; // rax
  struct _DSA *v13; // r13
  CFSDropTarget *v14; // rcx
  UINT MenuDefaultItem; // eax
  HWND v16; // rcx
  int v17; // ecx
  _DWORD *v18; // rdx
  __int64 v20; // rcx
  GUID *v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  wchar_t *v25; // r8
  int v26; // eax
  int v27; // [rsp+20h] [rbp-E0h]
  unsigned int v28; // [rsp+40h] [rbp-C0h]
  struct _CMINVOKECOMMANDINFO Src; // [rsp+60h] [rbp-A0h] BYREF
  struct _POINTL v31; // [rsp+D0h] [rbp-30h] BYREF
  void **v32; // [rsp+E0h] [rbp-20h] BYREF
  int v33; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v34[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v35; // [rsp+18Ch] [rbp+8Ch]
  char v36; // [rsp+194h] [rbp+94h]
  HMENU v37; // [rsp+198h] [rbp+98h]
  unsigned int v38; // [rsp+1A0h] [rbp+A0h]
  __int64 v39; // [rsp+1A8h] [rbp+A8h] BYREF
  int v40; // [rsp+1B0h] [rbp+B0h]

  v9 = 0;
  v31 = a3;
  v10 = -2147024882;
  v28 = 0;
  if ( !hMenu )
    goto LABEL_16;
  v11 = 0;
  v12 = g_pfn_DSA_Create(40, 4);
  v13 = v12;
  if ( v12 )
  {
    v10 = CFSDropTarget::_PopulateDragDropMenu(this, (__int64)hMenu, v12, 0);
    if ( v10 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v14, hMenu, a2);
      v10 = 1;
      if ( (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v16 = (HWND)*((_QWORD *)this + 6);
        v11 = MenuDefaultItem;
        if ( v16 )
          SetForegroundWindow(v16);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        v11 = SHTrackPopupMenu(hMenu, v27, *((HWND *)this + 6));
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v40 = -1;
        v37 = hMenu;
        v33 = 0;
        v35 = 0LL;
        v36 = 0;
        v34[0] = 0;
        v32 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v38 = v11;
        v39 = 0LL;
        if ( v11 - 4096 > 0x6FFF )
        {
          if ( v11 )
          {
            v21 = (GUID *)dword_18062AB40;
            while ( v11 != v21->Data1 )
            {
              v21 = (GUID *)((char *)v21 + 8);
              if ( v21 == &GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837 )
              {
                v22 = 0;
                goto LABEL_31;
              }
            }
            v22 = *(_DWORD *)&v21->Data2;
            v28 = v22;
LABEL_31:
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 == 2 )
                  v25 = L"pastelink";
                else
                  v25 = (wchar_t *)&pszPath;
              }
              else
              {
                v25 = L"moveto";
              }
            }
            else
            {
              v25 = (wchar_t *)L"copyto";
            }
            StringCchCopyW((char *)v34, 80LL, (char *)v25);
          }
        }
        else
        {
          v31 = 0LL;
          if ( (int)HDXA_FindByCommand(v13) >= 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD))Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=)(&v39, v31);
            v40 = v11 - 4096;
          }
        }
        v31.x = 98;
        FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
          &v31,
          (char *)this + 8,
          (char *)this + 64,
          &v32);
        v20 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      if ( v11 )
      {
        if ( v11 - 4096 > 0x6FFF )
        {
          v17 = 0;
          v18 = dword_18062AB40;
          while ( v11 != *v18 )
          {
            ++v17;
            v18 += 2;
            if ( (unsigned __int64)v17 >= 0xA )
              goto LABEL_13;
          }
          v28 = dword_18062AB40[2 * v17 + 1];
          goto LABEL_13;
        }
        Src.hwnd = (HWND)*((_QWORD *)this + 6);
        *(_QWORD *)&Src.cbSize = 104LL;
        Src.lpParameters = 0LL;
        Src.lpVerb = (LPCSTR)(unsigned __int16)(v11 - 4096);
        Src.lpDirectory = 0LL;
        Src.nShow = 1;
        memset_0(&Src.dwHotKey, 0, 0x3CuLL);
        v26 = 0;
        if ( (*((_BYTE *)this + 56) & 4) != 0 )
        {
          v26 = 0x10000000;
          Src.fMask = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
          Src.fMask = v26 | 0x40000000;
        HDXA_LetHandlerProcessCommandEx(v13, &Src, 0LL, 0LL);
      }
      v10 = 0;
    }
  }
LABEL_13:
  HDXA_Destroy(v13);
  if ( v10 >= 0 )
    *a7 = v11;
  v9 = v28;
LABEL_16:
  *a4 = v9;
  return (unsigned int)v10;
}
