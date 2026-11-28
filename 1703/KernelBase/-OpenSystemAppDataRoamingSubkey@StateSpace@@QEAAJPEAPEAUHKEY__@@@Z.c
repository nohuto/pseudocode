/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180016C10
 * Callers:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180008560 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800C846C (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180015700 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  unsigned int StructuredSystemAppDataPath; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int16 *Heap; // rsi
  NTSTATUS v7; // eax
  NTSTATUS v8; // r10d
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  char *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // r9
  __int16 v16; // ax
  HKEY v18; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  struct StateSpace::BucketRootPath *v20; // [rsp+78h] [rbp+20h] BYREF

  v18 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v18, (unsigned __int16 ***)&v20);
  if ( !StructuredSystemAppDataPath )
  {
    v4 = (unsigned int)(*((_DWORD *)v20 + 2) + 5);
    v5 = (unsigned int)v4;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v4);
    if ( Heap )
    {
      v7 = RtlStringCchCopyW(Heap, (unsigned int)v5, *(const unsigned __int16 **)v20);
      StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(v7);
      if ( StructuredSystemAppDataPath )
        goto LABEL_25;
      v8 = 0;
      if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
        v8 = -1073741811;
      if ( v8 >= 0 )
      {
        v9 = v5;
        v10 = Heap;
        v8 = 0;
        if ( v5 )
        {
          while ( *v10 )
          {
            ++v10;
            if ( !--v9 )
              goto LABEL_30;
          }
          if ( v9 )
          {
            v11 = v5 - v9;
LABEL_13:
            if ( v8 >= 0 )
            {
              v12 = (char *)&Heap[v11];
              v8 = 0;
              v13 = v5 - v11;
              if ( v5 == v11 )
                goto LABEL_32;
              v14 = 2147483646LL;
              v15 = (char *)L"\\PSR" - v12;
              while ( v14 )
              {
                v16 = *(_WORD *)&v12[v15];
                if ( !v16 )
                  break;
                *(_WORD *)v12 = v16;
                --v14;
                v12 += 2;
                if ( !--v13 )
                  goto LABEL_32;
              }
              if ( !v13 )
              {
LABEL_32:
                v12 -= 2;
                v8 = -2147483643;
              }
              *(_WORD *)v12 = 0;
            }
            StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(v8);
            if ( !StructuredSystemAppDataPath )
            {
              StructuredSystemAppDataPath = RegOpenKeyExInternalW(v18, Heap, (__int64)&hKey, 0LL);
              if ( !StructuredSystemAppDataPath )
                *a2 = hKey;
            }
LABEL_25:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            if ( !StructuredSystemAppDataPath )
              return StructuredSystemAppDataPath;
            goto LABEL_27;
          }
        }
LABEL_30:
        v8 = -1073741811;
      }
      v11 = 0LL;
      goto LABEL_13;
    }
    StructuredSystemAppDataPath = 14;
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
  return StructuredSystemAppDataPath;
}
