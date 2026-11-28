/*
 * XREFs of SHPrivateExtractIcons @ 0x180077780
 * Callers:
 *     ExtractIconExW @ 0x180077630 (ExtractIconExW.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800986A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x18009ACD0 (SHDefExtractIconW.c)
 *     ExtractAssociatedIconExW @ 0x180197A20 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x180197E00 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x1801982B0 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18022A4BC (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CreateSmallerIcon @ 0x1801032E8 (CreateSmallerIcon.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     McTemplateU0zddd @ 0x1801981F0 (McTemplateU0zddd.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int a2,
        unsigned int a3,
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
  int v19; // r11d
  unsigned int v20; // ecx
  HICON *p_hIcon; // rax
  HICON *v22; // rax
  int v23; // r9d
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int16 v26; // r8
  HICON *v27; // rax
  unsigned int v28; // ecx
  int v29; // edx
  HICON *v30; // rax
  int v31; // r12d
  __int64 v33; // rdx
  signed __int64 v34; // rbx
  WCHAR *v35; // rcx
  WCHAR v36; // ax
  WCHAR *v37; // rax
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
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  HICON v56; // [rsp+68h] [rbp-98h]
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
    v33 = 260LL;
    v34 = (char *)szFileName - (char *)Buffer;
    v35 = Buffer;
    do
    {
      if ( v33 == -2147483386 )
        break;
      v36 = *(WCHAR *)((char *)v35 + v34);
      if ( !v36 )
        break;
      *v35++ = v36;
      --v33;
    }
    while ( v33 );
    v37 = v35 - 1;
    if ( v33 )
      v37 = v35;
    *v37 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
      return -1;
  }
  v19 = (unsigned __int16)a3;
  cxIcon = (unsigned __int16)a3;
  v20 = 0;
  p_hIcon = &hIcon;
  hIcon = (HICON)0x2000000010LL;
  v56 = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)p_hIcon )
  {
    ++v20;
    p_hIcon = (HICON *)((char *)p_hIcon + 4);
    if ( v20 >= 4 )
      goto LABEL_14;
  }
  v19 = *(_DWORD *)p_hIcon;
  cxIcon = *(_DWORD *)p_hIcon;
LABEL_14:
  v22 = &hIcon;
  v23 = (unsigned __int16)a4;
  cyIcon = (unsigned __int16)a4;
  hIcon = (HICON)0x2000000010LL;
  v24 = 0;
  v56 = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a4 > *(_DWORD *)v22 )
  {
    ++v24;
    v22 = (HICON *)((char *)v22 + 4);
    if ( v24 >= 4 )
      goto LABEL_17;
  }
  v23 = *(_DWORD *)v22;
  cyIcon = *(_DWORD *)v22;
LABEL_17:
  if ( a7 == 2 )
  {
    hIcon = (HICON)0x2000000010LL;
    v25 = 0;
    v26 = HIWORD(a3);
    v56 = (HICON)0x10000000030LL;
    v27 = &hIcon;
    while ( (unsigned int)HIWORD(a3) > *(_DWORD *)v27 )
    {
      ++v25;
      v27 = (HICON *)((char *)v27 + 4);
      if ( v25 >= 4 )
        goto LABEL_21;
    }
    v26 = *(_DWORD *)v27;
LABEL_21:
    hIcon = (HICON)0x2000000010LL;
    v19 = (unsigned __int16)v19 | (v26 << 16);
    cxIcon = v19;
    v28 = 0;
    LOWORD(v29) = HIWORD(a4);
    v56 = (HICON)0x10000000030LL;
    v30 = &hIcon;
    while ( (unsigned int)HIWORD(a4) > *(_DWORD *)v30 )
    {
      ++v28;
      v30 = (HICON *)((char *)v30 + 4);
      if ( v28 >= 4 )
        goto LABEL_24;
    }
    v29 = *(_DWORD *)v30;
LABEL_24:
    v23 = (unsigned __int16)v23 | ((unsigned __int16)v29 << 16);
    cyIcon = v23;
    if ( a3 && !HIWORD(a3) )
      a3 = (unsigned __int16)a3 | 0x100000;
    if ( a4 && !HIWORD(a4) )
      a4 = (unsigned __int16)a4 | 0x100000;
  }
  if ( a3 && a4 && a7 <= 2 && (v19 != a3 || v23 != a4) )
  {
    v41 = (unsigned __int64)a3 >> 16;
    v42 = a7;
    if ( !HIWORD(a3) )
      v42 = 1;
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, a4, phicon, a6, v42, flags | 0x10000);
    if ( v42 != IconsW )
    {
      hIcon = 0LL;
      v56 = 0LL;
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
        LOWORD(v41) = HIWORD(a3);
      }
      IconsW = PrivateExtractIconsW(Buffer, a2, cxIcon, cyIcon, &hIcon, a6, nIcons, flags | 0x10000);
      if ( IconsW > 0 )
      {
        SmallerIcon = CreateSmallerIcon(hIcon, (unsigned __int16)a3, (unsigned __int16)a4, phicon);
        if ( SmallerIcon < 0 )
        {
          IconsW = -1;
        }
        else
        {
          v48 = hIcon;
          if ( SmallerIcon == 1 )
            v48 = 0LL;
          hIcon = v48;
        }
        if ( SmallerIcon >= 0 && IconsW > 1 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            McTemplateU0zddd(SmallerIcon, 0, (unsigned int)Buffer, a2, a3, cxIcon);
          v49 = CreateSmallerIcon(v56, (unsigned __int16)v41, HIWORD(a4), phicon + 1);
          if ( v49 >= 0 )
          {
            v50 = v56;
            if ( v49 == 1 )
              v50 = 0LL;
            v56 = v50;
          }
          else
          {
            DestroyIcon(*phicon);
            IconsW = -1;
            *phicon = 0LL;
          }
        }
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      if ( v56 )
        DestroyIcon(v56);
    }
    v9 = a6;
  }
  if ( *phicon )
  {
    v31 = a2;
  }
  else
  {
    piconid = v9;
    v31 = a2;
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
        if ( (int)StringCchCopyW((unsigned __int16 *)v40 + 4, 0x104uLL, Buffer) >= 0 )
        {
          v39 = ((_BYTE)v39 + 1) & 3;
          *(_QWORD *)v40 = *v11;
          g_ieh = v39;
          *((_DWORD *)v40 + 132) = v31;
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
