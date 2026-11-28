/*
 * XREFs of ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18014F7F0
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18014F730 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18042F124 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18042F58C (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

void __fastcall _TerminateCPLModule(struct CPLMODULE *a1)
{
  LPWSTR FileNameW; // rax
  __int64 v3; // r9
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  int *v8; // rax
  int v9; // esi
  int i; // edi
  LPWSTR *ItemPtr; // rax
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    if ( *((_QWORD *)a1 + 69) )
    {
      v8 = (int *)*((_QWORD *)a1 + 70);
      if ( v8 )
      {
        v9 = *v8;
        for ( i = 0; i < v9; ++i )
        {
          ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 70), i);
          _TerminateControl(a1, ItemPtr);
        }
        g_pfn_DSA_DeleteAllItems(*((HDSA *)a1 + 70));
        DSA_Destroy(*((HDSA *)a1 + 70));
        *((_QWORD *)a1 + 70) = 0LL;
      }
      CPL_CallEntry(a1, 0LL, 7u, 0LL, 0LL);
      *((_QWORD *)a1 + 69) = 0LL;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\DoNotUnload",
            FileNameW,
            v3,
            &Cookie),
          !(_DWORD)Cookie) )
    {
      v4 = (void *)*((_QWORD *)a1 + 71);
      Cookie = 0LL;
      ActivateActCtx(v4, &Cookie);
      FreeLibrary(*((HMODULE *)a1 + 1));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_DWORD *)a1 + 4) = -1;
  v5 = (void *)*((_QWORD *)a1 + 72);
  if ( v5 )
  {
    if ( v5 != *((void **)a1 + 71) )
      ReleaseActCtx(v5);
    *((_QWORD *)a1 + 72) = 0LL;
  }
  v6 = (void *)*((_QWORD *)a1 + 71);
  if ( v6 )
  {
    ReleaseActCtx(v6);
    *((_QWORD *)a1 + 71) = 0LL;
  }
  v7 = (void *)*((_QWORD *)a1 + 3);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
