/*
 * XREFs of DestroySortingGlobals @ 0x1800AEB20
 * Callers:
 *     BaseNlsDllInitialize @ 0x18002B898 (BaseNlsDllInitialize.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x180038014 (GetSortVersionDllTableEntry.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     CleanupSortVersionDllTableEntry @ 0x180078154 (CleanupSortVersionDllTableEntry.c)
 */

void DestroySortingGlobals()
{
  __int64 v0; // r14
  __int64 *v1; // rsi
  __int64 v2; // rbp
  __int64 v3; // rdi
  __int64 v4; // r15
  void (__fastcall **SortVersionDllTableEntry)(__int64); // rax
  __int64 *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdi
  void (__fastcall **v9)(__int64); // rax
  _QWORD **v10; // rbx
  __int64 v11; // rdi
  int v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+24h] [rbp-34h]
  int v14; // [rsp+28h] [rbp-30h]

  v0 = 128LL;
  v1 = g_pSortGuidHash;
  v2 = 128LL;
  do
  {
    v3 = *v1;
    while ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( v3 == -16 )
      {
        v13 = MEMORY[0xC8];
        v14 = MEMORY[0xC8];
        v12 = 32;
        SortVersionDllTableEntry = (void (__fastcall **)(__int64))GetSortVersionDllTableEntry((__int64)&v12);
        SortVersionDllTableEntry[3](-16LL);
        v3 = v4;
      }
    }
    *v1++ = 0LL;
    --v2;
  }
  while ( v2 );
  v6 = g_pSortHash;
  do
  {
    v7 = *v6;
    if ( *v6 )
    {
      v12 = 32;
      do
      {
        v8 = *(_QWORD *)(v7 + 8);
        v13 = *(_DWORD *)(v7 + 216);
        v14 = v13;
        v9 = (void (__fastcall **)(__int64))GetSortVersionDllTableEntry((__int64)&v12);
        v9[3](v7);
        v7 = v8;
      }
      while ( v8 );
    }
    *v6++ = 0LL;
    --v0;
  }
  while ( v0 );
  v10 = (_QWORD **)g_pSortVersionDlls;
  v11 = 10LL;
  do
  {
    if ( *v10 )
    {
      CleanupSortVersionDllTableEntry(*v10);
      *v10 = 0LL;
    }
    ++v10;
    --v11;
  }
  while ( v11 );
}
