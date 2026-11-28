/*
 * XREFs of DestroySortingGlobals @ 0x1800C36DC
 * Callers:
 *     BaseNlsDllInitialize @ 0x18002DD68 (BaseNlsDllInitialize.c)
 * Callees:
 *     CleanupSortVersionDllTableEntry @ 0x180008694 (CleanupSortVersionDllTableEntry.c)
 *     GetSortVersionDllTableEntry @ 0x18002B324 (GetSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

char DestroySortingGlobals()
{
  __int64 v0; // rbx
  __int64 *v1; // r8
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 (__fastcall **SortVersionDllTableEntry)(__int64); // rax
  _QWORD **v10; // rbx
  __int64 v11; // rdi
  int v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+24h] [rbp-24h]
  int v15; // [rsp+28h] [rbp-20h]

  v0 = 0LL;
  v1 = g_pSortHash;
  v2 = 128LL;
  v3 = 0LL;
  v4 = 128LL;
  do
  {
    v5 = *v1;
    *v1 = 0LL;
    if ( v5 )
    {
      if ( v0 )
        *(_QWORD *)(v3 + 8) = v5;
      else
        v0 = v5;
      do
      {
        v6 = *(_QWORD *)(v5 + 8);
        if ( !v6 )
          v3 = v5;
        v5 = *(_QWORD *)(v5 + 8);
      }
      while ( v6 );
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  v7 = g_pSortGuidHash;
  do
  {
    v8 = *v7;
    *v7 = 0LL;
    if ( v8 )
    {
      if ( !v0 )
        v0 = v8;
      do
      {
        if ( !*(_QWORD *)(v8 + 8) && v8 != v3 )
        {
          if ( v3 )
            *(_QWORD *)(v3 + 8) = v8;
          v3 = v8;
        }
        v8 = *(_QWORD *)(v8 + 192);
      }
      while ( v8 );
    }
    ++v7;
    --v2;
  }
  while ( v2 );
  while ( v0 )
  {
    v14 = *(_DWORD *)(v0 + 216);
    v15 = v14;
    v13 = 32;
    SortVersionDllTableEntry = (__int64 (__fastcall **)(__int64))GetSortVersionDllTableEntry((__int64)&v13);
    LOBYTE(v8) = SortVersionDllTableEntry[3](v0);
    v0 = *(_QWORD *)(v0 + 8);
  }
  v10 = (_QWORD **)g_pSortVersionDlls;
  v11 = 10LL;
  do
  {
    if ( *v10 )
    {
      LOBYTE(v8) = CleanupSortVersionDllTableEntry(*v10);
      *v10 = 0LL;
    }
    ++v10;
    --v11;
  }
  while ( v11 );
  return v8;
}
