/*
 * XREFs of ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800D3CF0
 * Callers:
 *     WerpRegisterMetadata @ 0x1800D532C (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18000F948 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18000F9E4 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpAddMetadataToPEB(struct _WER_METADATA *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v4; // rdi
  PVOID WerRegistrationData; // rdi

  v2 = -2147467259;
  if ( a1 )
  {
    v4 = WerpCurrentPeb();
    if ( v4 )
    {
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
        WerRegistrationData = v4->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
        {
          if ( *((_DWORD *)WerRegistrationData + 546) >= 0x200u || *((_DWORD *)WerRegistrationData + 547) >= 8u )
          {
            v2 = -2147024774;
          }
          else
          {
            *(_QWORD *)a1 = *((_QWORD *)WerRegistrationData + 270);
            *((_QWORD *)WerRegistrationData + 270) = a1;
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 546);
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 547);
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 839);
        }
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 829LL);
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 823LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 815);
    return 2147942487LL;
  }
}
