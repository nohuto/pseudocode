/*
 * XREFs of SHPrivateExtractIcons @ 0x180062414
 * Callers:
 *     ExtractIconExW @ 0x1800622C0 (ExtractIconExW.c)
 *     SHDefExtractIconW @ 0x1800C3A70 (SHDefExtractIconW.c)
 *     ExtractAssociatedIconExW @ 0x18025DF10 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x18025E2F0 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x18025E700 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802D83E0 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     CreateSmallerIcon @ 0x18001A7E8 (CreateSmallerIcon.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     Template_zddd @ 0x18025E74C (Template_zddd.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int a2,
        int a3,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT a7,
        UINT flags,
        char a9)
{
  HICON *v10; // rsi
  UINT nIcons; // edi
  signed int IconsW; // r14d
  UINT *v15; // rax
  HICON *v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdx
  signed __int64 v20; // rbx
  WCHAR *v21; // rcx
  WCHAR v22; // ax
  HICON *v23; // rcx
  int v24; // ebx
  int v25; // edx
  HICON *v26; // rcx
  int v27; // r10d
  int v28; // edx
  HICON *v29; // rcx
  unsigned __int16 v30; // r8
  int v31; // edx
  HICON *v32; // rcx
  int v33; // edx
  int v34; // r8d
  UINT *piconid; // r13
  int v36; // r9d
  int v37; // r12d
  unsigned int v38; // r15d
  unsigned int v39; // ebx
  char *v40; // rdi
  UINT v41; // ebx
  UINT *v42; // rax
  HICON *v43; // rbx
  __int64 v44; // r14
  UINT *v45; // rdi
  int v46; // edx
  int SmallerIcon; // ecx
  HICON v48; // rax
  int v49; // ecx
  HICON v50; // rax
  int cyIcon; // [rsp+50h] [rbp-B0h]
  int cxIcon; // [rsp+54h] [rbp-ACh]
  HICON hIcon[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp+180h] BYREF

  v10 = phicon;
  memset_0(Buffer, 0, 0x208uLL);
  nIcons = a7;
  IconsW = -1;
  if ( a7 )
  {
    v15 = a6;
    v16 = phicon;
    v17 = a7;
    do
    {
      if ( phicon )
        *v16 = 0LL;
      if ( a6 )
        *v15 = -1;
      ++v16;
      ++v15;
      --v17;
    }
    while ( v17 );
  }
  if ( !phicon )
    return PrivateExtractIconsW(szFileName, a2, a3, a4, 0LL, a6, a7, flags);
  if ( (a9 & 1) != 0 )
  {
    v19 = 260LL;
    v20 = (char *)szFileName - (char *)Buffer;
    v21 = Buffer;
    do
    {
      if ( v19 == -2147483386 )
        break;
      v22 = *(WCHAR *)((char *)v21 + v20);
      if ( !v22 )
        break;
      *v21++ = v22;
      --v19;
    }
    while ( v19 );
    if ( !v19 )
      --v21;
    *v21 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
      return -1;
  }
  v23 = hIcon;
  v24 = (unsigned __int16)a3;
  cxIcon = (unsigned __int16)a3;
  hIcon[0] = (HICON)0x2000000010LL;
  v25 = 0;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)v23 )
  {
    ++v25;
    v23 = (HICON *)((char *)v23 + 4);
    if ( (unsigned __int64)v25 >= 4 )
      goto LABEL_22;
  }
  v24 = *(_DWORD *)v23;
  cxIcon = *(_DWORD *)v23;
LABEL_22:
  v26 = hIcon;
  v27 = (unsigned __int16)a4;
  cyIcon = (unsigned __int16)a4;
  hIcon[0] = (HICON)0x2000000010LL;
  v28 = 0;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a4 > *(_DWORD *)v26 )
  {
    ++v28;
    v26 = (HICON *)((char *)v26 + 4);
    if ( (unsigned __int64)v28 >= 4 )
      goto LABEL_25;
  }
  v27 = *(_DWORD *)v26;
  cyIcon = *(_DWORD *)v26;
LABEL_25:
  if ( a7 == 2 )
  {
    hIcon[0] = (HICON)0x2000000010LL;
    v29 = hIcon;
    v30 = HIWORD(a3);
    v31 = 0;
    hIcon[1] = (HICON)0x10000000030LL;
    while ( (unsigned int)HIWORD(a3) > *(_DWORD *)v29 )
    {
      ++v31;
      v29 = (HICON *)((char *)v29 + 4);
      if ( (unsigned __int64)v31 >= 4 )
        goto LABEL_29;
    }
    v30 = *(_DWORD *)v29;
LABEL_29:
    v24 = (unsigned __int16)v24 | (v30 << 16);
    cxIcon = v24;
    v32 = hIcon;
    v33 = 0;
    LOWORD(v34) = HIWORD(a4);
    hIcon[0] = (HICON)0x2000000010LL;
    hIcon[1] = (HICON)0x10000000030LL;
    while ( (unsigned int)HIWORD(a4) > *(_DWORD *)v32 )
    {
      ++v33;
      v32 = (HICON *)((char *)v32 + 4);
      if ( (unsigned __int64)v33 >= 4 )
        goto LABEL_32;
    }
    v34 = *(_DWORD *)v32;
LABEL_32:
    v27 = (unsigned __int16)v27 | ((unsigned __int16)v34 << 16);
    cyIcon = v27;
    if ( a3 && !HIWORD(a3) )
      a3 = (unsigned __int16)a3 | 0x100000;
    if ( a4 && !HIWORD(a4) )
      a4 = (unsigned __int16)a4 | 0x100000;
  }
  if ( a3 && a4 && a7 <= 2 && (v24 != a3 || v27 != a4) )
  {
    v41 = 1;
    if ( HIWORD(a3) )
      v41 = a7;
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, a4, phicon, a6, v41, flags | 0x10000);
    if ( v41 == IconsW )
    {
      piconid = a6;
    }
    else
    {
      *(_OWORD *)hIcon = 0LL;
      if ( a7 )
      {
        v42 = a6;
        v43 = phicon;
        v44 = a7;
        v45 = a6;
        do
        {
          if ( *v43 )
          {
            DestroyIcon(*v43);
            v42 = a6;
            *v43 = 0LL;
          }
          if ( v42 )
            *v45 = -1;
          ++v43;
          ++v45;
          --v44;
        }
        while ( v44 );
        nIcons = a7;
      }
      piconid = a6;
      IconsW = PrivateExtractIconsW(Buffer, a2, cxIcon, cyIcon, hIcon, a6, nIcons, flags | 0x10000);
      if ( IconsW > 0 )
      {
        SmallerIcon = CreateSmallerIcon((__int64)hIcon[0], (unsigned __int16)a3, (unsigned __int16)a4, (__int64)phicon);
        if ( SmallerIcon < 0 )
        {
          IconsW = -1;
        }
        else
        {
          v48 = hIcon[0];
          if ( SmallerIcon == 1 )
            v48 = 0LL;
          hIcon[0] = v48;
        }
        if ( SmallerIcon >= 0 && IconsW > 1 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            Template_zddd(SmallerIcon, v46, (unsigned int)Buffer, a2, a3, cxIcon);
          v49 = CreateSmallerIcon((__int64)hIcon[1], HIWORD(a3), HIWORD(a4), (__int64)(phicon + 1));
          if ( v49 >= 0 )
          {
            v50 = hIcon[1];
            if ( v49 == 1 )
              v50 = 0LL;
            hIcon[1] = v50;
          }
          else
          {
            DestroyIcon(*phicon);
            *phicon = 0LL;
            IconsW = -1;
          }
        }
      }
      if ( hIcon[0] )
        DestroyIcon(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon(hIcon[1]);
    }
  }
  else
  {
    piconid = a6;
  }
  if ( *phicon )
  {
    v37 = a2;
  }
  else
  {
    v36 = a4;
    v37 = a2;
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, v36, phicon, piconid, nIcons, flags);
  }
  if ( IconsW > 0 && IconsW <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v38 = 0;
    v39 = g_ieh;
    do
    {
      if ( v39 >= 4 )
        break;
      if ( *v10 )
      {
        v40 = (char *)&g_rgeh + 536 * v39;
        if ( (int)StringCchCopyW((unsigned __int16 *)v40 + 4, 0x104uLL, Buffer) >= 0 )
        {
          v39 = ((_BYTE)v39 + 1) & 3;
          *(_QWORD *)v40 = *v10;
          g_ieh = v39;
          *((_DWORD *)v40 + 132) = v37;
          *((_DWORD *)v40 + 133) = 0;
        }
      }
      ++v38;
      ++v10;
    }
    while ( v38 < IconsW );
  }
  return IconsW;
}
