/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1804649CC
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x180464B6C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ??_GCShare@@QEAAPEAXI@Z @ 0x180463D04 (--_GCShare@@QEAAPEAXI@Z.c)
 */

LPCWSTR *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  LPCWSTR *Ptr; // rax
  LPCWSTR *v10; // rbx
  LPCWSTR *v11; // rax
  __int64 v12; // rax
  PWSTR v13; // rax
  PWSTR v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v8 + 232), v7);
    v10 = Ptr;
    if ( Ptr )
      break;
LABEL_8:
    if ( ++v7 >= v6 )
      goto LABEL_11;
  }
  if ( lstrcmpiW(Ptr[20], pszSrch) )
  {
    v10 = 0LL;
    goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 46);
LABEL_11:
  if ( !v10 )
  {
LABEL_12:
    v11 = (LPCWSTR *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
    v10 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 46) = 1;
      v11[20] = 0LL;
      v11[21] = 0LL;
      v12 = Global_WindowsStorage_Untyped_MountPoint(v5);
      ++*(_DWORD *)(v12 + 1468);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v13 = StrDupW(pszSrch);
      v10[20] = v13;
      if ( !v13 )
        goto LABEL_24;
      v14 = StrDupW(pszSrch);
      v10[21] = v14;
      if ( !v14 )
        goto LABEL_24;
      while ( *v14 )
      {
        v15 = 92LL;
        if ( *v14 == 92 )
        {
          v15 = 35LL;
          *v14 = 35;
        }
        ++v14;
      }
      v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
      if ( DPA_InsertPtr(*(HDPA *)(v16 + 232), 0x7FFFFFFF, v10) == -1 )
      {
LABEL_24:
        LocalFree((HLOCAL)v10[21]);
        LocalFree((HLOCAL)v10[20]);
        CShare::`scalar deleting destructor'((HLOCAL *)v10);
        v10 = 0LL;
      }
    }
  }
  v17 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
  return v10;
}
