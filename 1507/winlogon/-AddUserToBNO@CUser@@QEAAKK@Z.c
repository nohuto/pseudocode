/*
 * XREFs of ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001D800
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x14001B560 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14001B9D0 (DeleteSecurityDescriptor.c)
 *     ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140027080 (-SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 */

__int64 __fastcall CUser::AddUserToBNO(CUser *this, unsigned int a2)
{
  void *v4; // rsi
  unsigned int v5; // r14d
  _QWORD *v6; // r15
  int v7; // eax
  void *SecurityDescriptor; // rax
  enum _MANDATORY_LEVEL v9; // edx
  void *v10; // rax
  _QWORD *v11; // rax
  ACL *v12; // rdi
  ULONG i; // ebx
  int v14; // eax
  _DWORD *j; // rdx
  HANDLE FileHandle; // [rsp+38h] [rbp-410h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-408h] BYREF
  HANDLE v19; // [rsp+48h] [rbp-400h] BYREF
  void *v20; // [rsp+50h] [rbp-3F8h]
  int SystemInformation; // [rsp+58h] [rbp-3F0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-3E8h] BYREF
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-3B8h] BYREF
  ULONG v24; // [rsp+A0h] [rbp-3A8h]
  PVOID Ace; // [rsp+A8h] [rbp-3A0h] BYREF
  _QWORD *v26; // [rsp+B0h] [rbp-398h]
  _DWORD *v27; // [rsp+B8h] [rbp-390h]
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-388h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-378h] BYREF
  PSID v30; // [rsp+E0h] [rbp-368h] BYREF
  int v31; // [rsp+E8h] [rbp-360h]
  char v32; // [rsp+ECh] [rbp-35Ch]
  PSID v33; // [rsp+F0h] [rbp-358h]
  int v34; // [rsp+F8h] [rbp-350h]
  char v35; // [rsp+FCh] [rbp-34Ch]
  PSID v36; // [rsp+100h] [rbp-348h]
  int v37; // [rsp+108h] [rbp-340h]
  char v38; // [rsp+10Ch] [rbp-33Ch]
  PSID v39; // [rsp+110h] [rbp-338h]
  int v40; // [rsp+118h] [rbp-330h]
  char v41; // [rsp+11Ch] [rbp-32Ch]
  PSID v42; // [rsp+120h] [rbp-328h]
  int v43; // [rsp+128h] [rbp-320h]
  char v44; // [rsp+12Ch] [rbp-31Ch]
  PSID v45; // [rsp+130h] [rbp-318h]
  int v46; // [rsp+138h] [rbp-310h]
  char v47; // [rsp+13Ch] [rbp-30Ch]
  PSID v48; // [rsp+140h] [rbp-308h]
  int v49; // [rsp+148h] [rbp-300h]
  char v50; // [rsp+14Ch] [rbp-2FCh]
  PSID v51; // [rsp+150h] [rbp-2F8h]
  int v52; // [rsp+158h] [rbp-2F0h]
  char v53; // [rsp+15Ch] [rbp-2ECh]
  PSID v54; // [rsp+160h] [rbp-2E8h]
  int v55; // [rsp+168h] [rbp-2E0h]
  char v56; // [rsp+16Ch] [rbp-2DCh]
  PSID v57; // [rsp+170h] [rbp-2D8h]
  int v58; // [rsp+178h] [rbp-2D0h]
  char v59; // [rsp+17Ch] [rbp-2CCh]
  _DWORD v60[3]; // [rsp+180h] [rbp-2C8h] BYREF
  __int64 v61; // [rsp+18Ch] [rbp-2BCh]
  WCHAR SourceString[40]; // [rsp+1A0h] [rbp-2A8h] BYREF
  WCHAR Source[128]; // [rsp+1F0h] [rbp-258h] BYREF
  char v64; // [rsp+2F0h] [rbp-158h] BYREF

  FileHandle = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  v5 = 0;
  Handle = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  v60[0] = 4;
  v60[1] = 1048578;
  v60[2] = 8;
  v61 = 1048580LL;
  if ( NtQuerySystemInformation(SystemObjectSecurityMode, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( SystemInformation )
    {
      v5 = StringCchPrintfW((unsigned __int16 *)SourceString, 38LL, L"\\Sessions\\%d\\BaseNamedObjects", a2);
      if ( !v5 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenDirectoryObject(&FileHandle, 0xE0000u, &ObjectAttributes);
        if ( v7 < 0 )
          goto LABEL_30;
        v30 = g_pSidRestricted;
        v31 = 2;
        v32 = v5;
        v33 = g_pSidWorld;
        v34 = 3;
        v35 = 2;
        v36 = g_pSidAdmin;
        v37 = 131087;
        v38 = v5;
        v39 = (PSID)*((_QWORD *)this + 14);
        v40 = 131087;
        v41 = v5;
        v42 = v39;
        v43 = 0x10000000;
        v44 = 11;
        v45 = (PSID)*((_QWORD *)this + 18);
        v46 = 983055;
        v47 = v5;
        v48 = g_pSidCreator;
        v49 = 0x10000000;
        v50 = 11;
        v51 = g_pSidSystem;
        v52 = 0x10000000;
        v53 = 11;
        v54 = g_pSidSystem;
        v55 = 983055;
        v56 = v5;
        v57 = g_pSidWindowManager;
        v58 = 983055;
        v59 = v5;
        SecurityDescriptor = CreateSecurityDescriptor((__int64)&v30, 0xAu);
        v4 = SecurityDescriptor;
        v20 = SecurityDescriptor;
        if ( !SecurityDescriptor )
        {
          v5 = 14;
          goto LABEL_31;
        }
        v7 = NtSetSecurityObject(FileHandle, 4u, SecurityDescriptor);
        if ( v7 < 0 )
          goto LABEL_30;
        v7 = SetKernelIntegrityLabel(FileHandle, v9);
        if ( v7 < 0 )
          goto LABEL_30;
        DeleteSecurityDescriptor(v4);
        v4 = 0LL;
        v20 = 0LL;
        NtClose(FileHandle);
        FileHandle = 0LL;
        v5 = StringCchPrintfW((unsigned __int16 *)SourceString, 38LL, L"\\Sessions\\%d", a2);
        if ( v5 )
          goto LABEL_31;
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenDirectoryObject(&FileHandle, 0x60000u, &ObjectAttributes);
        if ( v7 < 0 )
          goto LABEL_30;
        v30 = g_pSidRestricted;
        v31 = 2;
        v32 = 0;
        v33 = g_pSidSystem;
        v34 = 983055;
        v35 = 0;
        v36 = g_pSidAdmin;
        v37 = 983055;
        v38 = 0;
        v39 = g_pSidCreator;
        v40 = 0x10000000;
        v41 = 11;
        v42 = (PSID)*((_QWORD *)this + 14);
        v43 = 2;
        v44 = 0;
        v45 = g_pSidWindowManager;
        v46 = 2;
        v47 = 0;
        v10 = CreateSecurityDescriptor((__int64)&v30, 6u);
        v4 = v10;
        v20 = v10;
        if ( !v10 )
        {
          v5 = 14;
          goto LABEL_31;
        }
        v7 = NtSetSecurityObject(FileHandle, 4u, v10);
        if ( v7 < 0 )
          goto LABEL_30;
        v5 = StringCchPrintfW((unsigned __int16 *)Source, 128LL, L"\\Sessions\\%d\\AppContainerNamedObjects", a2);
        if ( v5 )
          goto LABEL_31;
        RtlInitUnicodeString(&Destination, Source);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = &Destination;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenDirectoryObject(&Handle, 0xE0000u, &ObjectAttributes);
        if ( v7 < 0 )
          goto LABEL_30;
        v30 = g_pSidAnyPackage;
        v31 = 3;
        v32 = 0;
        v33 = g_pSidRestricted;
        v34 = 2;
        v35 = 0;
        v36 = g_pSidWorld;
        v37 = 3;
        v38 = 2;
        v39 = g_pSidAdmin;
        v40 = 131087;
        v41 = 0;
        v42 = (PSID)*((_QWORD *)this + 14);
        v43 = 131087;
        v44 = 0;
        v45 = v42;
        v46 = 0x10000000;
        v47 = 11;
        v48 = (PSID)*((_QWORD *)this + 18);
        v49 = 983055;
        v50 = 0;
        v51 = g_pSidCreator;
        v52 = 0x10000000;
        v53 = 11;
        v54 = g_pSidSystem;
        v55 = 0x10000000;
        v56 = 11;
        v57 = g_pSidSystem;
        v58 = 983055;
        v59 = 0;
        v11 = CreateSecurityDescriptor((__int64)&v30, 0xAu);
        v6 = v11;
        v26 = v11;
        if ( !v11 )
        {
          v5 = 14;
          goto LABEL_31;
        }
        v7 = NtSetSecurityObject(Handle, 4u, v11);
        if ( v7 < 0 )
          goto LABEL_30;
        v12 = (ACL *)v6[4];
        for ( i = 0; ; ++i )
        {
          v24 = i;
          if ( RtlGetAce(v12, i, &Ace) < 0 )
            break;
          v14 = *((_DWORD *)Ace + 1);
          *((_DWORD *)Ace + 1) = v14 & 0xFFFF0000;
          for ( j = v60; ; j += 2 )
          {
            v27 = j;
            if ( !*j )
              break;
            if ( *j == ((unsigned __int16)v14 & *j) )
              *((_DWORD *)Ace + 1) |= j[1];
          }
        }
        *(_DWORD *)&Destination.Length = 19398656;
        Destination.Buffer = (PWCH)&v64;
        RtlAppendUnicodeToString(&Destination, L"\\Device\\NamedPipe");
        RtlAppendUnicodeToString(&Destination, Source);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = &Destination;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenFile(&v19, 0x1E0000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x21u);
        if ( v7 < 0 || (v7 = NtSetSecurityObject(v19, 4u, v6), v7 < 0) )
LABEL_30:
          v5 = RtlNtStatusToDosError(v7);
      }
    }
  }
LABEL_31:
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  if ( v6 )
    DeleteSecurityDescriptor(v6);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( v19 )
    NtClose(v19);
  return v5;
}
