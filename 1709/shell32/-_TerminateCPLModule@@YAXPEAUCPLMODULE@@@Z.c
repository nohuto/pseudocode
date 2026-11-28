/*
 * XREFs of ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800E1498
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800E13DC (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800BC960 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800E1D34 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1803C05DC (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

void __fastcall _TerminateCPLModule(struct CPLMODULE *a1)
{
  LPWSTR FileNameW; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  int *v7; // rax
  int v8; // esi
  int i; // edi
  LPWSTR *ItemPtr; // rax
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    if ( *((_QWORD *)a1 + 69) )
    {
      v7 = (int *)*((_QWORD *)a1 + 70);
      if ( v7 )
      {
        v8 = *v7;
        for ( i = 0; i < v8; ++i )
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
            0,
            (int *)&Cookie),
          !(_DWORD)Cookie) )
    {
      v3 = (void *)*((_QWORD *)a1 + 71);
      Cookie = 0LL;
      ActivateActCtx(v3, &Cookie);
      FreeLibrary(*((HMODULE *)a1 + 1));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_DWORD *)a1 + 4) = -1;
  v4 = (void *)*((_QWORD *)a1 + 72);
  if ( v4 )
  {
    if ( v4 != *((void **)a1 + 71) )
      ReleaseActCtx(v4);
    *((_QWORD *)a1 + 72) = 0LL;
  }
  v5 = (void *)*((_QWORD *)a1 + 71);
  if ( v5 )
  {
    ReleaseActCtx(v5);
    *((_QWORD *)a1 + 71) = 0LL;
  }
  v6 = (void *)*((_QWORD *)a1 + 3);
  if ( v6 )
  {
    CloseHandle(v6);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
