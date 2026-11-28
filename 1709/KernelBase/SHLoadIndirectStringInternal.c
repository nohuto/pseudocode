/*
 * XREFs of SHLoadIndirectStringInternal @ 0x180035E30
 * Callers:
 *     RegLoadMUIStringW @ 0x180024E60 (RegLoadMUIStringW.c)
 *     SHLoadIndirectString @ 0x180077930 (SHLoadIndirectString.c)
 * Callees:
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x180038950 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     StrDupW @ 0x180047550 (StrDupW.c)
 *     StrChrW @ 0x180047820 (StrChrW.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180079B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x180084DDC (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        PULONG pcchBufferOut)
{
  __int64 v4; // rsi
  __int64 v5; // r13
  PWSTR v9; // rax
  WCHAR *v10; // r12
  PWSTR v11; // rax
  const WCHAR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  HANDLE LocHashNode; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const wchar_t *v19; // rbx
  _DWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 *v23; // rax
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int64 SortHashNode; // rax
  int v27; // eax
  DWORD v28; // ecx
  ULONG *v29; // rax
  int Error; // ebx
  __int64 result; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // r10d
  const wchar_t *v37; // r9
  const wchar_t *v38; // r8
  wchar_t v39; // dx
  wchar_t v40; // cx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v44; // [rsp+38h] [rbp-90h]
  int v45; // [rsp+50h] [rbp-78h] BYREF
  _WORD v46[2]; // [rsp+54h] [rbp-74h] BYREF
  int cchCount1; // [rsp+58h] [rbp-70h]
  __int64 v48; // [rsp+60h] [rbp-68h]
  __int128 v49; // [rsp+68h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = a3;
  if ( pcchBufferOut )
    *pcchBufferOut = 0;
  if ( !a1 )
    return 2147942487LL;
  if ( *a1 != 64 )
  {
    if ( a2 != a1 )
      StringCchCopyW(a2, a3, a1);
    return 0LL;
  }
  if ( a1[1] == 123
    && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
    && (int)ResourceManagerQueueIsResourceReference(a1) >= 0 )
  {
    *(_QWORD *)&v49 = 0LL;
    result = ResourceManagerQueueGetString(a1, 0LL, 0LL, a2, v5, &v49);
    if ( pcchBufferOut )
      *pcchBufferOut = v49;
    return result;
  }
  v9 = StrDupW(a1);
  v10 = v9;
  if ( !v9 )
    goto LABEL_49;
  v11 = StrChrW(v9 + 1, 0x3Fu);
  if ( v11 || (v11 = StrChrW(v10 + 1, 0x40u)) != 0LL )
    v10[(unsigned int)(v11 - v10)] = 0;
  v12 = v10;
  cchCount1 = lstrlenW(L"shell32.dll");
  while ( 2 )
  {
    if ( !v12 || !*v12 )
    {
LABEL_31:
      v12 = 0LL;
      break;
    }
    while ( 1 )
    {
      v46[0] = *v12;
      v46[1] = 0;
      v45 = 115;
      LocHashNode = GetCurrentNlsCache(115LL, v13, v14, v15)[2];
      if ( !LocHashNode )
      {
        LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !IsTransientLcid(1024) )
            goto LABEL_80;
          LocHashNode = GetCurrentNlsCache(v33, v32, v34, v35)[2];
          if ( !LocHashNode )
            goto LABEL_80;
        }
      }
      v19 = (const wchar_t *)*((_QWORD *)LocHashNode + 3);
      if ( !v19 )
        goto LABEL_80;
      v48 = 0LL;
      v20 = (_DWORD *)DefaultSortVersion(v18, v17);
      v22 = (__int64)v20;
      if ( *v20 < 0x20u )
        v23 = &NLS_GUID_NULL;
      else
        v23 = (__int64 *)(v20 + 4);
      v24 = *(_OWORD *)v23;
      v25 = *v23 - NLS_GUID_NULL;
      v49 = v24;
      if ( !v25 )
        v25 = *((_QWORD *)&v49 + 1);
      if ( v25 )
      {
        v4 = 0LL;
        v19 = 0LL;
        if ( (unsigned int)(*(_DWORD *)(v22 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v22, v21) )
        {
          SetLastError_0(0x57u);
          goto LABEL_80;
        }
LABEL_21:
        SortHashNode = FindSortHashNode(v19, v22, 0LL);
        if ( !SortHashNode )
          SortHashNode = MakeSortHashNode(v19, v22, 0LL);
        v4 = v48;
        goto LABEL_24;
      }
      if ( *v19 )
      {
        if ( *v19 == 33 )
        {
          v36 = 85;
          v37 = L"!x-sys-default-locale";
          v38 = v19;
          do
          {
            v39 = *v38;
            if ( !*v38 )
              break;
            v40 = *v37;
            if ( !*v37 )
              break;
            if ( (unsigned __int16)(v39 - 65) <= 0x19u )
              v39 |= 0x20u;
            if ( (unsigned __int16)(v40 - 65) <= 0x19u )
              v40 |= 0x20u;
            if ( v39 != v40 )
              goto LABEL_21;
            --v36;
            ++v38;
            ++v37;
          }
          while ( v36 > 0 );
          if ( !*v38 && !*v37 )
          {
            if ( (unsigned int)IsDefaultVersion(v22) )
            {
              SortHashNode = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort
                || (DefaultSortVersion(v42, v41),
                    SystemLocaleHashNode = GetSystemLocaleHashNode(),
                    SortHashNode = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24)),
                    (g_pSystemDefaultSort = SortHashNode) != 0) )
              {
LABEL_25:
                v44 = v4;
                v4 = 0LL;
                v27 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, int *, int, _QWORD, __int64))(SortHashNode + 240))(
                        SortHashNode,
                        134217729LL,
                        v46,
                        0xFFFFFFFFLL,
                        &v45,
                        -1,
                        0LL,
                        v44);
                goto LABEL_26;
              }
              SortHashNode = GetInvariantSort();
              g_pSystemDefaultSort = SortHashNode;
              goto LABEL_24;
            }
            v19 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
          }
        }
        goto LABEL_21;
      }
      if ( !(unsigned int)IsDefaultVersion(v22) )
        goto LABEL_21;
      SortHashNode = GetInvariantSort();
LABEL_24:
      if ( SortHashNode )
        goto LABEL_25;
      v4 = 0LL;
LABEL_80:
      SetLastError_0(0x57u);
      v27 = 0;
LABEL_26:
      if ( v27 == 2 )
        break;
      if ( !*++v12 )
        goto LABEL_31;
    }
    if ( CompareStringW(0x400u, 0x10000001u, v12, cchCount1, L"shell32.dll", cchCount1) != 2 )
    {
      ++v12;
      continue;
    }
    break;
  }
  v28 = 0;
  if ( v12 )
    v28 = 8;
  v29 = 0LL;
  if ( a2 )
    v29 = pcchBufferOut;
  if ( LoadStringByReference(v28, 0LL, v10, a2, v5, 0LL, v29) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  LocalFree(v10);
  if ( Error >= 0 )
    return (unsigned int)Error;
LABEL_49:
  if ( (_DWORD)v5 )
    *a2 = 0;
  return 2147500037LL;
}
