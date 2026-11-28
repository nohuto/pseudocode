/*
 * XREFs of ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18014F920
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18014F4C8 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18042F124 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18042F314 (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18042F58C (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

__int64 __fastcall _InitializeCPLModule(struct CPLMODULE *a1)
{
  unsigned int v2; // ebp
  FARPROC ProcAddress; // rax
  const WCHAR *FileNameW; // rax
  int v6; // eax
  int v7; // esi
  HDSA v8; // rax
  int v9; // edi
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF
  LPWSTR pszMenu; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+58h] [rbp-30h]

  v2 = 0;
  ProcAddress = GetProcAddress(*((HMODULE *)a1 + 1), "CPlApplet");
  *((_QWORD *)a1 + 69) = ProcAddress;
  if ( ProcAddress )
  {
    if ( CPL_CallEntry(a1, 0LL, 1u, 0LL, 0LL) )
    {
      v6 = CPL_CallEntry(a1, 0LL, 2u, 0LL, 0LL);
      v7 = v6;
      if ( v6 > 0 )
      {
        v8 = g_pfn_DSA_Create(56, v6);
        *((_QWORD *)a1 + 70) = v8;
        if ( v8 )
        {
          v9 = 0;
          v2 = 1;
          if ( v7 <= 0 )
          {
LABEL_15:
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
            *((_DWORD *)a1 + 146) = 1;
            LeaveCriticalSection(&g_csCPLLoadedLock);
          }
          else
          {
            while ( 1 )
            {
              pszMenu = 0LL;
              memset_0(v12, 0, 0x30uLL);
              v13 = v9;
              if ( !(unsigned int)_InitializeControl(a1, &pszMenu) )
                break;
              SHStripMneumonicW(pszMenu);
              if ( DSA_InsertItem(*((HDSA *)a1 + 70), 0x7FFFFFFF, &pszMenu) < 0 )
                break;
              if ( ++v9 >= v7 )
                goto LABEL_15;
            }
            _TerminateControl(a1, &pszMenu);
            return 0;
          }
        }
      }
    }
    else
    {
      *((_QWORD *)a1 + 69) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&g_srwDontLoadLock);
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = g_pfn_DPA_Create(4)) != 0LL )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return v2;
}
