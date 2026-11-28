/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800B7330
 * Callers:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009B98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800B6434 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B707C (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000FCDC (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800107C0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     RegOpenKeyExW @ 0x18002D250 (RegOpenKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, REGSAM a2, HKEY *a3)
{
  unsigned int StructuredSystemAppDataPath; // ebx
  unsigned int v6; // esi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v8; // rdi
  unsigned __int16 **v10; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &hKey, &v10);
  if ( StructuredSystemAppDataPath )
  {
LABEL_9:
    if ( phkResult )
      RegCloseKey(phkResult);
    return StructuredSystemAppDataPath;
  }
  v6 = *((_DWORD *)v10 + 2) + 5;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v6);
  v8 = Heap;
  if ( !Heap )
  {
    StructuredSystemAppDataPath = 14;
    goto LABEL_9;
  }
  StructuredSystemAppDataPath = CommonHelper::StringCchCopyW(Heap, v6, *v10);
  if ( !StructuredSystemAppDataPath )
  {
    StructuredSystemAppDataPath = CommonHelper::StringCchCatW(v8, v6, L"\\PSR");
    if ( !StructuredSystemAppDataPath )
    {
      StructuredSystemAppDataPath = RegOpenKeyExW(hKey, v8, 0, a2, &phkResult);
      if ( !StructuredSystemAppDataPath )
        *a3 = phkResult;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( StructuredSystemAppDataPath )
    goto LABEL_9;
  return StructuredSystemAppDataPath;
}
