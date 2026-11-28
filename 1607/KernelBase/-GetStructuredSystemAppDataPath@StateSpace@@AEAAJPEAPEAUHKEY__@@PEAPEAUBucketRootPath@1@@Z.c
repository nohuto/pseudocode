/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000FCDC
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180004934 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800106F0 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800B7330 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800107C0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(StateSpace *this, HKEY *a2, unsigned __int16 ***a3)
{
  unsigned int v3; // ebx
  unsigned __int16 **v4; // rdi
  int v8; // r13d
  unsigned int v9; // ebp
  unsigned __int16 *Heap; // rax

  v3 = 0;
  v4 = (unsigned __int16 **)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
    goto LABEL_7;
  v8 = *((_DWORD *)this + 8) + 98 + *((_DWORD *)this + 13);
  v9 = v8 + 1;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)(v8 + 1));
  *v4 = Heap;
  if ( Heap )
  {
    v3 = CommonHelper::StringCchCopyW(Heap, *((_DWORD *)this + 13) + 1, *((const unsigned __int16 **)this + 2));
    if ( !v3 )
    {
      v3 = CommonHelper::StringCchCatW(
             *v4,
             v9,
             L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\");
      if ( !v3 )
      {
        v3 = CommonHelper::StringCchCatW(*v4, v9, *((const unsigned __int16 **)this + 3));
        if ( !v3 )
        {
          *((_DWORD *)this + 16) = v8;
LABEL_7:
          *a2 = HKEY_USERS;
          *a3 = v4;
          return v3;
        }
      }
    }
  }
  else
  {
    v3 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
  }
  if ( *v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v4);
    *v4 = 0LL;
  }
  *((_DWORD *)this + 16) = 0;
  return v3;
}
