/*
 * XREFs of DirtyPageRoutine @ 0x1C0015DA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 */

void __fastcall DirtyPageRoutine(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PLARGE_INTEGER OldestLsn,
        PLARGE_INTEGER NewestLsn,
        PVOID Context1,
        LARGE_INTEGER *Context2)
{
  __int64 v7; // rbp
  __int64 QuadPart; // r12
  _DWORD *v11; // rax
  ULONG v12; // edi
  ULONG i; // esi
  DWORD RestartTableIndex; // eax
  unsigned __int16 *v15; // r8
  DWORD v16; // r15d
  __int64 v17; // rdx
  int v18; // eax
  ULONG v19; // r8d
  void *v20; // rcx

  v7 = FileObject[5];
  QuadPart = Context2->QuadPart;
  if ( *(_DWORD *)(v7 - 12) )
  {
    v11 = (_DWORD *)Context2[5].QuadPart;
    v12 = Length >> 12;
    if ( v11 )
      *v11 += v12;
    if ( LOBYTE(Context2[4].LowPart)
      || **(unsigned __int16 **)(QuadPart + 208) * (v12 + *(unsigned __int16 *)(*(_QWORD *)(QuadPart + 208) + 4LL)) + 24 > 0xF000 )
    {
      LOBYTE(Context2[4].LowPart) = 1;
    }
    else
    {
      for ( i = 0; i < v12; ++i )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(QuadPart);
        v15 = *(unsigned __int16 **)(QuadPart + 208);
        v16 = RestartTableIndex;
        if ( (v15[3] & 1) != 0 )
          v17 = (__int64)v15 + (RestartTableIndex - 1) * *v15 + 24;
        else
          v17 = (__int64)v15 + RestartTableIndex;
        *(_DWORD *)(v17 + 4) = *(_DWORD *)(v7 - 12);
        v18 = 4096;
        v19 = i << 12;
        if ( Length - (i << 12) < 0x1000 )
          v18 = Length - (i << 12);
        *(_DWORD *)(v17 + 8) = v18;
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 24) + 4892LL) )
        {
          *(_QWORD *)(v17 + 16) = FileOffset->QuadPart + v19;
          *(LARGE_INTEGER *)(v17 + 24) = *OldestLsn;
        }
        else
        {
          *(_QWORD *)(v17 + 20) = FileOffset->QuadPart + v19;
          *(LARGE_INTEGER *)(v17 + 28) = *OldestLsn;
        }
        if ( OldestLsn->QuadPart && OldestLsn->QuadPart < Context2[3].QuadPart )
        {
          v20 = (void *)Context2[2].QuadPart;
          if ( v20 )
            ObfDereferenceObject(v20);
          Context2[1].LowPart = v16;
          Context2[2].QuadPart = (LONGLONG)FileObject;
          Context2[3] = *OldestLsn;
          ObfReferenceObject(FileObject);
        }
      }
    }
  }
}
