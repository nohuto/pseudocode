/*
 * XREFs of GetUserOverrideString @ 0x18002F140
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x180057F9C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180058460 (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x180058594 (DoFormatNumber.c)
 *     GetUserInfo @ 0x1800B6060 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800BC8EC (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800BD0F8 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetNlsTebCache @ 0x180027828 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     NlsUpdateCacheInfo @ 0x1800310B8 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180031500 (OpenRegistryInternationalKey.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800562DC (NlsInitIsInteractiveUserProcess.c)
 */

__int64 __fastcall GetUserOverrideString(HANDLE a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // r12d
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  HANDLE *NlsTebCache; // r15
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  int v16; // r8d
  unsigned __int64 v17; // rdx
  _WORD *v18; // rax
  unsigned __int64 v19; // rdx
  signed __int64 v20; // rdi
  __int16 v21; // cx
  int v23; // ecx
  HANDLE v24; // rdx
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( a2 || a3 )
  {
    v12 = a5;
    if ( a5 < 2 )
      return 0LL;
    NlsTebCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v23 = IsImpersonating - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
          NlsTebCache = GetNlsTebCache(0);
      }
      else
      {
        NlsTebCache = GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, 1LL, a3, a4);
      if ( IsInteractiveUserProcess )
      {
        if ( dword_18021A494 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
          word_18021A49A = 1;
        NlsTebCache = &gNlsProcessLocalCache;
        if ( word_18021A49A )
          UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
      }
      else
      {
        NlsCheckStaleCache(IsImpersonating, 1LL, a3, a4);
        NlsTebCache = &gNlsProcessLocalCache;
      }
    }
    if ( *((_WORD *)NlsTebCache + 1020) != 3 )
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *((_DWORD *)NlsTebCache + 489) != 1 )
    {
      Handle = 0LL;
      if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
      {
        v24 = Handle;
      }
      else
      {
        v24 = 0LL;
        Handle = 0LL;
      }
      NlsUpdateCacheInfo(NlsTebCache + 3, v24, 1LL);
      if ( Handle )
        NtClose(Handle);
    }
    if ( a2 && (v11 = (char *)NlsTebCache + a2 + 24) != 0LL && *(_WORD *)v11 != 0xFFFF
      || !a3
      || (v11 = (char *)NlsTebCache + a3 + 24, NlsTebCache[2] == a1) )
    {
      if ( v11 && *(_WORD *)v11 != 0xFFFF )
      {
        v16 = 0;
        v17 = (unsigned int)*(unsigned __int16 *)v11 + 1;
        if ( v12 - 1 > 0x7FFFFFFE )
          v16 = -2147024809;
        if ( v16 < 0 )
        {
          if ( v12 )
            *a4 = 0;
          goto LABEL_31;
        }
        if ( v17 <= 0x7FFFFFFE )
        {
          v18 = a4;
          v16 = 0;
          if ( v12 )
          {
            v19 = v17 - v12;
            v20 = v11 - (char *)a4;
            while ( v19 + v12 )
            {
              v21 = *(_WORD *)((char *)v18 + v20);
              if ( !v21 )
                break;
              *v18++ = v21;
              if ( !--v12 )
                goto LABEL_54;
            }
          }
          else
          {
LABEL_54:
            --v18;
            v16 = -2147024774;
          }
          *v18 = 0;
LABEL_31:
          if ( v16 >= 0 )
            goto LABEL_32;
          goto LABEL_41;
        }
        *a4 = 0;
      }
    }
LABEL_41:
    *a4 = -1;
LABEL_32:
    if ( *((_WORD *)NlsTebCache + 1020) != 3 )
      RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
    if ( !a6 || a4[1] )
    {
      LOBYTE(v6) = *a4 != 0xFFFF;
      return v6;
    }
    return 0LL;
  }
  return 0LL;
}
