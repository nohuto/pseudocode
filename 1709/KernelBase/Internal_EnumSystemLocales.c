/*
 * XREFs of Internal_EnumSystemLocales @ 0x1800275B0
 * Callers:
 *     EnumSystemLocalesA @ 0x18007D170 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x18007ED30 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x1800BADA0 (EnumSystemLocalesW.c)
 * Callees:
 *     StringCchCopyNW @ 0x180027AA8 (StringCchCopyNW.c)
 *     UnicodeOrASCIIFromUnicode @ 0x1800287F4 (UnicodeOrASCIIFromUnicode.c)
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 *     OpenExtendedLocaleKey @ 0x18007EE90 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x18007F090 (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(unsigned __int64, __int64, const wchar_t *),
        int a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbp
  int v6; // r15d
  unsigned int v10; // ebx
  BOOL v11; // edi
  int v12; // esi
  int v13; // r14d
  ULONG v14; // r15d
  NTSTATUS v15; // eax
  __int64 v16; // r15
  __int64 v17; // r12
  HANDLE v18; // rsi
  ULONG v19; // r14d
  NTSTATUS v20; // eax
  __int64 v21; // rsi
  int v22; // edi
  signed int v23; // ebx
  unsigned __int16 *v24; // r15
  __int64 v25; // rax
  unsigned int v26; // r14d
  int v27; // eax
  unsigned int v28; // ebx
  __int64 LocHashNode; // rax
  _WORD *v31; // rcx
  char v32; // al
  unsigned int v33; // eax
  __int16 v34; // ax
  __int64 v35; // rax
  DWORD v36; // ecx
  __int64 NamedLocaleHashNode; // rax
  int v38; // ecx
  unsigned int v39; // r12d
  const wchar_t *v40; // r8
  __int64 v41; // rdx
  _BYTE *v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // esi
  int v45; // edi
  unsigned int v46; // edx
  _WORD *v47; // rcx
  char v48; // al
  unsigned int v49; // eax
  __int16 v50; // ax
  __int64 v51; // rax
  ULONG v52; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 16) = a2;
  *(_DWORD *)(v5 + 20) = a3;
  *(_QWORD *)(v5 + 8) = a1;
  v10 = 0;
  if ( !a1 )
  {
    v36 = 87;
    goto LABEL_114;
  }
  if ( a4 )
  {
    if ( !a2 )
    {
      v6 = 55;
      *(_DWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 55;
    }
    if ( (v6 & 0xFFFFFFC8) == 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
      *(_DWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = (v6 & 4) != 0;
      v11 = (v6 & 0x21) != 0;
      LOBYTE(v10) = (v6 & 0x11) != 0;
      if ( (v6 & 0x32) == 0 )
        goto LABEL_9;
      OpenCustomLocaleKey();
      if ( !hCustomLocaleKey )
        goto LABEL_9;
      v12 = v6 & 0x12;
      v13 = v6 & 0x22;
      v14 = 0;
      v15 = NtEnumerateValueKey(
              hCustomLocaleKey,
              0,
              KeyValueFullInformation,
              (PVOID)(v5 + 256),
              0x213u,
              (PULONG)((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL));
      if ( v15 == -2147483622 )
        goto LABEL_9;
      while ( 1 )
      {
        if ( v15 < 0 )
          goto LABEL_9;
        *(_WORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0x114
                 + 2
                 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
        NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 276));
        if ( NamedLocaleHashNode )
        {
          v38 = *(_DWORD *)(NamedLocaleHashNode + 68);
          if ( (v38 & 0x10002) == 2 )
          {
            v39 = v38 & 0x3F;
            if ( (v38 & 0x10) != 0 )
            {
              if ( !v12 )
                goto LABEL_74;
            }
            else if ( !v13 )
            {
              goto LABEL_74;
            }
            if ( !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 8))
              && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 8))(
                   v5 + 48,
                   v39,
                   a5) != 1 )
            {
              return 1LL;
            }
          }
        }
LABEL_74:
        ++v14;
        memset_0((void *)(v5 + 256), 0, 0x214uLL);
        v15 = NtEnumerateValueKey(
                hCustomLocaleKey,
                v14,
                KeyValueFullInformation,
                (PVOID)(v5 + 256),
                0x213u,
                (PULONG)((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL));
        if ( v15 == -2147483622 )
          goto LABEL_9;
      }
    }
LABEL_113:
    v36 = 1004;
LABEL_114:
    SetLastError_0(v36);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFF8) != 0 )
    goto LABEL_113;
  *(_DWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = a2 & 4;
  v11 = a2 != 4;
  *(_QWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = (a2 & 1) != 0;
  if ( GetUserDefaultLCID() == 3072 )
  {
    v40 = L"00000c00";
    v41 = 8LL;
    if ( a3 )
    {
      *(_WORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
      *(_OWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_OWORD *)L"00000c00";
    }
    else
    {
      v42 = (_BYTE *)(v5 + 48);
      do
      {
        v41 = (unsigned int)(v41 - 1);
        *v42++ = *v40++;
      }
      while ( (int)v41 > 0 );
      *v42 = 0;
    }
    if ( a1(v5 + 48, v41, v40) != 1 )
      return 1LL;
  }
LABEL_9:
  v16 = v11;
  *(_QWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v11;
  v17 = v10;
  if ( !a4 || !v11 && !v10 || (OpenExtendedLocaleKey(), (v18 = hExtendedLocaleKey) == 0LL) )
  {
    v21 = 0LL;
    goto LABEL_14;
  }
  v19 = 0;
  memset_0((void *)(v5 + 256), 0, 0x214uLL);
  v20 = NtEnumerateValueKey(
          v18,
          0,
          KeyValueFullInformation,
          (PVOID)(v5 + 256),
          0x213u,
          (PULONG)((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL));
  v21 = 0LL;
  if ( v20 != -2147483622 )
  {
    while ( 1 )
    {
      if ( v20 < 0 )
        goto LABEL_14;
      *(_WORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x114
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
      v43 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 276));
      if ( v43 )
        break;
LABEL_93:
      ++v19;
      memset_0((void *)(v5 + 256), 0, 0x214uLL);
      v20 = NtEnumerateValueKey(
              hExtendedLocaleKey,
              v19,
              KeyValueFullInformation,
              (PVOID)(v5 + 256),
              0x213u,
              (PULONG)((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL));
      if ( v20 == -2147483622 )
        goto LABEL_14;
    }
    if ( (*(_DWORD *)(v43 + 68) & 0x8000) != 0 )
    {
      v44 = *(_DWORD *)(v43 + 68) & 0x3F;
      if ( (*(_BYTE *)(v43 + 68) & 0x10) != 0 )
      {
        if ( !v10 )
          goto LABEL_92;
LABEL_90:
        if ( !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, *(STRSAFE_LPCWSTR *)(v43 + 8))
          && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 8))(
               v5 + 48,
               v44,
               a5) != 1 )
        {
          return 1LL;
        }
        goto LABEL_92;
      }
      if ( v11 )
        goto LABEL_90;
    }
LABEL_92:
    v21 = 0LL;
    goto LABEL_93;
  }
LABEL_14:
  if ( *(_DWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 4) | v11 | v10 )
  {
    v22 = 0;
    if ( !word_18023371A )
      goto LABEL_37;
    while ( 1 )
    {
      v23 = *(_DWORD *)(v21 + qword_180233738 + 4);
      if ( !a4 && v23 == 4096 || v23 < 0 )
        goto LABEL_35;
      v24 = (unsigned __int16 *)(qword_180233740 + 2LL * *(unsigned __int16 *)(v21 + qword_180233738));
      v25 = FindNamedLocaleHashNode(v24 + 1);
      if ( v25 )
        v26 = *(_DWORD *)(v25 + 68) & 0x3F;
      else
        v26 = 16
            * (*(_WORD *)((unsigned __int16)word_180233720 * *(unsigned __int16 *)(v21 + qword_180233738 + 2)
                        + qword_180233728
                        + 24) & 1)
            + 17;
      if ( (v23 & 0xF0000) != 0 || v23 == 1034 && a4 )
      {
        if ( !*(_DWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
          goto LABEL_35;
        v26 = *(_DWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) & 8 | 4;
      }
      else if ( (v26 & 0x10) != 0 || v23 == 127 )
      {
        if ( !v17 )
          goto LABEL_35;
      }
      else if ( !*(_QWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) )
      {
        goto LABEL_35;
      }
      if ( v23 != 1281 && v23 != 2559 && v23 != 1534 && v23 != 2305 || IsValidLocale(v23, 1u) )
      {
        if ( a4 )
        {
          if ( StringCchCopyNW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, v24 + 1, *v24) )
          {
LABEL_95:
            v36 = 1009;
            goto LABEL_114;
          }
          v27 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 8))(
                  v5 + 48,
                  v26,
                  a5);
          goto LABEL_34;
        }
        if ( !*(_QWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) || IsValidLocale(v23, 1u) )
        {
          v31 = (_WORD *)(v5 + 62);
          *(_WORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
          do
          {
            v32 = v23;
            v23 = (unsigned int)v23 >> 4;
            v33 = v32 & 0xF;
            if ( v33 >= 0xA )
              v34 = v33 + 87;
            else
              v34 = v33 + 48;
            *v31-- = v34;
          }
          while ( (unsigned __int64)v31 >= v5 + 48 );
          v35 = UnicodeOrASCIIFromUnicode(
                  *(unsigned int *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14),
                  v5 + 48,
                  v5 + 224);
          v27 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v35);
LABEL_34:
          if ( v27 != 1 )
            return 1LL;
        }
      }
LABEL_35:
      ++v22;
      v21 += 8LL;
      if ( v22 >= (unsigned __int16)word_18023371A )
      {
        v16 = *(_QWORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
LABEL_37:
        v28 = 0x2000;
        while ( 2 )
        {
          LocHashNode = GetLocHashNode(v28, 1LL);
          if ( !LocHashNode )
          {
LABEL_39:
            v28 += 1024;
            if ( v28 > 0x4C00 )
              return 1LL;
            continue;
          }
          break;
        }
        v45 = *(_DWORD *)(LocHashNode + 68);
        if ( (v45 & 0x10) != 0 || v28 == 127 )
        {
          if ( !v17 )
            goto LABEL_39;
        }
        else if ( !v16 )
        {
          goto LABEL_39;
        }
        if ( (v45 & 0x10000) != 0 )
        {
          if ( a4 )
          {
            if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 8)) )
              goto LABEL_95;
            if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 8))(
                   v5 + 48,
                   v45 & 0x3D | 2u,
                   a5) != 1 )
              return 1LL;
          }
          else
          {
            v46 = v28;
            *(_WORD *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
            v47 = (_WORD *)(v5 + 62);
            do
            {
              v48 = v46;
              v46 >>= 4;
              v49 = v48 & 0xF;
              if ( v49 < 0xA )
                v50 = v49 + 48;
              else
                v50 = v49 + 87;
              *v47-- = v50;
            }
            while ( (unsigned __int64)v47 >= v5 + 48 );
            v51 = UnicodeOrASCIIFromUnicode(
                    *(unsigned int *)(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14),
                    v5 + 48,
                    v5 + 224);
            if ( (*(unsigned int (__fastcall **)(__int64))(((unsigned __int64)&v52 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v51) != 1 )
              return 1LL;
          }
        }
        goto LABEL_39;
      }
    }
  }
  return 1LL;
}
