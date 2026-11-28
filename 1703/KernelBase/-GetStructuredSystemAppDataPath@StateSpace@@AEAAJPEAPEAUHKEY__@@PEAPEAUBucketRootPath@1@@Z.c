/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180015700
 * Callers:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180015CE0 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800166F0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180016C10 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(StateSpace *this, HKEY *a2, unsigned __int16 ***a3)
{
  unsigned __int16 **v3; // rdi
  ULONG v4; // ebx
  int v8; // r13d
  __int64 v9; // rbp
  unsigned __int16 *Heap; // rax
  NTSTATUS v11; // eax
  NTSTATUS v12; // r10d
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  signed __int64 v19; // r9
  __int16 v20; // ax
  NTSTATUS v21; // eax

  v3 = (unsigned __int16 **)((char *)this + 56);
  v4 = 0;
  if ( *((_QWORD *)this + 7) )
    goto LABEL_25;
  v8 = *((_DWORD *)this + 8) + 98 + *((_DWORD *)this + 13);
  v9 = (unsigned int)(v8 + 1);
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v9);
  *v3 = Heap;
  if ( !Heap )
  {
    v4 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    goto LABEL_28;
  }
  v11 = RtlStringCchCopyW(Heap, (unsigned int)(*((_DWORD *)this + 13) + 1), *((const unsigned __int16 **)this + 2));
  v4 = RtlNtStatusToDosErrorNoTeb(v11);
  if ( !v4 )
  {
    v12 = 0;
    if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
      v12 = -1073741811;
    if ( v12 >= 0 )
    {
      v13 = (unsigned int)(v8 + 1);
      v14 = *v3;
      v12 = 0;
      if ( v8 != -1 )
      {
        while ( *v14 )
        {
          ++v14;
          if ( !--v13 )
            goto LABEL_31;
        }
        if ( v13 )
        {
          v15 = v9 - v13;
          goto LABEL_13;
        }
      }
LABEL_31:
      v12 = -1073741811;
    }
    v15 = 0LL;
LABEL_13:
    if ( v12 >= 0 )
    {
      v16 = (char *)&(*v3)[v15];
      v12 = 0;
      v17 = v9 - v15;
      if ( v9 == v15 )
        goto LABEL_19;
      v18 = 2147483646LL;
      v19 = (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
          - v16;
      while ( v18 )
      {
        v20 = *(_WORD *)&v16[v19];
        if ( !v20 )
          break;
        *(_WORD *)v16 = v20;
        --v18;
        v16 += 2;
        if ( !--v17 )
          goto LABEL_19;
      }
      if ( !v17 )
      {
LABEL_19:
        v16 -= 2;
        v12 = -2147483643;
      }
      *(_WORD *)v16 = 0;
    }
    v4 = RtlNtStatusToDosErrorNoTeb(v12);
    if ( !v4 )
    {
      v21 = RtlStringCchCatW(*v3, (unsigned int)(v8 + 1), *((const unsigned __int16 **)this + 3));
      v4 = RtlNtStatusToDosErrorNoTeb(v21);
      if ( !v4 )
      {
        *((_DWORD *)this + 16) = v8;
LABEL_25:
        *a2 = HKEY_USERS;
        *a3 = v3;
        return v4;
      }
    }
  }
LABEL_28:
  if ( *v3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v3);
    *v3 = 0LL;
  }
  *((_DWORD *)this + 16) = 0;
  return v4;
}
