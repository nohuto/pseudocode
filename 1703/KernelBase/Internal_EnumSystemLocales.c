/*
 * XREFs of Internal_EnumSystemLocales @ 0x180030000
 * Callers:
 *     EnumSystemLocalesEx @ 0x180076340 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesA @ 0x180076E70 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesW @ 0x1800B87C0 (EnumSystemLocalesW.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x1800283F8 (StringCchCopyNW.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     IsValidLocale @ 0x180031720 (IsValidLocale.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     GetUserDefaultLCID @ 0x180056190 (GetUserDefaultLCID.c)
 *     UnicodeOrASCIIFromUnicode @ 0x180063F74 (UnicodeOrASCIIFromUnicode.c)
 *     OpenExtendedLocaleKey @ 0x180076780 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180076990 (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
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
  char v12; // si
  char v13; // r14
  ULONG v14; // r15d
  int v15; // esi
  int v16; // r14d
  NTSTATUS v17; // eax
  ULONG v18; // r14d
  __int64 v19; // r15
  __int64 v20; // r12
  HANDLE v21; // rsi
  NTSTATUS v22; // eax
  int v23; // esi
  __int64 v24; // rdi
  signed int v25; // ebx
  unsigned __int16 *v26; // r15
  __int64 v27; // rax
  unsigned int v28; // r14d
  unsigned int v29; // ebx
  __int64 LocHashNode; // rax
  __int64 result; // rax
  _WORD *v32; // rcx
  char v33; // al
  unsigned int v34; // eax
  __int16 v35; // ax
  __int64 v36; // rax
  DWORD v37; // ecx
  __int64 NamedLocaleHashNode; // rax
  int v39; // ecx
  unsigned int v40; // r12d
  const wchar_t *v41; // r8
  __int64 v42; // rdx
  _BYTE *v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // esi
  int v46; // edi
  unsigned int v47; // edi
  unsigned int v48; // edx
  _WORD *v49; // rcx
  char v50; // al
  unsigned int v51; // eax
  __int16 v52; // ax
  __int64 v53; // rax
  ULONG v54; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 16) = a2;
  *(_DWORD *)(v5 + 20) = a3;
  *(_QWORD *)(v5 + 8) = a1;
  v10 = 0;
  if ( a1 )
  {
    if ( a4 )
    {
      if ( !a2 )
      {
        v6 = 55;
        *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 55;
      }
      if ( (v6 & 0xFFFFFFC8) == 0 )
      {
        *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = (v6 & 4) != 0;
        v11 = (v6 & 0x21) != 0;
        LOBYTE(v10) = (v6 & 0x11) != 0;
        goto LABEL_7;
      }
    }
    else if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
    {
      *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = a2 & 4;
      v11 = a2 != 4;
      if ( (a2 & 1) != 0 )
      {
        *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 1LL;
        g_fNlsSqmPaused = 1;
        goto LABEL_66;
      }
LABEL_7:
      *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
      g_fNlsSqmPaused = 1;
      if ( a4 )
      {
        if ( (v6 & 0x32) == 0 )
          goto LABEL_11;
        OpenCustomLocaleKey();
        if ( !hCustomLocaleKey )
          goto LABEL_11;
        v12 = v6;
        v13 = v6;
        v14 = 0;
        v15 = v12 & 0x12;
        v16 = v13 & 0x22;
        v17 = NtEnumerateValueKey(
                hCustomLocaleKey,
                0,
                KeyValueFullInformation,
                (PVOID)(v5 + 256),
                0x213u,
                (PULONG)((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL));
        if ( v17 == -2147483622 )
          goto LABEL_11;
        while ( 1 )
        {
          if ( v17 < 0 )
            goto LABEL_11;
          *(_WORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)
                   + 0x114
                   + 2
                   * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
          NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 276));
          if ( NamedLocaleHashNode )
          {
            v39 = *(_DWORD *)(NamedLocaleHashNode + 68);
            if ( (v39 & 0x10002) == 2 )
            {
              v40 = v39 & 0x3F;
              if ( (v39 & 0x10) != 0 )
              {
                if ( !v15 )
                  goto LABEL_78;
              }
              else if ( !v16 )
              {
                goto LABEL_78;
              }
              if ( !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 8))
                && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 8))(
                     v5 + 48,
                     v40,
                     a5) != 1 )
              {
                goto LABEL_34;
              }
            }
          }
LABEL_78:
          ++v14;
          memset_0((void *)(v5 + 256), 0, 0x214uLL);
          v17 = NtEnumerateValueKey(
                  hCustomLocaleKey,
                  v14,
                  KeyValueFullInformation,
                  (PVOID)(v5 + 256),
                  0x213u,
                  (PULONG)((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL));
          if ( v17 == -2147483622 )
            goto LABEL_11;
        }
      }
LABEL_66:
      if ( GetUserDefaultLCID() == 3072 )
      {
        v41 = L"00000c00";
        v42 = 8LL;
        if ( a3 )
        {
          v18 = 0;
          *(_WORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
          *(_OWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_OWORD *)L"00000c00";
        }
        else
        {
          v43 = (_BYTE *)(v5 + 48);
          do
          {
            v42 = (unsigned int)(v42 - 1);
            *v43++ = *v41++;
          }
          while ( (int)v42 > 0 );
          *v43 = 0;
          v18 = 0;
        }
        if ( a1(v5 + 48, v42, v41) != 1 )
        {
          g_fNlsSqmPaused = 0;
          return 1LL;
        }
LABEL_12:
        v19 = v11;
        *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v11;
        v20 = v10;
        if ( !a4
          || !v11 && !v10
          || (OpenExtendedLocaleKey(), (v21 = hExtendedLocaleKey) == 0LL)
          || (memset_0((void *)(v5 + 256), 0, 0x214uLL),
              v22 = NtEnumerateValueKey(
                      v21,
                      0,
                      KeyValueFullInformation,
                      (PVOID)(v5 + 256),
                      0x213u,
                      (PULONG)((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)),
              v22 == -2147483622) )
        {
LABEL_17:
          if ( !(*(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 4) | v11 | v10) )
          {
LABEL_34:
            g_fNlsSqmPaused = 0;
            return 1LL;
          }
          v23 = 0;
          if ( !word_18021A4DA )
            goto LABEL_31;
          v24 = 0LL;
          while ( 1 )
          {
            v25 = *(_DWORD *)(v24 + qword_18021A4F8 + 4);
            if ( (a4 || v25 != 4096) && v25 >= 0 )
            {
              v26 = (unsigned __int16 *)(qword_18021A500 + 2LL * *(unsigned __int16 *)(v24 + qword_18021A4F8));
              v27 = FindNamedLocaleHashNode(v26 + 1);
              if ( v27 )
              {
                v28 = *(_DWORD *)(v27 + 68) & 0x3F;
              }
              else
              {
                v28 = 33;
                if ( (*(_BYTE *)((unsigned __int16)word_18021A4E0 * *(unsigned __int16 *)(v24 + qword_18021A4F8 + 2)
                               + qword_18021A4E8
                               + 24) & 1) == 0 )
                  v28 = 17;
              }
              if ( (v25 & 0xF0000) != 0 || v25 == 1034 && a4 )
              {
                if ( *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
                {
                  v28 = *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) & 8 | 4;
LABEL_36:
                  if ( v25 != 1281 && v25 != 2559 && v25 != 1534 && v25 != 2305 || IsValidLocale(v25, 1u) )
                  {
                    if ( a4 )
                    {
                      if ( StringCchCopyNW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, v26 + 1, *v26) )
                      {
                        SetLastError_0(0x3F1u);
                        result = 0LL;
                        g_fNlsSqmPaused = 0;
                        return result;
                      }
                      if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 8))(
                             v5 + 48,
                             v28,
                             a5) != 1 )
                        goto LABEL_34;
                    }
                    else if ( !*(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18)
                           || IsValidLocale(v25, 1u) )
                    {
                      v32 = (_WORD *)(v5 + 62);
                      *(_WORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
                      do
                      {
                        v33 = v25;
                        v25 = (unsigned int)v25 >> 4;
                        v34 = v33 & 0xF;
                        if ( v34 >= 0xA )
                          v35 = v34 + 87;
                        else
                          v35 = v34 + 48;
                        *v32-- = v35;
                      }
                      while ( (unsigned __int64)v32 >= v5 + 48 );
                      v36 = UnicodeOrASCIIFromUnicode(
                              *(unsigned int *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14),
                              v5 + 48,
                              v5 + 224);
                      if ( (*(unsigned int (__fastcall **)(__int64))(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v36) != 1 )
                      {
LABEL_56:
                        g_fNlsSqmPaused = 0;
                        return 1LL;
                      }
                    }
                  }
                }
              }
              else if ( (v28 & 0x10) != 0 || v25 == 127 )
              {
                if ( v20 )
                  goto LABEL_36;
              }
              else if ( *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) )
              {
                goto LABEL_36;
              }
            }
            ++v23;
            v24 += 8LL;
            if ( v23 >= (unsigned __int16)word_18021A4DA )
            {
              v19 = *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
LABEL_31:
              v29 = 0x2000;
              while ( 2 )
              {
                LocHashNode = GetLocHashNode(v29, 1);
                if ( !LocHashNode )
                {
LABEL_33:
                  v29 += 1024;
                  if ( v29 > 0x4C00 )
                    goto LABEL_34;
                  continue;
                }
                break;
              }
              v46 = *(_DWORD *)(LocHashNode + 68);
              if ( (v46 & 0x10) != 0 || v29 == 127 )
              {
                if ( !v20 )
                  goto LABEL_33;
              }
              else if ( !v19 )
              {
                goto LABEL_33;
              }
              if ( (v46 & 0x10000) != 0 )
              {
                v47 = *(_DWORD *)(LocHashNode + 68) & 0x3D | 2;
                if ( a4 )
                {
                  if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 8)) )
                  {
                    SetLastError_0(0x3F1u);
                    g_fNlsSqmPaused = 0;
                    return 0LL;
                  }
                  if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 8))(
                         v5 + 48,
                         v47,
                         a5) != 1 )
                    goto LABEL_56;
                }
                else
                {
                  v48 = v29;
                  *(_WORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
                  v49 = (_WORD *)(v5 + 62);
                  do
                  {
                    v50 = v48;
                    v48 >>= 4;
                    v51 = v50 & 0xF;
                    if ( v51 < 0xA )
                      v52 = v51 + 48;
                    else
                      v52 = v51 + 87;
                    *v49-- = v52;
                  }
                  while ( (unsigned __int64)v49 >= v5 + 48 );
                  v53 = UnicodeOrASCIIFromUnicode(
                          *(unsigned int *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14),
                          v5 + 48,
                          v5 + 224);
                  if ( (*(unsigned int (__fastcall **)(__int64))(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v53) != 1 )
                    goto LABEL_56;
                }
              }
              goto LABEL_33;
            }
          }
        }
        while ( 1 )
        {
          if ( v22 < 0 )
            goto LABEL_17;
          *(_WORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)
                   + 0x114
                   + 2
                   * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
          v44 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 276));
          if ( v44 && (*(_DWORD *)(v44 + 68) & 0x8000) != 0 )
          {
            v45 = *(_DWORD *)(v44 + 68) & 0x3F;
            if ( (*(_BYTE *)(v44 + 68) & 0x10) != 0 )
            {
              if ( !v10 )
                goto LABEL_96;
            }
            else if ( !v11 )
            {
              goto LABEL_96;
            }
            if ( !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 48), 0x55uLL, *(STRSAFE_LPCWSTR *)(v44 + 8))
              && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 8))(
                   v5 + 48,
                   v45,
                   a5) != 1 )
            {
              goto LABEL_34;
            }
          }
LABEL_96:
          ++v18;
          memset_0((void *)(v5 + 256), 0, 0x214uLL);
          v22 = NtEnumerateValueKey(
                  hExtendedLocaleKey,
                  v18,
                  KeyValueFullInformation,
                  (PVOID)(v5 + 256),
                  0x213u,
                  (PULONG)((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFE0uLL));
          if ( v22 == -2147483622 )
            goto LABEL_17;
        }
      }
LABEL_11:
      v18 = 0;
      goto LABEL_12;
    }
    v37 = 1004;
  }
  else
  {
    v37 = 87;
  }
  SetLastError_0(v37);
  return 0LL;
}
