/*
 * XREFs of SHPrivateExtractIcons @ 0x1800A7610
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800358C0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x180037AB0 (SHDefExtractIconW.c)
 *     ExtractIconExW @ 0x1800A74C0 (ExtractIconExW.c)
 *     ExtractAssociatedIconExW @ 0x18019C230 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x18019C610 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x18019C6F0 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180228A28 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     Template_zddd @ 0x18019C734 (Template_zddd.c)
 *     CreateSmallerIcon @ 0x1804B3434 (CreateSmallerIcon.c)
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
  UINT *v9; // r12
  HICON *v11; // rsi
  UINT nIcons; // r13d
  signed int IconsW; // r14d
  UINT *v16; // rax
  HICON *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  signed __int64 v20; // rbx
  WCHAR *v21; // rcx
  WCHAR v22; // ax
  WCHAR *v23; // rax
  unsigned int v24; // ecx
  int v25; // r11d
  HICON *p_hIcon; // rax
  HICON *v27; // rax
  int v28; // r10d
  unsigned int v29; // ecx
  int v30; // r12d
  HICON *v32; // rax
  unsigned __int16 v33; // r8
  unsigned int v34; // ecx
  int v35; // edx
  HICON *v36; // rax
  unsigned int v37; // ecx
  unsigned int v38; // r15d
  unsigned int v39; // ebx
  char *v40; // rdi
  unsigned __int64 v41; // r12
  UINT v42; // ebx
  UINT *v43; // rax
  __int64 v44; // r12
  UINT *v45; // r14
  HICON *v46; // rbx
  int SmallerIcon; // ecx
  HICON v48; // rax
  int v49; // ecx
  HICON v50; // rax
  UINT *piconid; // [rsp+28h] [rbp-D8h]
  int cyIcon; // [rsp+44h] [rbp-BCh]
  int cxIcon; // [rsp+48h] [rbp-B8h]
  __int16 v55; // [rsp+58h] [rbp-A8h]
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  HICON v57; // [rsp+68h] [rbp-98h]
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp+180h] BYREF

  v9 = a6;
  v11 = phicon;
  memset_0(Buffer, 0, 0x208uLL);
  nIcons = a7;
  IconsW = -1;
  if ( a7 )
  {
    v16 = a6;
    v17 = phicon;
    v18 = a7;
    do
    {
      if ( phicon )
        *v17 = 0LL;
      if ( a6 )
        *v16 = -1;
      ++v17;
      ++v16;
      --v18;
    }
    while ( v18 );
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
    v23 = v21 - 1;
    if ( v19 )
      v23 = v21;
    *v23 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
      return -1;
  }
  v24 = 0;
  v25 = (unsigned __int16)a3;
  cxIcon = (unsigned __int16)a3;
  p_hIcon = &hIcon;
  hIcon = (HICON)0x2000000010LL;
  v57 = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)p_hIcon )
  {
    ++v24;
    p_hIcon = (HICON *)((char *)p_hIcon + 4);
    if ( v24 >= 4 )
      goto LABEL_22;
  }
  v25 = *(_DWORD *)p_hIcon;
  cxIcon = *(_DWORD *)p_hIcon;
LABEL_22:
  v27 = &hIcon;
  v28 = (unsigned __int16)a4;
  cyIcon = (unsigned __int16)a4;
  hIcon = (HICON)0x2000000010LL;
  v29 = 0;
  v57 = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a4 > *(_DWORD *)v27 )
  {
    ++v29;
    v27 = (HICON *)((char *)v27 + 4);
    if ( v29 >= 4 )
      goto LABEL_25;
  }
  v28 = *(_DWORD *)v27;
  cyIcon = *(_DWORD *)v27;
LABEL_25:
  if ( a7 == 2 )
  {
    hIcon = (HICON)0x2000000010LL;
    v32 = &hIcon;
    v33 = HIWORD(a3);
    v34 = 0;
    v57 = (HICON)0x10000000030LL;
    while ( (unsigned int)HIWORD(a3) > *(_DWORD *)v32 )
    {
      ++v34;
      v32 = (HICON *)((char *)v32 + 4);
      if ( v34 >= 4 )
        goto LABEL_44;
    }
    v33 = *(_DWORD *)v32;
LABEL_44:
    v25 = (unsigned __int16)v25 | (v33 << 16);
    LOWORD(v35) = HIWORD(a4);
    cxIcon = v25;
    v36 = &hIcon;
    v37 = 0;
    hIcon = (HICON)0x2000000010LL;
    v57 = (HICON)0x10000000030LL;
    while ( (unsigned int)HIWORD(a4) > *(_DWORD *)v36 )
    {
      ++v37;
      v36 = (HICON *)((char *)v36 + 4);
      if ( v37 >= 4 )
        goto LABEL_47;
    }
    v35 = *(_DWORD *)v36;
LABEL_47:
    v28 = (unsigned __int16)v28 | ((unsigned __int16)v35 << 16);
    cyIcon = v28;
    if ( a3 && !HIWORD(a3) )
      a3 = (unsigned __int16)a3 | 0x100000;
    if ( a4 && !HIWORD(a4) )
      a4 = (unsigned __int16)a4 | 0x100000;
  }
  if ( a3 && a4 && a7 <= 2 && (v25 != a3 || v28 != a4) )
  {
    v41 = (unsigned __int64)a3 >> 16;
    v42 = a7;
    v55 = v41;
    if ( !HIWORD(a3) )
      v42 = 1;
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, a4, phicon, a6, v42, flags | 0x10000);
    if ( v42 != IconsW )
    {
      hIcon = 0LL;
      v57 = 0LL;
      if ( a7 )
      {
        v43 = a6;
        v44 = a7;
        v45 = a6;
        v46 = phicon;
        do
        {
          if ( *v46 )
          {
            DestroyIcon(*v46);
            v43 = a6;
            *v46 = 0LL;
          }
          if ( v43 )
            *v45 = -1;
          ++v46;
          ++v45;
          --v44;
        }
        while ( v44 );
        nIcons = a7;
        LOWORD(v41) = v55;
      }
      IconsW = PrivateExtractIconsW(Buffer, a2, cxIcon, cyIcon, &hIcon, a6, nIcons, flags | 0x10000);
      if ( IconsW > 0 )
      {
        SmallerIcon = CreateSmallerIcon(hIcon, (unsigned __int16)a3, (unsigned __int16)a4, phicon);
        if ( SmallerIcon >= 0 )
        {
          v48 = hIcon;
          if ( SmallerIcon == 1 )
            v48 = 0LL;
          hIcon = v48;
        }
        else
        {
          IconsW = -1;
        }
        if ( SmallerIcon >= 0 && IconsW > 1 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            Template_zddd(SmallerIcon, 1, (unsigned int)Buffer, a2, a3, cxIcon);
          v49 = CreateSmallerIcon(v57, (unsigned __int16)v41, HIWORD(a4), phicon + 1);
          if ( v49 >= 0 )
          {
            v50 = v57;
            if ( v49 == 1 )
              v50 = 0LL;
            v57 = v50;
          }
          else
          {
            DestroyIcon(*phicon);
            *phicon = 0LL;
            IconsW = -1;
          }
        }
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      if ( v57 )
        DestroyIcon(v57);
    }
    v9 = a6;
  }
  if ( *phicon )
  {
    v30 = a2;
  }
  else
  {
    piconid = v9;
    v30 = a2;
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, a4, phicon, piconid, nIcons, flags);
  }
  if ( IconsW > 0 && IconsW <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v38 = 0;
    v39 = g_ieh;
    do
    {
      if ( v39 >= 4 )
        break;
      if ( *v11 )
      {
        v40 = (char *)&g_rgeh + 536 * v39;
        if ( (int)StringCchCopyW(v40 + 8, 260LL, (char *)Buffer) >= 0 )
        {
          v39 = ((_BYTE)v39 + 1) & 3;
          *(_QWORD *)v40 = *v11;
          g_ieh = v39;
          *((_DWORD *)v40 + 132) = v30;
          *((_DWORD *)v40 + 133) = 0;
        }
      }
      ++v38;
      ++v11;
    }
    while ( v38 < IconsW );
  }
  return IconsW;
}
