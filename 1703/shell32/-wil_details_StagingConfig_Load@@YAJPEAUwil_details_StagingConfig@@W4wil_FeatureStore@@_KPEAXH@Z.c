/*
 * XREFs of ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18006E530
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x18006E3F0 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800A9354 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_StagingConfig_Load(unsigned int *a1, unsigned int a2, __int64 a3, char *a4)
{
  unsigned int v7; // edi
  char *v8; // r15
  char *v9; // rbx
  __int64 v10; // rax
  SIZE_T v11; // r12
  int (*ProcAddress)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *); // rax
  HMODULE ModuleHandleW; // rax
  unsigned int v14; // r14d
  __int64 v15; // r13
  const struct __WIL__WNF_TYPE_ID *v16; // r8
  char *v17; // rdx
  __int64 result; // rax
  __int64 v19; // r10
  const struct __WIL__WNF_TYPE_ID *v20; // rdx
  unsigned int v21; // r9d
  HANDLE v22; // rax
  HANDLE v23; // rax
  const struct __WIL__WNF_TYPE_ID *v24; // rdx
  const void *v25; // r8
  __int64 v26; // rax
  int v27; // edx
  int v28; // ecx
  int v29; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v31; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+58h] [rbp-18h] BYREF

  LODWORD(v33) = a2;
  memset_0(a1, 0, 0x58uLL);
  v7 = 0;
  *(_QWORD *)a1 = a2;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0x418A073AA3BC88F5LL;
  v11 = -(__int64)(a4 != 0LL) & 0xC8;
  if ( !a2 )
    v10 = 0x418A073AA3BC7C75LL;
  v35 = v10;
  ProcAddress = g_wil_details_pfnNtQueryWnfStateData;
  v31 = a4 != 0LL ? 0xC8 : 0;
  if ( g_wil_details_pfnNtQueryWnfStateData )
    goto LABEL_7;
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  g_wil_details_pfnNtQueryWnfStateData = ProcAddress;
  if ( ProcAddress )
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, unsigned int *, char *, unsigned int *))ProcAddress)(
            &v35,
            0LL,
            0LL,
            a1 + 2,
            a4,
            &v31);
  else
    v14 = -1073741511;
  if ( !v14 )
  {
    if ( !a4 )
      goto LABEL_30;
    v9 = a4;
  }
  if ( v14 != -1073741789 )
  {
    v15 = 200LL;
LABEL_13:
    if ( v14 || !v9 )
    {
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      return v14;
    }
    else
    {
      v16 = (const struct __WIL__WNF_TYPE_ID *)v31;
      if ( v31 > 4 )
        *((_BYTE *)a1 + 12) = *v9;
      if ( (unsigned int)v16 >= 0x10
        && *((_BYTE *)a1 + 12) == 2
        && *((_WORD *)v9 + 1) >= 0x10u
        && (v19 = *((unsigned __int16 *)v9 + 2),
            v20 = (const struct __WIL__WNF_TYPE_ID *)(*((unsigned __int16 *)v9 + 1)
                                                    + 16LL * *((unsigned __int16 *)v9 + 3)
                                                    + 12 * v19),
            v16 >= v20) )
      {
        v32 = 0;
        v21 = 0;
        if ( (_WORD)v19 )
        {
          v26 = 0x418A073AA3BC90F5LL;
          if ( !(_DWORD)v33 )
            v26 = 0x418A073AA3BC8075LL;
          v33 = v26;
          v34 = 0;
          wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v33, v20, v16, &v32, 0LL, &v34);
          LODWORD(v16) = v31;
          v21 = v32;
        }
        *((_QWORD *)a1 + 3) = v9;
        *((_QWORD *)a1 + 4) = v9 + 16;
        *((_QWORD *)a1 + 5) = &v9[12 * *((unsigned __int16 *)v9 + 2) + 16];
        a1[12] = v21 != 0;
        if ( *v9 == 2 && (unsigned __int8)v9[1] < 2u )
        {
          v27 = 16 * *((unsigned __int16 *)v9 + 3);
          v28 = 3 * *((unsigned __int16 *)v9 + 2);
          v29 = *((unsigned __int16 *)v9 + 1);
          a1[4] = 1;
          LODWORD(v16) = v29 + v27 + 4 * v28;
        }
      }
      else
      {
        v31 = 16;
        *(_QWORD *)v9 = 0LL;
        *((_QWORD *)v9 + 1) = 0LL;
        *((_WORD *)v9 + 1) = 16;
        *v9 = 2;
        v9[1] = 2;
        LODWORD(v16) = v31;
        *((_QWORD *)a1 + 3) = v9;
        v17 = &v9[*((unsigned __int16 *)v9 + 1)];
        *((_QWORD *)a1 + 4) = v17;
        *((_QWORD *)a1 + 5) = &v17[12 * *((unsigned __int16 *)v9 + 2)];
      }
      *((_QWORD *)a1 + 8) = (unsigned int)v16;
      if ( v8 )
        v15 = v11;
      *((_QWORD *)a1 + 7) = v9;
      *((_QWORD *)a1 + 9) = v15;
      LOBYTE(v7) = v9 == v8;
      result = 0LL;
      a1[20] = v7;
    }
    return result;
  }
LABEL_30:
  v15 = 200LL;
  while ( 1 )
  {
    if ( v11 < 0xC8 )
      v11 = 200LL;
    if ( v11 < v31 )
      v11 = v31;
    if ( v11 < 0x10 )
      v11 = 16LL;
    if ( v8 )
    {
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v8);
    }
    v23 = GetProcessHeap();
    v8 = (char *)HeapAlloc(v23, 0, v11);
    if ( !v8 )
      return 3221225626LL;
    v31 = v11;
    v14 = wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v35, v24, v25, a1 + 2, v8, &v31);
    v9 = v8;
    if ( v14 != -1073741789 )
      goto LABEL_13;
  }
}
