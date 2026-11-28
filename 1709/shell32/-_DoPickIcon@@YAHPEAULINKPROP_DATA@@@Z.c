/*
 * XREFs of ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18040231C
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180402A40 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ExtractIconW @ 0x180197E00 (ExtractIconW.c)
 *     PickIconDlg @ 0x18019A650 (PickIconDlg.c)
 *     GetIconLocationFromExt @ 0x1801EAD4C (GetIconLocationFromExt.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18040261C (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180402F34 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall _DoPickIcon(struct LINKPROP_DATA *a1)
{
  __int64 v2; // r8
  UINT v3; // r9d
  const WCHAR *ExtensionW; // r14
  const WCHAR *v5; // rdi
  __int64 v6; // rax
  HICON IconW; // rax
  HWND v9; // rbx
  HWND Parent; // rax
  int piIconIndex; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v16[264]; // [rsp+310h] [rbp+210h] BYREF

  psfi.szDisplayName[0] = 0;
  if ( *((_WORD *)a1 + 298) && *((int *)a1 + 10) >= 0 )
  {
    StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)a1 + 596);
    piIconIndex = *((_DWORD *)a1 + 10);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, WCHAR *, __int64, int *))(**((_QWORD **)a1 + 1) + 128LL))(
      *((_QWORD *)a1 + 1),
      psfi.szDisplayName,
      260LL,
      &piIconIndex);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1))(
           *((_QWORD *)a1 + 1),
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v14 + 32LL))(v14, 2684354567LL, &hMem) >= 0 )
      {
        StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)hMem + 268);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( psfi.szDisplayName[0] == 46 )
    {
      GetIconLocationFromExt(psfi.szDisplayName, v16, v2, &piIconIndex);
      StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)v16);
    }
    else if ( !psfi.szDisplayName[0] )
    {
      piIconIndex = 0;
      if ( _GetPathAndArgs(a1, psfi.szDisplayName, v2, 0LL, 0) >= 0 )
      {
        if ( *((_DWORD *)a1 + 8) )
        {
          ExtensionW = PathFindExtensionW(psfi.szDisplayName);
          v5 = L".cmd";
          while ( lstrcmpiW(ExtensionW, v5) )
          {
            v6 = -1LL;
            while ( v5[++v6] != 0 )
              ;
            v5 += v6 + 1;
            if ( !*v5 )
              goto LABEL_18;
          }
        }
        else
        {
LABEL_18:
          SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x1000u);
          piIconIndex = psfi.iIcon;
        }
      }
    }
  }
  if ( !PickIconDlg(*((HWND *)a1 + 2), psfi.szDisplayName, 0x104u, &piIconIndex) )
    return 0LL;
  IconW = ExtractIconW(g_hinst, psfi.szDisplayName, piIconIndex);
  _UpdateLinkIcon(a1, IconW);
  *((_DWORD *)a1 + 10) = piIconIndex;
  StringCchCopyW((char *)a1 + 596, 260LL, (char *)psfi.szDisplayName);
  v9 = (HWND)*((_QWORD *)a1 + 2);
  Parent = GetParent(v9);
  SendMessageW(Parent, 0x468u, (WPARAM)v9, 0LL);
  return 1LL;
}
