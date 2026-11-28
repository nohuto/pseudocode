/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140014740
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140010C60 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14005E7B0 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  unsigned int v6; // esi
  const WCHAR *v7; // rdx
  int inited; // eax
  struct _UNICODE_STRING *p_DestinationString; // r8
  unsigned int v10; // eax
  const WCHAR *v11; // rdx
  int v12; // eax
  struct _UNICODE_STRING *v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r15
  __int64 v16; // rdi
  HANDLE v17; // rax
  WCHAR *v18; // rax
  WCHAR *v19; // rdi
  int v20; // eax
  struct _UNICODE_STRING *v21; // r8
  unsigned int v22; // eax
  HANDLE v23; // rax
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  WCHAR *v28; // rdi
  unsigned int v29; // r15d
  DWORD LastError; // eax
  CMachine *v31; // rcx
  CMachine *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  WCHAR *i; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  _UNICODE_STRING v41; // [rsp+48h] [rbp-50h] BYREF
  _UNICODE_STRING v42; // [rsp+58h] [rbp-40h] BYREF
  ULONG nSize; // [rsp+B0h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 4uLL);
  if ( v5 )
  {
    *a2 = v5;
    v6 = 0;
  }
  else
  {
    *a2 = 0LL;
    v6 = 14;
  }
  if ( v6 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v33 = 23LL;
LABEL_48:
    v34 = v6;
LABEL_49:
    WPP_SF_D(*((_QWORD *)v32 + 2), v33, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v34);
    return v6;
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 11);
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  if ( v7 && *v7 && (inited = RtlInitUnicodeStringEx(&DestinationString, v7), inited < 0) )
  {
    v10 = RtlNtStatusToDosError(inited);
  }
  else
  {
    if ( DestinationString.Buffer )
      p_DestinationString = &DestinationString;
    else
      p_DestinationString = 0LL;
    v10 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"USERNAME", p_DestinationString);
  }
  v6 = v10;
  if ( v10 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v33 = 24LL;
    goto LABEL_48;
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 13);
  v41.Length = 0;
  *(_QWORD *)&v41.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v41.Buffer + 2) = 0;
  HIWORD(v41.Buffer) = 0;
  if ( v11 && *v11 && (v12 = RtlInitUnicodeStringEx(&v41, v11), v12 < 0) )
  {
    v14 = RtlNtStatusToDosError(v12);
  }
  else
  {
    if ( v41.Buffer )
      v13 = &v41;
    else
      v13 = 0LL;
    v14 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"USERDOMAIN", v13);
  }
  v6 = v14;
  if ( v14 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v33 = 25LL;
    goto LABEL_48;
  }
  v15 = *((_QWORD *)this + 28);
  v16 = *(unsigned __int16 *)(v15 + 136);
  v17 = GetProcessHeap();
  v18 = (WCHAR *)HeapAlloc(v17, 8u, v16 + 6);
  v19 = v18;
  if ( v18 )
  {
    *(_DWORD *)v18 = 6029404;
    memcpy_0(v18 + 2, *(const void **)(v15 + 144), *(unsigned __int16 *)(v15 + 136));
    v19[((unsigned __int64)*(unsigned __int16 *)(v15 + 136) >> 1) + 2] = 0;
  }
  if ( v19 )
  {
    v42.Length = 0;
    *(_QWORD *)&v42.MaximumLength = 0LL;
    *(_DWORD *)((char *)&v42.Buffer + 2) = 0;
    HIWORD(v42.Buffer) = 0;
    if ( *v19 && (v20 = RtlInitUnicodeStringEx(&v42, v19), v20 < 0) )
    {
      v22 = RtlNtStatusToDosError(v20);
    }
    else
    {
      v21 = v42.Buffer ? &v42 : 0LL;
      v22 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"LOGONSERVER", v21);
    }
    v6 = v22;
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v19);
    if ( v6 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v6;
      }
      v33 = 26LL;
      goto LABEL_48;
    }
  }
  v24 = *((_QWORD *)this + 28);
  if ( *(_QWORD *)(v24 + 112)
    && (v35 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"PROFILEPATH", (struct _UNICODE_STRING *)(v24 + 104)),
        (v6 = v35) != 0) )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v33 = 27LL;
      v34 = v35;
      goto LABEL_49;
    }
  }
  else
  {
    v25 = *((_QWORD *)this + 28);
    if ( *(_QWORD *)(v25 + 80)
      && (v36 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v25 + 72)),
          (v6 = v36) != 0) )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 28LL;
        v34 = v36;
        goto LABEL_49;
      }
    }
    else
    {
      v26 = *((_QWORD *)this + 28);
      v27 = *(_QWORD *)(v26 + 128);
      if ( v27
        && *(_WORD *)(v26 + 120) == 4
        && *(_WORD *)(v27 + 2) == 58
        && (v37 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"HOMEDRIVE", (struct _UNICODE_STRING *)(v26 + 120)),
            (v6 = v37) != 0) )
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v33 = 29LL;
          v34 = v37;
          goto LABEL_49;
        }
      }
      else
      {
        nSize = 75;
        v28 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
        if ( v28 )
        {
          v29 = 0;
          while ( v29 < 3 )
          {
            if ( GetUserNameExW(NameDnsDomain, v28, &nSize) )
              break;
            LastError = GetLastError();
            v6 = LastError;
            if ( LastError == 1332 )
              break;
            if ( LastError == 122 || LastError == 234 )
            {
              HeapFree(*((HANDLE *)this + 1), 0, v28);
              v28 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
              if ( !v28 )
                break;
            }
            else
            {
              if ( LastError == 1355 )
                break;
              ++v29;
            }
          }
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v6);
            v31 = WPP_GLOBAL_Control;
          }
          if ( v6 )
          {
            v6 = 0;
          }
          else
          {
            for ( i = v28; *i && *i != 92; ++i )
              ;
            if ( *i == 92 )
            {
              *i = 0;
              NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", v28);
            }
            else if ( v31 != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)v31 + 28) & 0x20) != 0
                   && *((_BYTE *)v31 + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)v31 + 2), 31LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
            }
          }
          if ( v28 )
            HeapFree(*((HANDLE *)this + 1), 0, v28);
        }
      }
    }
  }
  return v6;
}
