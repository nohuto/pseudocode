/*
 * XREFs of WerpUnregisterRuntimeExceptionModule @ 0x1800D581C
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x1800ACC20 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18000EF7C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18000F7C4 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18000F948 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18000F9E4 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpUnregisterRuntimeExceptionModule(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _PEB *v6; // rdi
  const wchar_t *WerRegistrationData; // rdi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // r11
  _QWORD *v9; // rdx
  char *i; // rcx
  unsigned __int16 *v11; // rax
  int v12; // r10d
  int v13; // r8d
  __int64 v14; // rax

  v4 = -2147467259;
  if ( a1 )
  {
    v6 = WerpCurrentPeb();
    if ( v6 )
    {
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
        WerRegistrationData = (const wchar_t *)v6->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          HeapHandle = WerpGetHeapHandle();
          v9 = 0LL;
          if ( HeapHandle )
          {
            for ( i = (char *)*((_QWORD *)WerRegistrationData + 271); ; i = *(char **)i )
            {
              if ( !i )
              {
                v4 = -2147024894;
                goto LABEL_26;
              }
              v11 = (unsigned __int16 *)(i + 24);
              do
              {
                v12 = *(unsigned __int16 *)((char *)v11 + a1 - (_QWORD)(i + 24));
                v13 = *v11 - v12;
                if ( v13 )
                  break;
                ++v11;
              }
              while ( v12 );
              if ( !v13 && *((_QWORD *)i + 2) == a2 )
                break;
              v9 = i;
            }
            v14 = *(_QWORD *)i;
            if ( v9 )
              *v9 = v14;
            else
              *((_QWORD *)WerRegistrationData + 271) = v14;
            WerpHeapFree(HeapHandle, (void **)i);
            v4 = 0;
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5354LL);
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5343LL);
        }
LABEL_26:
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5333LL);
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5325LL);
    }
    return v4;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5317);
    return 2147942487LL;
  }
}
