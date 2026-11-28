/*
 * XREFs of WerpRegisterFile @ 0x18000ED08
 * Callers:
 *     WerRegisterFile @ 0x18000ED00 (WerRegisterFile.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18000EF7C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpUnregisterFile @ 0x18000F0E8 (WerpUnregisterFile.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x18000F5D0 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18000F694 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18000F7C4 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x18000F8B8 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18000FA28 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FE7C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall WerpRegisterFile(wchar_t *String2, int a2, int a3)
{
  _WORD *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  unsigned int v11; // esi
  unsigned __int64 v12; // rsi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v14; // r14
  _WORD *v15; // rax
  int v16; // r13d
  int v17; // edi
  __int16 v19; // [rsp+80h] [rbp+18h]

  v19 = a3;
  v6 = 0LL;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2146);
    return 2147947423LL;
  }
  if ( !String2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2152);
    return 2147942487LL;
  }
  if ( (a3 & 0xFFFFFFFC) != 0 || (unsigned int)(a2 - 1) > 1 )
    return 2147942487LL;
  v7 = -1LL;
  do
    ++v7;
  while ( String2[v7] );
  v8 = v7 + 1;
  v9 = -1;
  v10 = -1;
  if ( (int)v7 + 1 >= (unsigned int)v7 )
    v10 = v7 + 1;
  v11 = v8 < (unsigned int)v7 ? 0x80070216 : 0;
  if ( v8 < (unsigned int)v7 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", 2174);
    return v11;
  }
  else
  {
    v12 = 2LL * v10;
    if ( v12 > 0xFFFFFFFF )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", 2182);
      return 2147942934LL;
    }
    else
    {
      if ( (unsigned int)v12 < 0xFFFFFFE0 )
        v9 = v12 + 32;
      if ( (unsigned int)(v12 + 32) < 0x20 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating allocation size\n", 2190);
        return (unsigned int)v12 >= 0xFFFFFFE0 ? 0x80070216 : 0;
      }
      else if ( v9 > 0x228 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Final gather block size exceeds limit\n", 2196);
        return 2147942606LL;
      }
      else if ( (int)WerpInitPEBStore() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2202);
        return 2147500037LL;
      }
      else
      {
        WerpUnregisterFile(String2);
        HeapHandle = WerpGetHeapHandle();
        v14 = HeapHandle;
        if ( HeapHandle )
        {
          v15 = WerpHeapAlloc(HeapHandle, v9);
          v6 = v15;
          if ( v15 )
          {
            memset_0(v15, 0, v9);
            v6[4] &= 0x3FFFu;
            v6[4] |= 0x4000u;
            v6[8] &= 0x8000u;
            v6[8] |= v19 & 0x7FFF;
            v6[4] &= 0xC000u;
            v6[4] |= v9 & 0x3FFF;
            v16 = a2 - 1;
            if ( v16 )
            {
              if ( v16 == 1 )
                v6[8] |= 0x8000u;
            }
            else
            {
              v6[8] &= ~0x8000u;
            }
            v17 = StringCbCopyW(v6 + 9, (unsigned int)v12, String2);
            if ( v17 >= 0 )
              v17 = WerpAddGatherToPEB((struct _WER_GATHER *)v6);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2230);
            v17 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2220);
          v17 = -2147467259;
        }
        if ( v17 < 0 )
        {
          if ( v6 )
            WerpHeapFree(v14, v6);
        }
        return (unsigned int)v17;
      }
    }
  }
}
