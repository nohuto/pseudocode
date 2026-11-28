/*
 * XREFs of ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802576FC
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x180256980 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180256FDC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18014F4C8 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18014F730 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18042F124 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 */

__int64 __fastcall LoadAndFindApplet(
        struct CPLMODULE **a1,
        HICON *a2,
        int *a3,
        const struct CPLEXECINFO *a4,
        unsigned int a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  int *v10; // rsi
  struct CPLMODULE *CPLModule; // rax
  struct CPLMODULE *v12; // rdi
  unsigned int *v13; // rax
  const WCHAR *v14; // r12
  unsigned int v15; // esi
  int v16; // eax
  HICON *v17; // rax
  const WCHAR *v19; // rdx
  char **ItemPtr; // rax
  WCHAR pszMenu; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v23[526]; // [rsp+42h] [rbp-266h] BYREF

  v7 = 0;
  v8 = 0;
  v10 = a3;
  CPLModule = CPL_LoadCPLModule((const unsigned __int16 *)a4 + 2, a5);
  v12 = CPLModule;
  if ( CPLModule )
  {
    v13 = (unsigned int *)*((_QWORD *)CPLModule + 70);
    if ( v13 )
    {
      v14 = (const WCHAR *)((char *)a4 + 524);
      if ( *((_WORD *)a4 + 262) )
      {
        v15 = *v13;
        if ( *v14 != 64 || (v16 = StrToIntW((PCWSTR)a4 + 263), v7 = v16, v16 < 0) || v16 >= v15 )
        {
          v19 = (const WCHAR *)*((_QWORD *)a4 + 131);
          if ( v19 && !StrCmpICW(L"Setup", v19) )
            CPL_CallEntry(v12, 0LL, 0xC8u, 0LL, 0LL);
          v7 = 0;
          if ( !v15 )
            goto LABEL_20;
          do
          {
            pszMenu = 0;
            memset_0(v23, 0, 0x206uLL);
            ItemPtr = (char **)g_pfn_DSA_GetItemPtr(*((HDSA *)v12 + 70), v7);
            StringCchCopyW((char *)&pszMenu, 260LL, *ItemPtr);
            SHStripMneumonicW(&pszMenu);
            if ( !lstrcmpiW(v14, &pszMenu) )
              break;
            if ( v15 == 1 )
              break;
            ++v7;
          }
          while ( v7 < v15 );
          if ( v7 >= v15 )
          {
LABEL_20:
            CPL_ReleaseModuleReference(v12);
            *a1 = 0LL;
            return v8;
          }
        }
        v10 = a3;
      }
      v8 = 1;
      if ( a2 )
      {
        v17 = (HICON *)g_pfn_DSA_GetItemPtr(*((HDSA *)v12 + 70), v7);
        *a2 = CopyIcon(v17[5]);
      }
      *v10 = v7;
      *a1 = v12;
    }
  }
  return v8;
}
