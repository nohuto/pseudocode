/*
 * XREFs of Internal_EnumSystemLocales @ 0x18002AD10
 * Callers:
 *     EnumSystemLocalesA @ 0x180070D60 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x180072C00 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x1800A72C0 (EnumSystemLocalesW.c)
 * Callees:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x180017818 (StringCchCopyNW.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     UnicodeOrASCIIFromUnicode @ 0x18002B1E0 (UnicodeOrASCIIFromUnicode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     OpenExtendedLocaleKey @ 0x180072C30 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180072C8C (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(unsigned __int64 a1, int a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  int v6; // esi
  unsigned int (__fastcall *v8)(__int64); // r12
  int v9; // r14d
  unsigned int v10; // edi
  int v11; // r15d
  BOOL v12; // r13d
  int v13; // r12d
  bool v14; // cf
  __int64 v15; // rbx
  signed int v16; // r14d
  signed int v17; // ebx
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // r13
  __int64 v22; // rax
  unsigned int v23; // r14d
  _WORD *v24; // rcx
  char v25; // al
  unsigned int v26; // eax
  __int16 v27; // ax
  __int64 v28; // rbx
  int v29; // eax
  signed int v30; // eax
  unsigned int i; // esi
  __int64 LocHashNode; // rax
  NTSTATUS v34; // eax
  HANDLE v35; // rbx
  ULONG v36; // r12d
  ULONG v37; // edx
  HANDLE v38; // rcx
  DWORD v39; // ecx
  ULONG v40; // ebx
  __int64 v41; // r12
  __int64 NamedLocaleHashNode; // rax
  unsigned int v43; // ebx
  bool v44; // zf
  __int64 v45; // rbx
  __int64 v46; // rax
  unsigned int v47; // ebx
  bool v48; // zf
  int v49; // ebx
  unsigned int v50; // ebx
  int v51; // eax
  unsigned int v52; // edx
  _WORD *v53; // rcx
  char v54; // al
  unsigned int v55; // eax
  __int16 v56; // ax
  __int64 v57; // rbx
  int v58; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 32) = a2;
  *(_DWORD *)(v5 + 4) = a4;
  *(_QWORD *)(v5 + 8) = a1;
  *(_DWORD *)(v5 + 36) = a3;
  v8 = (unsigned int (__fastcall *)(__int64))a1;
  *(_DWORD *)(v5 + 16) = 0;
  v9 = 0;
  if ( !a1 )
  {
    v39 = 87;
LABEL_113:
    SetLastError_0(v39);
    return 0LL;
  }
  if ( a4 )
  {
    if ( !a2 )
      v6 = 55;
    *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v6;
    if ( (v6 & 0xFFFFFFC8) == 0 )
    {
      v10 = 1;
      v11 = ((unsigned __int8)v6 >> 2) & 1;
      v12 = (v6 & 0x21) != 0;
      LOBYTE(v9) = (v6 & 0x11) != 0;
      goto LABEL_58;
    }
    goto LABEL_112;
  }
  LOBYTE(a1) = ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0;
  if ( ((unsigned __int8)a1 & ((a2 & 0xFFFFFFF8) == 0)) == 0 )
  {
LABEL_112:
    v39 = 1004;
    goto LABEL_113;
  }
  v10 = 1;
  v11 = a2 & 4;
  v12 = a2 != 4;
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 1;
    g_fNlsSqmPaused = 1;
    goto LABEL_6;
  }
  *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0;
LABEL_58:
  g_fNlsSqmPaused = 1;
  if ( a4 )
  {
    if ( (v6 & 0x32) != 0 )
    {
      OpenCustomLocaleKey();
      a1 = (unsigned __int64)hCustomLocaleKey;
      if ( hCustomLocaleKey )
      {
        *(_DWORD *)v5 = 0;
        v34 = NtEnumerateValueKey((HANDLE)a1, 0, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 20));
        if ( v34 != -2147483622 )
        {
          v40 = *(_DWORD *)v5;
          *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = (v6 & 0x12) != 0;
          a1 = (v6 & 0x22) != 0;
          v41 = *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
          *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = a1;
          while ( v34 >= 0 )
          {
            *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x134
                     + 2
                     * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
            NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308), 0);
            if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 68) & 0x10002) == 2 )
            {
              v43 = *(_DWORD *)(NamedLocaleHashNode + 68) & 0x3F;
              if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
                v44 = v41 == 0;
              else
                v44 = *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) == 0LL;
              if ( !v44
                && !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 8))
                && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 8))(
                     v5 + 96,
                     v43,
                     a5) != 1 )
              {
                goto LABEL_39;
              }
              v40 = *(_DWORD *)v5;
            }
            *(_DWORD *)v5 = ++v40;
            memset_0((void *)(v5 + 288), 0, 0x214uLL);
            v34 = NtEnumerateValueKey(
                    hCustomLocaleKey,
                    v40,
                    KeyValueFullInformation,
                    (PVOID)(v5 + 288),
                    0x213u,
                    (PULONG)(v5 + 20));
            if ( v34 == -2147483622 )
              goto LABEL_7;
          }
        }
      }
    }
    goto LABEL_7;
  }
LABEL_6:
  if ( GetUserDefaultLCID() == 3072 )
  {
    v45 = UnicodeOrASCIIFromUnicode(a3, L"00000c00", v5 + 96);
    if ( v8(v45) != 1 )
      goto LABEL_39;
  }
LABEL_7:
  v13 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
  *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v12;
  *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v9;
  if ( !v13 || !v12 && !v9 || (OpenExtendedLocaleKey(a1, 0LL), (v35 = hExtendedLocaleKey) == 0LL) )
  {
LABEL_8:
    if ( v11 | v12 | v9 )
    {
      v14 = word_1801C231A != 0;
      *(_DWORD *)v5 = 0;
      if ( v14 )
      {
        v15 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v11;
        v16 = 0;
        *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
        do
        {
          v17 = *(_DWORD *)(v15 + qword_1801C2338 + 4);
          if ( !v13 && v17 == 4096 || v17 < 0 )
            goto LABEL_35;
          v18 = qword_1801C2340;
          v19 = *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
          v20 = *(unsigned __int16 *)(v19 + qword_1801C2338);
          v21 = qword_1801C2340 + 2 * v20;
          v22 = FindNamedLocaleHashNode();
          if ( v22 )
            v23 = *(_DWORD *)(v22 + 68) & 0x3F;
          else
            v23 = (*(_BYTE *)((unsigned __int16)word_1801C2320
                            * (unsigned __int64)*(unsigned __int16 *)(v19 + qword_1801C2338 + 2)
                            + qword_1801C2328
                            + 24) & 1) != 0
                ? 33
                : 17;
          if ( (v17 & 0xF0000) != 0 || v17 == 1034 && *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) )
              goto LABEL_34;
            v23 = v6 & 8 | 4;
          }
          else if ( (v23 & 0x10) != 0 || v17 == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
              goto LABEL_34;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
          {
            goto LABEL_34;
          }
          if ( v17 != 1281 && v17 != 2559 && v17 != 1534 && v17 != 2305 || IsValidLocale(v17, 1u) )
          {
            if ( *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
            {
              if ( StringCchCopyNW(
                     (STRSAFE_LPWSTR)(v5 + 96),
                     0x55uLL,
                     (STRSAFE_PCNZWCH)(v21 + 2),
                     *(unsigned __int16 *)(v18 + 2 * v20)) )
              {
LABEL_111:
                SetLastError_0(0x3F1u);
                v10 = 0;
                goto LABEL_53;
              }
              v29 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 8))(
                      v5 + 96,
                      v23,
                      a5);
              goto LABEL_33;
            }
            if ( !*(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) || IsValidLocale(v17, 1u) )
            {
              *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              v24 = (_WORD *)(v5 + 110);
              do
              {
                v25 = v17;
                v17 = (unsigned int)v17 >> 4;
                v26 = v25 & 0xF;
                if ( v26 >= 0xA )
                  v27 = v26 + 87;
                else
                  v27 = v26 + 48;
                *v24-- = v27;
              }
              while ( (unsigned __int64)v24 >= v5 + 96 );
              v6 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
              v28 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24),
                      v5 + 96,
                      v5 + 64);
              v29 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v28);
LABEL_33:
              if ( v29 != 1 )
                goto LABEL_53;
            }
          }
LABEL_34:
          v16 = *(_DWORD *)v5;
          v13 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
LABEL_35:
          ++v16;
          v30 = (unsigned __int16)word_1801C231A;
          v15 = *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) + 8LL;
          *(_DWORD *)v5 = v16;
          *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v15;
        }
        while ( v16 < v30 );
      }
      for ( i = 0x2000; i <= 0x4C00; i += 1024 )
      {
        LocHashNode = GetLocHashNode(i, 1);
        if ( LocHashNode )
        {
          v49 = *(_DWORD *)(LocHashNode + 68);
          if ( (v49 & 0x10) != 0 || i == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
              continue;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
          {
            continue;
          }
          if ( (v49 & 0x10000) != 0 )
          {
            v50 = *(_DWORD *)(LocHashNode + 68) & 0x3D | 2;
            if ( v13 )
            {
              if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 8)) )
                goto LABEL_111;
              v51 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 8))(
                      v5 + 96,
                      v50,
                      a5);
            }
            else
            {
              *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              v52 = i;
              v53 = (_WORD *)(v5 + 110);
              do
              {
                v54 = v52;
                v52 >>= 4;
                v55 = v54 & 0xF;
                if ( v55 < 0xA )
                  v56 = v55 + 48;
                else
                  v56 = v55 + 87;
                *v53-- = v56;
              }
              while ( (unsigned __int64)v53 >= v5 + 96 );
              v57 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24),
                      v5 + 96,
                      v5 + 64);
              v51 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v57);
            }
            if ( v51 != 1 )
              goto LABEL_53;
          }
        }
      }
    }
LABEL_39:
    g_fNlsSqmPaused = 0;
    return v10;
  }
  v36 = 0;
  memset_0((void *)(v5 + 288), 0, 0x214uLL);
  v37 = 0;
  v38 = v35;
  while ( 1 )
  {
    if ( NtEnumerateValueKey(v38, v37, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 20)) < 0 )
    {
      v13 = *(_DWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
      goto LABEL_8;
    }
    *(_WORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x134
             + 2 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
    v46 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308), 0);
    if ( v46 )
    {
      if ( (*(_DWORD *)(v46 + 68) & 0x8000) != 0 )
      {
        v47 = *(_DWORD *)(v46 + 68) & 0x3F;
        v48 = (*(_BYTE *)(v46 + 68) & 0x10) != 0
            ? *(_QWORD *)(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) == 0LL
            : !v12;
        if ( !v48
          && !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(v46 + 8))
          && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v58 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 8))(
               v5 + 96,
               v47,
               a5) != 1 )
        {
          break;
        }
      }
    }
    ++v36;
    memset_0((void *)(v5 + 288), 0, 0x214uLL);
    v38 = hExtendedLocaleKey;
    v37 = v36;
  }
LABEL_53:
  g_fNlsSqmPaused = 0;
  return v10;
}
