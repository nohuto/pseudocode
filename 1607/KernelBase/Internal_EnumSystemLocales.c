/*
 * XREFs of Internal_EnumSystemLocales @ 0x18003EFD0
 * Callers:
 *     EnumSystemLocalesA @ 0x180042210 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x180075370 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x1800A61C0 (EnumSystemLocalesW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 *     StringCchCopyNW @ 0x18003E9A0 (StringCchCopyNW.c)
 *     GetUserDefaultLCID @ 0x18003FC40 (GetUserDefaultLCID.c)
 *     UnicodeOrASCIIFromUnicode @ 0x18003FEF4 (UnicodeOrASCIIFromUnicode.c)
 *     OpenExtendedLocaleKey @ 0x180075150 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x1800751AC (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(unsigned __int64 a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  int v6; // esi
  int v7; // r12d
  unsigned int (__fastcall *v8)(__int64); // rdi
  int v9; // r14d
  unsigned int v10; // ebx
  int v11; // r15d
  BOOL v12; // r13d
  bool v13; // cf
  __int64 v14; // rdi
  signed int v15; // r14d
  signed int v16; // edi
  __int64 v17; // r12
  __int64 v18; // r14
  __int64 v19; // r15
  __int64 v20; // r13
  __int64 v21; // rax
  unsigned int v22; // r14d
  int v23; // eax
  signed int v24; // eax
  unsigned int v25; // esi
  __int64 LocHashNode; // rax
  _WORD *v28; // rcx
  char v29; // al
  unsigned int v30; // eax
  __int16 v31; // ax
  __int64 v32; // rax
  NTSTATUS v33; // eax
  __int64 v34; // r8
  HANDLE v35; // rdi
  ULONG v36; // r12d
  ULONG v37; // edx
  HANDLE v38; // rcx
  __int64 v39; // r8
  DWORD v40; // ecx
  ULONG v41; // edi
  __int64 v42; // r12
  unsigned int *NamedLocaleHashNode; // rax
  unsigned int v44; // edi
  bool v45; // zf
  __int64 v46; // rax
  unsigned int *v47; // rax
  unsigned int v48; // edi
  bool v49; // zf
  int v50; // edi
  unsigned int v51; // edi
  int v52; // eax
  unsigned int v53; // edx
  _WORD *v54; // rcx
  char v55; // al
  unsigned int v56; // eax
  __int16 v57; // ax
  __int64 v58; // rax
  int v59; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 32) = a2;
  *(_DWORD *)(v5 + 4) = a4;
  *(_DWORD *)(v5 + 16) = a3;
  v7 = a4;
  *(_QWORD *)(v5 + 24) = a1;
  v8 = (unsigned int (__fastcall *)(__int64))a1;
  *(_DWORD *)(v5 + 12) = 0;
  v9 = 0;
  if ( !a1 )
  {
    v40 = 87;
LABEL_115:
    SetLastError_0(v40);
    return 0LL;
  }
  if ( a4 )
  {
    if ( !a2 )
      v6 = 55;
    *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v6;
    if ( (v6 & 0xFFFFFFC8) == 0 )
    {
      v10 = 1;
      v11 = ((unsigned __int8)v6 >> 2) & 1;
      v12 = (v6 & 0x21) != 0;
      LOBYTE(v9) = (v6 & 0x11) != 0;
      goto LABEL_57;
    }
    goto LABEL_114;
  }
  LOBYTE(a1) = ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0;
  if ( ((unsigned __int8)a1 & ((a2 & 0xFFFFFFF8) == 0)) == 0 )
  {
LABEL_114:
    v40 = 1004;
    goto LABEL_115;
  }
  v10 = 1;
  v11 = a2 & 4;
  v12 = a2 != 4;
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 1;
    g_fNlsSqmPaused = 1;
LABEL_6:
    if ( GetUserDefaultLCID() == 3072 )
    {
      v46 = UnicodeOrASCIIFromUnicode(
              *(unsigned int *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
              L"00000c00",
              v5 + 96);
      if ( v8(v46) != 1 )
        goto LABEL_33;
    }
    goto LABEL_7;
  }
  *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 0;
LABEL_57:
  g_fNlsSqmPaused = 1;
  if ( !a4 )
    goto LABEL_6;
  if ( (v6 & 0x32) != 0 )
  {
    OpenCustomLocaleKey();
    a1 = (unsigned __int64)hCustomLocaleKey;
    if ( hCustomLocaleKey )
    {
      *(_DWORD *)v5 = 0;
      v33 = NtEnumerateValueKey((HANDLE)a1, 0, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 8));
      if ( v33 == -2147483622 )
      {
LABEL_61:
        v7 = *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
      }
      else
      {
        v41 = *(_DWORD *)v5;
        *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = (v6 & 0x12) != 0;
        a1 = (v6 & 0x22) != 0;
        v42 = *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
        *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = a1;
        while ( v33 >= 0 )
        {
          *(_WORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL)
                   + 0x134
                   + 2
                   * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
          NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308), 0LL, v34);
          if ( NamedLocaleHashNode && (NamedLocaleHashNode[17] & 0x10002) == 2 )
          {
            v44 = NamedLocaleHashNode[17] & 0x3F;
            if ( (NamedLocaleHashNode[17] & 0x10) != 0 )
              v45 = v42 == 0;
            else
              v45 = *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) == 0LL;
            if ( !v45
              && !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *((STRSAFE_LPCWSTR *)NamedLocaleHashNode + 1))
              && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 0x18))(
                   v5 + 96,
                   v44,
                   a5) != 1 )
            {
              goto LABEL_33;
            }
            v41 = *(_DWORD *)v5;
          }
          *(_DWORD *)v5 = ++v41;
          memset_0((void *)(v5 + 288), 0, 0x214uLL);
          v33 = NtEnumerateValueKey(
                  hCustomLocaleKey,
                  v41,
                  KeyValueFullInformation,
                  (PVOID)(v5 + 288),
                  0x213u,
                  (PULONG)(v5 + 8));
          if ( v33 == -2147483622 )
            goto LABEL_61;
        }
        v7 = *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
      }
    }
  }
LABEL_7:
  *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v12;
  *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v9;
  if ( !v7 || !v12 && !v9 )
    goto LABEL_8;
  OpenExtendedLocaleKey(a1, 0LL);
  v35 = hExtendedLocaleKey;
  if ( !hExtendedLocaleKey )
    goto LABEL_8;
  v36 = 0;
  memset_0((void *)(v5 + 288), 0, 0x214uLL);
  v37 = 0;
  v38 = v35;
  while ( 1 )
  {
    if ( NtEnumerateValueKey(v38, v37, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 8)) < 0 )
    {
      v7 = *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
LABEL_8:
      if ( !(v11 | v12 | v9) )
      {
LABEL_33:
        g_fNlsSqmPaused = 0;
        return v10;
      }
      v13 = word_1801F333A != 0;
      *(_DWORD *)v5 = 0;
      if ( v13 )
      {
        v14 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v11;
        v15 = 0;
        *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0LL;
        do
        {
          v16 = *(_DWORD *)(v14 + qword_1801F3358 + 4);
          if ( !v7 && v16 == 4096 || v16 < 0 )
            goto LABEL_29;
          v17 = qword_1801F3360;
          v18 = *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38);
          v19 = *(unsigned __int16 *)(v18 + qword_1801F3358);
          v20 = qword_1801F3360 + 2 * v19;
          v21 = FindNamedLocaleHashNode((unsigned __int16 *)(v20 + 2));
          if ( v21 )
            v22 = *(_DWORD *)(v21 + 68) & 0x3F;
          else
            v22 = (*(_BYTE *)((unsigned __int16)word_1801F3340 * *(unsigned __int16 *)(v18 + qword_1801F3358 + 2)
                            + qword_1801F3348
                            + 24) & 1) != 0
                ? 33
                : 17;
          if ( (v16 & 0xF0000) != 0 || v16 == 1034 && *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) )
              goto LABEL_28;
            v22 = v6 & 8 | 4;
          }
          else if ( (v22 & 0x10) != 0 || v16 == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
              goto LABEL_28;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) )
          {
            goto LABEL_28;
          }
          if ( v16 != 1281 && v16 != 2559 && v16 != 1534 && v16 != 2305 || IsValidLocale(v16, 1u) )
          {
            if ( *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
            {
              if ( StringCchCopyNW(
                     (STRSAFE_LPWSTR)(v5 + 96),
                     0x55uLL,
                     (STRSAFE_PCNZWCH)(v20 + 2),
                     *(unsigned __int16 *)(v17 + 2 * v19)) )
              {
LABEL_113:
                SetLastError_0(0x3F1u);
                v10 = 0;
                goto LABEL_68;
              }
              v23 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 0x18))(
                      v5 + 96,
                      v22,
                      a5);
              goto LABEL_27;
            }
            if ( !*(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) || IsValidLocale(v16, 1u) )
            {
              *(_WORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              v28 = (_WORD *)(v5 + 110);
              do
              {
                v29 = v16;
                v16 = (unsigned int)v16 >> 4;
                v30 = v29 & 0xF;
                if ( v30 >= 0xA )
                  v31 = v30 + 87;
                else
                  v31 = v30 + 48;
                *v28-- = v31;
              }
              while ( (unsigned __int64)v28 >= v5 + 96 );
              v6 = *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
              v32 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
                      v5 + 96,
                      v5 + 72);
              v23 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18))(v32);
LABEL_27:
              if ( v23 != 1 )
                goto LABEL_68;
            }
          }
LABEL_28:
          v15 = *(_DWORD *)v5;
          v7 = *(_DWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
LABEL_29:
          ++v15;
          v24 = (unsigned __int16)word_1801F333A;
          v14 = *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) + 8LL;
          *(_DWORD *)v5 = v15;
          *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v14;
        }
        while ( v15 < v24 );
      }
      v25 = 0x2000;
      while ( 1 )
      {
        LocHashNode = GetLocHashNode(v25, 1);
        if ( LocHashNode )
        {
          v50 = *(_DWORD *)(LocHashNode + 68);
          if ( (v50 & 0x10) != 0 || v25 == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
              goto LABEL_32;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) )
          {
            goto LABEL_32;
          }
          if ( (v50 & 0x10000) != 0 )
          {
            v51 = *(_DWORD *)(LocHashNode + 68) & 0x3D | 2;
            if ( v7 )
            {
              if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 8)) )
                goto LABEL_113;
              v52 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 0x18))(
                      v5 + 96,
                      v51,
                      a5);
            }
            else
            {
              *(_WORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              v53 = v25;
              v54 = (_WORD *)(v5 + 110);
              do
              {
                v55 = v53;
                v53 >>= 4;
                v56 = v55 & 0xF;
                if ( v56 < 0xA )
                  v57 = v56 + 48;
                else
                  v57 = v56 + 87;
                *v54-- = v57;
              }
              while ( (unsigned __int64)v54 >= v5 + 96 );
              v58 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
                      v5 + 96,
                      v5 + 72);
              v52 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18))(v58);
            }
            if ( v52 != 1 )
              goto LABEL_68;
          }
        }
LABEL_32:
        v25 += 1024;
        if ( v25 > 0x4C00 )
          goto LABEL_33;
      }
    }
    *(_WORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x134
             + 2 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
    v47 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308), 0LL, v39);
    if ( v47 )
    {
      if ( (v47[17] & 0x8000) != 0 )
      {
        v48 = v47[17] & 0x3F;
        v49 = (v47[17] & 0x10) != 0 ? *(_QWORD *)(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) == 0LL : !v12;
        if ( !v49
          && !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *((STRSAFE_LPCWSTR *)v47 + 1))
          && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v59 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 0x18))(
               v5 + 96,
               v48,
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
LABEL_68:
  g_fNlsSqmPaused = 0;
  return v10;
}
