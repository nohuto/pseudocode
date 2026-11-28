/*
 * XREFs of SHPrivateExtractIcons @ 0x1800C2554
 * Callers:
 *     ExtractIconExW @ 0x1800C2400 (ExtractIconExW.c)
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 *     ExtractAssociatedIconExW @ 0x180222900 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x180222CE0 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x1802230F0 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180278BB8 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     CreateSmallerIcon @ 0x18001B160 (CreateSmallerIcon.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SnapIconSize @ 0x1800C2A54 (SnapIconSize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     Template_zddd @ 0x18022313C (Template_zddd.c)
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
  HICON *v10; // rdi
  UINT nIcons; // r12d
  signed int v14; // esi
  UINT *v15; // rax
  HICON *v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdx
  signed __int64 v20; // rbx
  WCHAR *p_Buffer; // rcx
  WCHAR v22; // ax
  HICON *v23; // rcx
  __int64 v24; // r9
  int v25; // edx
  HICON *v26; // rcx
  int v27; // r13d
  __int64 v28; // rdx
  int v29; // r13d
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // r9
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  __int16 v35; // r10
  __int16 v36; // r11
  unsigned int v37; // r15d
  unsigned int v38; // ebx
  char *v39; // r14
  UINT v40; // ebx
  UINT *v41; // rsi
  __int64 v42; // rax
  HICON *v43; // rbx
  int v44; // r9d
  int SmallerIcon; // ecx
  HICON v46; // rax
  int v47; // ecx
  HICON v48; // rax
  int cxIcon; // [rsp+44h] [rbp-BCh]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  HICON hIcon[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v54[526]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  v10 = phicon;
  Buffer = 0;
  memset_0(v54, 0, 0x206uLL);
  nIcons = a7;
  v14 = -1;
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
    v20 = (char *)szFileName - (char *)&Buffer;
    p_Buffer = &Buffer;
    do
    {
      if ( v19 == -2147483386 )
        break;
      v22 = *(WCHAR *)((char *)p_Buffer + v20);
      if ( !v22 )
        break;
      *p_Buffer++ = v22;
      --v19;
    }
    while ( v19 );
    if ( !v19 )
      --p_Buffer;
    *p_Buffer = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, &Buffer, 0LL) )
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
  v24 = *(unsigned int *)v23;
  cxIcon = *(_DWORD *)v23;
LABEL_22:
  v26 = hIcon;
  v27 = (unsigned __int16)a4;
  hIcon[0] = (HICON)0x2000000010LL;
  v28 = 0LL;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a4 > *(_DWORD *)v26 )
  {
    v28 = (unsigned int)(v28 + 1);
    v26 = (HICON *)((char *)v26 + 4);
    if ( (unsigned __int64)(int)v28 >= 4 )
      goto LABEL_25;
  }
  v27 = *(_DWORD *)v26;
LABEL_25:
  if ( a7 == 2 )
  {
    v30 = SnapIconSize(HIWORD(a3), v28, 0LL, v24);
    v32 = v31 | (v30 << 16);
    cxIcon = v32;
    v27 = (unsigned __int16)v27 | ((unsigned __int16)SnapIconSize(HIWORD(a4), v33, v34, v32) << 16);
    if ( a3 && !v35 )
      a3 = (unsigned __int16)a3 | 0x100000;
    if ( a4 && !v36 )
      a4 = (unsigned __int16)a4 | 0x100000;
  }
  if ( a3 && a4 && a7 <= 2 && ((_DWORD)v24 != a3 || v27 != a4) )
  {
    v40 = 1;
    if ( HIWORD(a3) )
      v40 = a7;
    v14 = PrivateExtractIconsW(&Buffer, a2, a3, a4, phicon, a6, v40, flags | 0x10000);
    if ( v40 == v14 )
    {
      v29 = a2;
    }
    else
    {
      *(_OWORD *)hIcon = 0LL;
      if ( a7 )
      {
        v41 = a6;
        v42 = a7;
        v51 = a7;
        v43 = phicon;
        do
        {
          if ( *v43 )
          {
            DestroyIcon(*v43);
            v42 = v51;
            *v43 = 0LL;
          }
          if ( a6 )
            *v41 = -1;
          ++v43;
          ++v41;
          v51 = --v42;
        }
        while ( v42 );
        nIcons = a7;
      }
      v44 = v27;
      v29 = a2;
      v14 = PrivateExtractIconsW(&Buffer, a2, cxIcon, v44, hIcon, a6, nIcons, flags | 0x10000);
      if ( v14 > 0 )
      {
        SmallerIcon = CreateSmallerIcon((__int64)hIcon[0], (unsigned __int16)a3, (unsigned __int16)a4, (__int64)phicon);
        if ( SmallerIcon < 0 )
        {
          v14 = -1;
        }
        else
        {
          v46 = hIcon[0];
          if ( SmallerIcon == 1 )
            v46 = 0LL;
          hIcon[0] = v46;
        }
        if ( SmallerIcon >= 0 && v14 > 1 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            Template_zddd(SmallerIcon, 0, (unsigned int)&Buffer, a2, a3, cxIcon);
          v47 = CreateSmallerIcon((__int64)hIcon[1], HIWORD(a3), HIWORD(a4), (__int64)(phicon + 1));
          if ( v47 >= 0 )
          {
            v48 = hIcon[1];
            if ( v47 == 1 )
              v48 = 0LL;
            hIcon[1] = v48;
          }
          else
          {
            DestroyIcon(*phicon);
            v14 = -1;
            *phicon = 0LL;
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
    v29 = a2;
  }
  if ( !*phicon )
    v14 = PrivateExtractIconsW(&Buffer, v29, a3, a4, phicon, a6, nIcons, flags);
  if ( v14 > 0 && v14 <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v37 = 0;
    v38 = g_ieh;
    do
    {
      if ( v38 >= 4 )
        break;
      if ( *v10 )
      {
        v39 = (char *)&g_rgeh + 536 * v38;
        if ( (int)StringCchCopyW(v39 + 8, 260LL, (char *)&Buffer) >= 0 )
        {
          v38 = ((_BYTE)v38 + 1) & 3;
          *(_QWORD *)v39 = *v10;
          g_ieh = v38;
          *((_DWORD *)v39 + 132) = v29;
          *((_DWORD *)v39 + 133) = 0;
        }
      }
      ++v37;
      ++v10;
    }
    while ( v37 < v14 );
  }
  return v14;
}
