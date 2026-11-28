/*
 * XREFs of ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18023619C
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180235690 (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x180235FCC (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 *     GetSIDString @ 0x180236018 (GetSIDString.c)
 */

__int64 __fastcall CHX_MTF_DS::UdpFileMapping::OpenFile(HANDLE *this, char *lpFileName, __int64 a3, unsigned int *a4)
{
  int SIDString; // ebx
  signed __int64 v8; // rcx
  WCHAR *v9; // rax
  __int16 v10; // dx
  HANDLE FileW; // rax
  signed int LastError; // eax
  HANDLE v13; // rax
  signed int v14; // eax
  HANDLE v15; // rcx
  HANDLE v16; // rax
  signed int v17; // eax
  LPVOID v18; // rax
  signed int v19; // eax
  HANDLE CurrentProcess; // rax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES FileMappingAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[7]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[514]; // [rsp+7Eh] [rbp-82h] BYREF
  unsigned __int16 v28[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+490h] [rbp+390h] BYREF

  SIDString = 0;
  memset_0(StringSecurityDescriptor, 0, 0x208uLL);
  memset_0(v28, 0, 0x208uLL);
  SecurityDescriptor = 0LL;
  memset(&FileMappingAttributes, 0, sizeof(FileMappingAttributes));
  if ( lpFileName && a4 )
  {
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)this);
    wcscpy((wchar_t *)Name, L"Local\\");
    memset_0(v27, 0, 0x1FAuLL);
    if ( Name[5] )
    {
      v8 = lpFileName - (char *)&Name[5];
      v9 = &Name[5];
      do
      {
        if ( *(WCHAR *)((char *)v9 + v8) == 92 )
          v10 = 47;
        else
          v10 = *(WCHAR *)((char *)v9 + v8);
        *++v9 = v10;
      }
      while ( v10 );
    }
    FileW = CreateFileW((LPCWSTR)lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
    this[1] = FileW;
    if ( FileW != (HANDLE)-1LL )
      goto LABEL_28;
    LastError = GetLastError();
    SIDString = LastError;
    if ( LastError > 0 )
      SIDString = (unsigned __int16)LastError | 0x80070000;
    if ( SIDString >= 0 )
    {
LABEL_28:
      *a4 = GetFileSize(this[1], 0LL);
      v13 = OpenFileMappingW(4u, 0, Name);
      this[2] = v13;
      if ( v13 )
        goto LABEL_36;
      SIDString = GetSIDString(v28);
      if ( SIDString >= 0 )
      {
        SIDString = StringCchPrintfW(
                      (wchar_t *)StringSecurityDescriptor,
                      260LL,
                      L"O:%sD:(A;;GA;;;BA)(A;;GA;;;SY)(A;;GR;;;WD)",
                      v28);
        if ( SIDString >= 0 )
        {
          if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                 StringSecurityDescriptor,
                 1u,
                 &SecurityDescriptor,
                 0LL) )
          {
            goto LABEL_21;
          }
          v14 = GetLastError();
          SIDString = v14;
          if ( v14 > 0 )
            SIDString = (unsigned __int16)v14 | 0x80070000;
          if ( SIDString >= 0 )
          {
LABEL_21:
            v15 = this[1];
            FileMappingAttributes.lpSecurityDescriptor = SecurityDescriptor;
            dwCreationDisposition = *a4;
            FileMappingAttributes.nLength = 24;
            FileMappingAttributes.bInheritHandle = 0;
            v16 = CreateFileMappingW(v15, &FileMappingAttributes, 2u, 0, dwCreationDisposition, Name);
            this[2] = v16;
            if ( v16 )
              goto LABEL_36;
            v17 = GetLastError();
            SIDString = v17;
            if ( v17 > 0 )
              SIDString = (unsigned __int16)v17 | 0x80070000;
            if ( SIDString >= 0 )
            {
LABEL_36:
              v18 = MapViewOfFile(this[2], 4u, 0, 0, 0LL);
              this[3] = v18;
              if ( v18 )
                goto LABEL_29;
              v19 = GetLastError();
              SIDString = v19;
              if ( v19 > 0 )
                SIDString = (unsigned __int16)v19 | 0x80070000;
              if ( SIDString >= 0 )
              {
LABEL_29:
                VirtualAddresses.NumberOfBytes = *a4;
                VirtualAddresses.VirtualAddress = this[3];
                CurrentProcess = GetCurrentProcess();
                PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0);
                goto LABEL_31;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    SIDString = -2147024809;
  }
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)this);
LABEL_31:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)SIDString;
}
