/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E5B0
 * Callers:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180043688 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B7650 (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18002DA34 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002EB04 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002FC18 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  unsigned int StructuredSystemAppDataPath; // ebx
  unsigned int v4; // esi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v6; // rdi
  HKEY v8; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 **v10; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v8, &v10);
  if ( StructuredSystemAppDataPath )
  {
LABEL_9:
    if ( hKey )
      RegCloseKey(hKey);
    return StructuredSystemAppDataPath;
  }
  v4 = *((_DWORD *)v10 + 2) + 5;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v4);
  v6 = Heap;
  if ( !Heap )
  {
    StructuredSystemAppDataPath = 14;
    goto LABEL_9;
  }
  StructuredSystemAppDataPath = CommonHelper::StringCchCopyW(Heap, v4, *v10);
  if ( !StructuredSystemAppDataPath )
  {
    StructuredSystemAppDataPath = CommonHelper::StringCchCatW(v6, v4, L"\\PSR");
    if ( !StructuredSystemAppDataPath )
    {
      StructuredSystemAppDataPath = RegOpenKeyExInternalW(v8, v6, 0, 1u, &hKey, 0LL);
      if ( !StructuredSystemAppDataPath )
        *a2 = hKey;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( StructuredSystemAppDataPath )
    goto LABEL_9;
  return StructuredSystemAppDataPath;
}
