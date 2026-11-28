/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1400108E0
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F2B0 (NotifyLoadConfiguration.c)
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, LPVOID *a3, unsigned int *a4)
{
  LPBYTE v8; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v10; // eax
  unsigned __int32 Value; // edi
  DWORD v12; // edi
  HANDLE v13; // rax
  void *v14; // rdi
  HANDLE v15; // rax

  v8 = (LPBYTE)*a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, v8);
    if ( v10 == -1 )
    {
LABEL_13:
      *a3 = 0LL;
      goto LABEL_4;
    }
    if ( v10 < *a4 )
    {
      v14 = *a3;
      if ( *a3 )
      {
        v15 = GetProcessHeap();
        HeapFree(v15, 0, v14);
        goto LABEL_13;
      }
    }
  }
LABEL_4:
  if ( !*a3 )
  {
    v12 = *a4;
    v13 = GetProcessHeap();
    *a3 = HeapAlloc(v13, 8u, v12);
  }
  if ( *a3 )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, (LPBYTE)*a3, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, *a4);
      }
    }
    else if ( *a4 < 2 || *((_WORD *)*a3 + ((unsigned __int64)*a4 >> 1) - 1) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x59u,
          (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          (const wchar_t *)lpValueName);
      }
      return 1610;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, *a4);
    }
    return 14;
  }
  return Value;
}
