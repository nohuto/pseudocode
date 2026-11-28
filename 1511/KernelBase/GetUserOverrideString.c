/*
 * XREFs of GetUserOverrideString @ 0x180012C00
 * Callers:
 *     GetNumberFormatWorker @ 0x18000E764 (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x18000E8B0 (DoFormatNumber.c)
 *     EnumDateTime @ 0x18000EE7C (EnumDateTime.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     GetUserInfo @ 0x1800A5100 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800AB6A4 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800ABEAC (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000F4A4 (NlsInitIsInteractiveUserProcess.c)
 *     sub_1800101DC @ 0x1800101DC (sub_1800101DC.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     NlsUpdateCacheInfo @ 0x1800197C0 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180019C00 (OpenRegistryInternationalKey.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 */

__int64 __fastcall GetUserOverrideString(HANDLE a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // r12d
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  HANDLE *v13; // r15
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
    v13 = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v23 = IsImpersonating - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
          v13 = sub_1800101DC(0);
      }
      else
      {
        v13 = sub_1800101DC(1);
        NtCurrentTeb()->IsImpersonating = 2;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
      if ( IsInteractiveUserProcess )
      {
        if ( dword_1801C22D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
          word_1801C22DA = 1;
        v13 = &gNlsProcessLocalCache;
        if ( word_1801C22DA )
          sub_180019394(&gNlsProcessLocalCache, 1LL);
      }
      else
      {
        sub_18001A8F0(IsImpersonating, 1LL);
        v13 = &gNlsProcessLocalCache;
      }
    }
    if ( *((_WORD *)v13 + 1020) != 3 )
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *((_DWORD *)v13 + 489) != 1 )
    {
      Handle = 0LL;
      if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 131097LL) )
      {
        v24 = Handle;
      }
      else
      {
        v24 = 0LL;
        Handle = 0LL;
      }
      NlsUpdateCacheInfo(v13 + 3, v24, 1LL);
      if ( Handle )
        NtClose(Handle);
    }
    if ( a2 && (v11 = (char *)v13 + a2 + 24) != 0LL && *(_WORD *)v11 != 0xFFFF
      || !a3
      || (v11 = (char *)v13 + a3 + 24, v13[2] == a1) )
    {
      if ( v11 && *(_WORD *)v11 != 0xFFFF )
      {
        v16 = 0;
        v17 = *(unsigned __int16 *)v11 + 1;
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
    if ( *((_WORD *)v13 + 1020) != 3 )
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
