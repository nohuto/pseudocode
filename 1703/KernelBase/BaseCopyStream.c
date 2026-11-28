/*
 * XREFs of BaseCopyStream @ 0x18004F9A8
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x18004B9A4 (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800AFFF0 (CreateDirectoryExW.c)
 * Callees:
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     ReadFile @ 0x18003D570 (ReadFile.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     GetOverlappedResultEx @ 0x18003F310 (GetOverlappedResultEx.c)
 *     SetFilePointer @ 0x1800494E0 (SetFilePointer.c)
 *     _PrivCopyOffloadStatus @ 0x18004A164 (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x18004C07C (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x18004CE94 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x18004CFA4 (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004D3D8 (BasepCopyEncryptionIfNeeded.c)
 *     WriteFile @ 0x18004F420 (WriteFile.c)
 *     BasepQueryDeviceCharacteristics @ 0x18004F654 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x18004F6A0 (CreateEventA.c)
 *     BasepRemoteFile @ 0x18004F7B4 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x18004F800 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18004F898 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18004F8D4 (BasepSelectReadyChunk.c)
 *     GetProcessHeap @ 0x1800569E0 (GetProcessHeap.c)
 *     CreateEventW @ 0x1800598E0 (CreateEventW.c)
 *     CreateThreadpoolWait @ 0x1800688F0 (CreateThreadpoolWait.c)
 *     _TlgCreateWsz @ 0x1800697FC (_TlgCreateWsz.c)
 *     BasepDisableLocalFileBuffering @ 0x1800839A8 (BasepDisableLocalFileBuffering.c)
 *     BasepRemoteIsSMBv1 @ 0x180083AA8 (BasepRemoteIsSMBv1.c)
 *     BasepCopyCompression @ 0x180084FD8 (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x180087BF0 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x180087D00 (IsGetEnterpriseActionForCopyPresent.c)
 *     __chkstk_1 @ 0x180089236 (__chkstk_1.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AD0A0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800AD160 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AD254 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800AD304 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800AD698 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800AD870 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x1800AD9B8 (BasepCopyIsServerSku.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800ADA68 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800ADD88 (BasepCsvEnableDirectIO.c)
 *     BasepGetEdpFileCopyAction @ 0x1800ADEC4 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800AE220 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800AE480 (BasepOpenRestartableFile.c)
 *     BasepTransferEncryption @ 0x1800AE994 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800AEB44 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800AF4D4 (CopyReparsePoint.c)
 *     _TlgKeywordOn @ 0x1800AF68C (_TlgKeywordOn.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        LARGE_INTEGER *a7,
        int *a8,
        HANDLE *a9,
        int *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION a16,
        int *a17)
{
  ULONG v18; // r12d
  BOOL v19; // ecx
  LARGE_INTEGER *v20; // rax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rsi
  char *v25; // rdi
  int v26; // ebx
  DWORD v27; // r15d
  int *v29; // rbx
  int v30; // eax
  int v31; // r13d
  _QWORD *v32; // r12
  HANDLE *v33; // r14
  int v34; // eax
  int v35; // edx
  int v36; // r13d
  ULONG v37; // r13d
  int v38; // eax
  int v39; // r14d
  ACCESS_MASK v40; // r12d
  int v41; // r15d
  int v42; // ebx
  const WCHAR *v43; // r15
  NTSTATUS v44; // eax
  NTSTATUS v45; // ecx
  int v46; // eax
  ULONG v47; // ebx
  PVOID Heap; // rdi
  NTSTATUS v49; // eax
  ACCESS_MASK v50; // r15d
  DWORD v51; // r12d
  unsigned int v52; // ebx
  int v53; // ebx
  int EncryptedFileVersion; // eax
  ULONG v55; // ecx
  unsigned int v56; // ebx
  int v57; // eax
  signed int v58; // eax
  bool v59; // sf
  int v60; // eax
  int v61; // eax
  ULONG v62; // ecx
  unsigned int v63; // ebx
  ULONG v64; // r12d
  NTSTATUS v65; // eax
  int v66; // ebx
  ULONG v67; // ecx
  int v68; // eax
  ACCESS_MASK v69; // r12d
  DWORD v70; // r15d
  ACCESS_MASK v71; // ebx
  ULONG v72; // r14d
  NTSTATUS v73; // ebx
  int v74; // r12d
  int v75; // ebx
  _QWORD *v76; // r14
  char v77; // al
  int v78; // r14d
  NTSTATUS v79; // ebx
  HANDLE v80; // rcx
  HANDLE EventW; // rax
  void *v82; // r14
  int v83; // ebx
  int *v84; // r14
  int v85; // ecx
  PCWSTR v86; // rbx
  _DWORD *v87; // rax
  __int16 v88; // bx
  HANDLE EventA; // r15
  int v90; // r14d
  BOOL v91; // r12d
  int v92; // ebx
  PVOID v93; // r13
  int v94; // eax
  HANDLE v95; // rbx
  HANDLE v96; // r15
  DWORD v97; // r14d
  NTSTATUS Status; // eax
  int v99; // r15d
  ULONG v100; // edi
  unsigned int *v101; // rax
  unsigned int *v102; // rbx
  NTSTATUS v103; // eax
  unsigned int *v104; // rdi
  NTSTATUS v105; // ecx
  int v106; // r12d
  DWORD v107; // ebx
  int v108; // r15d
  NTSTATUS inited; // eax
  int v110; // ecx
  ULONG v111; // ebx
  _QWORD *v112; // r8
  signed int v113; // r14d
  int v114; // r13d
  HANDLE v115; // r13
  NTSTATUS v116; // eax
  NTSTATUS v117; // ecx
  NTSTATUS v118; // r15d
  NTSTATUS v119; // eax
  NTSTATUS v120; // ecx
  NTSTATUS v121; // ebx
  ULONG v122; // eax
  ULONG v123; // r13d
  int v124; // ebx
  int v125; // ebx
  bool v126; // cf
  HANDLE *v127; // rbx
  int v128; // ecx
  __int64 v129; // rcx
  int *v130; // rax
  BOOL IsCopyCancelled; // eax
  HANDLE v132; // rcx
  char **v133; // rbx
  _DWORD *v134; // rsi
  void **v135; // rdi
  int v136; // ebx
  int v137; // eax
  int v138; // eax
  int v139; // r15d
  int v140; // ebx
  int v141; // ebx
  int v142; // esi
  int v143; // edi
  unsigned __int64 v144; // rax
  DWORD *v145; // r12
  __int64 v146; // rdx
  unsigned int v147; // r8d
  __int64 *v148; // rcx
  unsigned int v149; // esi
  char *v150; // rbx
  HANDLE v151; // rax
  char *v152; // rax
  SIZE_T v153; // rax
  int v154; // eax
  __int64 v155; // rdx
  NTSTATUS v156; // ecx
  char *v157; // r13
  int v158; // r12d
  NTSTATUS v159; // ebx
  char *v160; // rcx
  int v161; // r15d
  _BYTE *v162; // r14
  unsigned __int64 v163; // rcx
  char *v164; // rax
  char *v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rax
  BOOL v168; // eax
  NTSTATUS v169; // ebx
  char v170; // al
  HANDLE v171; // r14
  int v172; // eax
  __int64 v173; // rbx
  LPCVOID v174; // r10
  int v175; // eax
  _DWORD *v176; // r10
  __int64 v177; // rax
  BOOL v178; // eax
  int v179; // eax
  unsigned int v180; // r13d
  _DWORD *v181; // rbx
  _DWORD *v182; // rax
  DWORD v183; // ecx
  int v184; // r12d
  _QWORD *v185; // rdx
  __int64 v186; // r14
  unsigned int v187; // r8d
  int v188; // ecx
  char *v189; // rdx
  __int64 v190; // rcx
  BOOL v191; // eax
  __int64 v192; // r15
  HANDLE v193; // r14
  LPCVOID v194; // r10
  int v195; // eax
  _DWORD *v196; // r10
  BOOL v197; // eax
  int v198; // eax
  HANDLE *v199; // r15
  int v200; // r12d
  char *v201; // rbx
  DWORD *v202; // r8
  _TP_WAIT *v203; // rax
  DWORD v204; // r12d
  int v205; // ebx
  int ready; // r15d
  DWORD LastError; // eax
  char *v208; // r14
  int v209; // ecx
  int v210; // ecx
  __int64 v211; // rcx
  char **v212; // rax
  char *v213; // rcx
  char **v214; // rax
  __int64 v215; // rax
  __int64 v216; // rbx
  int v217; // eax
  char **v218; // rax
  __int64 v219; // rcx
  char **v220; // rax
  DWORD v221; // ebx
  ULONG v222; // r13d
  DWORD v223; // r12d
  __int64 v224; // rbx
  char **v225; // rax
  __int64 v226; // rcx
  char **v227; // rax
  _QWORD *v228; // rcx
  __int64 v229; // rcx
  __int64 v230; // rax
  char **v231; // rcx
  __int64 v232; // rbx
  int v233; // r13d
  unsigned int v234; // r12d
  char *v235; // r14
  __int64 v236; // rcx
  char **v237; // rax
  __int64 v238; // rax
  DWORD v239; // r15d
  BOOL v240; // eax
  const void *v241; // r14
  BOOL v242; // r15d
  DWORD v243; // r8d
  _QWORD *v244; // r15
  HANDLE v245; // r15
  LPCVOID v246; // r10
  int v247; // eax
  _DWORD *v248; // r10
  BOOL v249; // eax
  _TP_WAIT *v250; // r15
  NTSTATUS v251; // eax
  NTSTATUS v252; // ecx
  HANDLE v253; // rcx
  HANDLE *v254; // rbx
  __int64 v255; // rdi
  PVOID v256; // rbx
  HANDLE ProcessHeap; // rax
  wchar_t *v258; // r12
  WCHAR *v259; // rcx
  _BYTE *v260; // rdx
  __int64 v261; // rax
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v264; // eax
  int v265; // ecx
  int v266; // eax
  LPCWSTR v267; // r10
  int EaLength; // [rsp+50h] [rbp-1238h]
  HANDLE FileHandle; // [rsp+90h] [rbp-11F8h] BYREF
  NTSTATUS v270; // [rsp+98h] [rbp-11F0h]
  HANDLE *v271; // [rsp+A0h] [rbp-11E8h]
  __int64 v272; // [rsp+A8h] [rbp-11E0h]
  HANDLE hFile; // [rsp+B0h] [rbp-11D8h]
  LPCVOID v274; // [rsp+B8h] [rbp-11D0h]
  int v275; // [rsp+C0h] [rbp-11C8h] BYREF
  int OverlappedResult; // [rsp+C4h] [rbp-11C4h]
  DWORD BytesReturned; // [rsp+C8h] [rbp-11C0h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+CCh] [rbp-11BCh] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+D0h] [rbp-11B8h] BYREF
  unsigned int v280; // [rsp+D4h] [rbp-11B4h]
  int v281; // [rsp+D8h] [rbp-11B0h]
  ULONG ShareAccess; // [rsp+DCh] [rbp-11ACh]
  int i; // [rsp+E0h] [rbp-11A8h] BYREF
  LONG lDistanceToMove[2]; // [rsp+E8h] [rbp-11A0h] BYREF
  DWORD v285; // [rsp+F0h] [rbp-1198h]
  int v286; // [rsp+F4h] [rbp-1194h]
  unsigned int v287; // [rsp+F8h] [rbp-1190h] BYREF
  ACCESS_MASK v288; // [rsp+FCh] [rbp-118Ch] BYREF
  ULONG v289; // [rsp+100h] [rbp-1188h]
  int v290; // [rsp+104h] [rbp-1184h]
  ACCESS_MASK v291; // [rsp+108h] [rbp-1180h]
  int *v292; // [rsp+110h] [rbp-1178h]
  ULONG v293; // [rsp+118h] [rbp-1170h]
  ULONG Information; // [rsp+11Ch] [rbp-116Ch]
  int v295; // [rsp+120h] [rbp-1168h]
  unsigned int v296; // [rsp+124h] [rbp-1164h]
  ULONG v297; // [rsp+128h] [rbp-1160h]
  __int64 v298; // [rsp+130h] [rbp-1158h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp-1150h] BYREF
  unsigned int Buffer; // [rsp+148h] [rbp-1140h] BYREF
  unsigned int v301; // [rsp+14Ch] [rbp-113Ch]
  int v302; // [rsp+150h] [rbp-1138h]
  __int64 v303; // [rsp+154h] [rbp-1134h] BYREF
  int v304; // [rsp+15Ch] [rbp-112Ch]
  int v305; // [rsp+160h] [rbp-1128h]
  ULONG v306; // [rsp+164h] [rbp-1124h]
  char v307[4]; // [rsp+168h] [rbp-1120h] BYREF
  int v308; // [rsp+16Ch] [rbp-111Ch]
  bool v309; // [rsp+170h] [rbp-1118h] BYREF
  bool v310; // [rsp+171h] [rbp-1117h] BYREF
  __int64 v311; // [rsp+178h] [rbp-1110h] BYREF
  PVOID EaBuffer; // [rsp+180h] [rbp-1108h] BYREF
  int v313; // [rsp+188h] [rbp-1100h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+190h] [rbp-10F8h]
  int v315; // [rsp+198h] [rbp-10F0h] BYREF
  DWORD v316; // [rsp+19Ch] [rbp-10ECh]
  int v317; // [rsp+1A0h] [rbp-10E8h]
  int v318; // [rsp+1A4h] [rbp-10E4h]
  ULONG Length; // [rsp+1A8h] [rbp-10E0h]
  int v320; // [rsp+1ACh] [rbp-10DCh]
  unsigned int v321; // [rsp+1B0h] [rbp-10D8h]
  DWORD *v322; // [rsp+1B8h] [rbp-10D0h]
  PCWSTR SourceString; // [rsp+1C0h] [rbp-10C8h]
  int v324; // [rsp+1C8h] [rbp-10C0h]
  int v325; // [rsp+1CCh] [rbp-10BCh]
  ULONG v326; // [rsp+1D0h] [rbp-10B8h]
  int v327; // [rsp+1D4h] [rbp-10B4h]
  BOOL v328; // [rsp+1D8h] [rbp-10B0h]
  int v329; // [rsp+1DCh] [rbp-10ACh] BYREF
  int v330; // [rsp+1E0h] [rbp-10A8h] BYREF
  int v331; // [rsp+1E4h] [rbp-10A4h]
  wchar_t *Str; // [rsp+1E8h] [rbp-10A0h]
  __int64 v333; // [rsp+1F0h] [rbp-1098h] BYREF
  PVOID v334; // [rsp+1F8h] [rbp-1090h]
  _IO_STATUS_BLOCK v335; // [rsp+200h] [rbp-1088h] BYREF
  int v336; // [rsp+210h] [rbp-1078h] BYREF
  int v337; // [rsp+214h] [rbp-1074h]
  unsigned int v338; // [rsp+218h] [rbp-1070h]
  int v339; // [rsp+21Ch] [rbp-106Ch]
  unsigned int v340; // [rsp+220h] [rbp-1068h] BYREF
  int v341; // [rsp+224h] [rbp-1064h]
  WCHAR v342; // [rsp+228h] [rbp-1060h]
  char *v343; // [rsp+230h] [rbp-1058h] BYREF
  LPVOID lpBuffer; // [rsp+238h] [rbp-1050h]
  ULONG CreateDisposition; // [rsp+240h] [rbp-1048h]
  PVOID P; // [rsp+248h] [rbp-1040h]
  int v347; // [rsp+250h] [rbp-1038h]
  int v348; // [rsp+254h] [rbp-1034h]
  BOOL v349; // [rsp+258h] [rbp-1030h]
  int v350; // [rsp+25Ch] [rbp-102Ch]
  int v351; // [rsp+260h] [rbp-1028h]
  int v352; // [rsp+264h] [rbp-1024h] BYREF
  ULONG BufferSize; // [rsp+268h] [rbp-1020h] BYREF
  ULONG ChangeStamp; // [rsp+26Ch] [rbp-101Ch] BYREF
  int v355; // [rsp+270h] [rbp-1018h]
  ULONG v356; // [rsp+274h] [rbp-1014h]
  unsigned int v357; // [rsp+278h] [rbp-1010h]
  int v358; // [rsp+27Ch] [rbp-100Ch]
  PVOID v359; // [rsp+280h] [rbp-1008h] BYREF
  int v360; // [rsp+288h] [rbp-1000h]
  int v361; // [rsp+28Ch] [rbp-FFCh]
  PVOID v362; // [rsp+290h] [rbp-FF8h]
  LPVOID lpInBuffer; // [rsp+298h] [rbp-FF0h]
  __int64 v364; // [rsp+2A0h] [rbp-FE8h] BYREF
  int *v365; // [rsp+2A8h] [rbp-FE0h]
  PTP_WAIT Wait; // [rsp+2B0h] [rbp-FD8h]
  HANDLE Handle; // [rsp+2B8h] [rbp-FD0h] BYREF
  int v368; // [rsp+2C0h] [rbp-FC8h]
  int v369; // [rsp+2C4h] [rbp-FC4h]
  ULONG v370; // [rsp+2C8h] [rbp-FC0h] BYREF
  ACCESS_MASK v371; // [rsp+2CCh] [rbp-FBCh] BYREF
  DWORD v372; // [rsp+2D0h] [rbp-FB8h] BYREF
  int v373; // [rsp+2D4h] [rbp-FB4h]
  DWORD v374; // [rsp+2D8h] [rbp-FB0h]
  DWORD v375; // [rsp+2DCh] [rbp-FACh] BYREF
  ACCESS_MASK v376; // [rsp+2E0h] [rbp-FA8h] BYREF
  int v377; // [rsp+2E4h] [rbp-FA4h]
  int v378; // [rsp+2E8h] [rbp-FA0h]
  _DWORD InputBuffer[2]; // [rsp+2F0h] [rbp-F98h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+2F8h] [rbp-F90h] BYREF
  int v381; // [rsp+2FCh] [rbp-F8Ch]
  int v382; // [rsp+300h] [rbp-F88h]
  __int64 v383; // [rsp+308h] [rbp-F80h]
  HANDLE *v384; // [rsp+310h] [rbp-F78h]
  _QWORD v385[2]; // [rsp+318h] [rbp-F70h] BYREF
  wchar_t *v386; // [rsp+328h] [rbp-F60h]
  PVOID v387; // [rsp+330h] [rbp-F58h]
  SIZE_T Size; // [rsp+338h] [rbp-F50h]
  LONG DistanceToMoveHigh[2]; // [rsp+340h] [rbp-F48h] BYREF
  struct _OVERLAPPED ApcContext; // [rsp+348h] [rbp-F40h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+370h] [rbp-F18h] BYREF
  HANDLE *v392; // [rsp+398h] [rbp-EF0h]
  __int64 v393; // [rsp+3A0h] [rbp-EE8h]
  HANDLE v394; // [rsp+3A8h] [rbp-EE0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+3B0h] [rbp-ED8h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+3E0h] [rbp-EA8h] BYREF
  int *v397; // [rsp+3F0h] [rbp-E98h]
  LARGE_INTEGER *v398; // [rsp+3F8h] [rbp-E90h]
  HANDLE *v399; // [rsp+400h] [rbp-E88h]
  const void *v400; // [rsp+408h] [rbp-E80h]
  __int64 v401; // [rsp+410h] [rbp-E78h]
  __int64 v402; // [rsp+418h] [rbp-E70h]
  char FsInformation[4]; // [rsp+420h] [rbp-E68h] BYREF
  int v404; // [rsp+424h] [rbp-E64h]
  unsigned int *v405; // [rsp+428h] [rbp-E60h]
  _WORD v406[4]; // [rsp+430h] [rbp-E58h] BYREF
  unsigned int *v407; // [rsp+438h] [rbp-E50h]
  LONG v408[2]; // [rsp+440h] [rbp-E48h] BYREF
  __int64 v409; // [rsp+448h] [rbp-E40h]
  LONG v410[2]; // [rsp+450h] [rbp-E38h] BYREF
  _OBJECT_ATTRIBUTES v411; // [rsp+458h] [rbp-E30h] BYREF
  _IO_STATUS_BLOCK v412; // [rsp+488h] [rbp-E00h] BYREF
  _UNICODE_STRING v413; // [rsp+498h] [rbp-DF0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+4A8h] [rbp-DE0h] BYREF
  _OBJECT_ATTRIBUTES v415; // [rsp+4B8h] [rbp-DD0h] BYREF
  _IO_STATUS_BLOCK v416; // [rsp+4E8h] [rbp-DA0h] BYREF
  _BYTE FileInformation[32]; // [rsp+4F8h] [rbp-D90h] BYREF
  int v418; // [rsp+518h] [rbp-D70h]
  _DWORD v419[2]; // [rsp+520h] [rbp-D68h] BYREF
  __int16 v420; // [rsp+528h] [rbp-D60h]
  __int64 OutBuffer; // [rsp+530h] [rbp-D58h] BYREF
  int v422; // [rsp+538h] [rbp-D50h]
  char v423[8]; // [rsp+540h] [rbp-D48h] BYREF
  __int64 v424; // [rsp+548h] [rbp-D40h]
  WNF_STATE_NAME StateName; // [rsp+550h] [rbp-D38h] BYREF
  _QWORD v426[4]; // [rsp+558h] [rbp-D30h] BYREF
  GUID pRelatedActivityId; // [rsp+578h] [rbp-D10h] BYREF
  GUID pActivityId; // [rsp+588h] [rbp-D00h] BYREF
  int v429; // [rsp+598h] [rbp-CF0h]
  _BYTE v430[20]; // [rsp+5A0h] [rbp-CE8h] BYREF
  ULONG v431; // [rsp+5B4h] [rbp-CD4h]
  unsigned __int16 OutputBuffer[2]; // [rsp+5B8h] [rbp-CD0h] BYREF
  int v433; // [rsp+5BCh] [rbp-CCCh]
  _BYTE v434[32]; // [rsp+5C8h] [rbp-CC0h] BYREF
  int v435; // [rsp+5E8h] [rbp-CA0h]
  BOOL bAlertable[4]; // [rsp+5F0h] [rbp-C98h] BYREF
  __int64 v437; // [rsp+600h] [rbp-C88h]
  int v438[4]; // [rsp+610h] [rbp-C78h] BYREF
  _BYTE v439[32]; // [rsp+620h] [rbp-C68h] BYREF
  int v440; // [rsp+640h] [rbp-C48h]
  _BYTE v441[32]; // [rsp+648h] [rbp-C40h] BYREF
  int v442; // [rsp+668h] [rbp-C20h]
  _BYTE v443[40]; // [rsp+670h] [rbp-C18h] BYREF
  char v444[32]; // [rsp+698h] [rbp-BF0h] BYREF
  int v445; // [rsp+6B8h] [rbp-BD0h]
  ULONG InputBufferLength[2]; // [rsp+6C0h] [rbp-BC8h] BYREF
  char *v447; // [rsp+6C8h] [rbp-BC0h]
  unsigned __int64 v448; // [rsp+6D0h] [rbp-BB8h]
  char *v449; // [rsp+6D8h] [rbp-BB0h]
  char v450; // [rsp+6E0h] [rbp-BA8h] BYREF
  _BYTE v451[12]; // [rsp+8E0h] [rbp-9A8h] BYREF
  WCHAR pwsz[266]; // [rsp+8ECh] [rbp-99Ch] BYREF
  _DWORD v453[3]; // [rsp+B00h] [rbp-788h] BYREF
  WCHAR v454[266]; // [rsp+B0Ch] [rbp-77Ch] BYREF
  int v455; // [rsp+D20h] [rbp-568h] BYREF
  char *v456; // [rsp+D28h] [rbp-560h]
  char v457; // [rsp+D30h] [rbp-558h] BYREF
  __int64 v458; // [rsp+F30h] [rbp-358h] BYREF
  char *v459; // [rsp+F38h] [rbp-350h]
  char v460; // [rsp+F40h] [rbp-348h] BYREF
  char *v461; // [rsp+F48h] [rbp-340h]
  char v462; // [rsp+F50h] [rbp-338h] BYREF
  char *v463; // [rsp+F58h] [rbp-330h]
  char v464[32]; // [rsp+F60h] [rbp-328h] BYREF
  int *v465; // [rsp+F80h] [rbp-308h]
  __int64 v466; // [rsp+F88h] [rbp-300h]
  _QWORD *v467; // [rsp+F90h] [rbp-2F8h]
  __int64 v468; // [rsp+F98h] [rbp-2F0h]
  bool *v469; // [rsp+FA0h] [rbp-2E8h]
  __int64 v470; // [rsp+FA8h] [rbp-2E0h]
  bool *v471; // [rsp+FB0h] [rbp-2D8h]
  __int64 v472; // [rsp+FB8h] [rbp-2D0h]
  ACCESS_MASK *v473; // [rsp+FC0h] [rbp-2C8h]
  __int64 v474; // [rsp+FC8h] [rbp-2C0h]
  ACCESS_MASK *v475; // [rsp+FD0h] [rbp-2B8h]
  __int64 v476; // [rsp+FD8h] [rbp-2B0h]
  char v477[16]; // [rsp+FE0h] [rbp-2A8h] BYREF
  char v478[16]; // [rsp+FF0h] [rbp-298h] BYREF
  __int64 *v479; // [rsp+1000h] [rbp-288h]
  __int64 v480; // [rsp+1008h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+1010h] [rbp-278h]
  __int64 v482; // [rsp+1018h] [rbp-270h]
  char v483[16]; // [rsp+1020h] [rbp-268h] BYREF
  _BYTE v484[448]; // [rsp+1030h] [rbp-258h] BYREF

  SourceString = a4;
  v320 = a3;
  v271 = a2;
  Str = a1;
  v386 = a1;
  v399 = a2;
  hFile = a5;
  v385[1] = a5;
  v272 = (__int64)a7;
  v398 = a7;
  v292 = a8;
  v384 = a9;
  v401 = (__int64)a9;
  v397 = a10;
  v402 = (__int64)a10;
  v322 = a11;
  v274 = a13;
  v400 = a13;
  v365 = a17;
  FileHandle = (HANDLE)-1LL;
  v328 = 0;
  v331 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v287 = 0;
  v334 = 0LL;
  v343 = 0LL;
  v285 = 0;
  v306 = 0;
  v298 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v286 = 0;
  Wait = 0LL;
  OverlappedResult = 0;
  v280 = 0;
  v321 = 0;
  v329 = 0;
  v330 = 0;
  i = 0;
  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  v362 = 0LL;
  P = 0LL;
  v360 = 0;
  memset_0(v484, 0, 0x20AuLL);
  v317 = 0;
  v295 = 0;
  v308 = 0;
  memset_0(&ApcContext, 0, sizeof(ApcContext));
  v350 = 0;
  memset_0(bAlertable, 0, 0x20uLL);
  lpInBuffer = 0LL;
  OutBuffer = 0LL;
  v422 = 0;
  v357 = 0;
  v358 = 0;
  v303 = 0x100000000LL;
  v290 = *a8 & 0x11000;
  v351 = 0;
  v333 = 0LL;
  v18 = 36;
  memset_0(&pRelatedActivityId, 0, 0x24uLL);
  v315 = 0;
  v336 = 0;
  v355 = 0;
  v325 = 0;
  CreateDisposition = 0;
  v324 = 1;
  v359 = 0LL;
  if ( (*a8 & 0x40000) != 0 )
  {
    v349 = 0;
    v327 = 0;
  }
  else
  {
    v19 = a7->QuadPart >= 0x40000;
    v349 = v19;
    v327 = v19;
  }
  v20 = a7;
  AllocationSize = a7;
  if ( a7 )
  {
    if ( a7->QuadPart < 4096 )
      v20 = 0LL;
    AllocationSize = v20;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v22 = v484;
    v23 = 4LL;
    do
    {
      *(_OWORD *)v22 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v22 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v22 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v22 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v22 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v22 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v22 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v22 += 128;
      *((_OWORD *)v22 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v23;
    }
    while ( v23 );
    *(_QWORD *)v22 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v22 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v484;
    v386 = (wchar_t *)v484;
  }
  v24 = v298;
  v25 = *(char **)lDistanceToMove;
  if ( v298 )
  {
    *(_DWORD *)(v298 + 48) = 2;
    *(_QWORD *)(v24 + 56) = *(_QWORD *)v272;
    *(_QWORD *)(v24 + 64) = v25;
    ++*(_DWORD *)(v24 + 16);
    *(_DWORD *)(v24 + 20) = 1;
    *(_DWORD *)(v24 + 24) = 1235;
    *(_QWORD *)(v24 + 32) = *a2;
    *(_QWORD *)(v24 + 40) = FileHandle;
    *(_QWORD *)(v24 + 80) = 0LL;
    *(_QWORD *)(v24 + 96) = 0LL;
  }
  v26 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v27 = 0;
  if ( v26 >= 0 )
    v27 = v418;
  BytesReturned = v27;
  v316 = v27;
  if ( (v27 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_22:
      v418 = 0;
      goto LABEL_23;
    }
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
  }
  if ( a5 )
    goto LABEL_22;
  if ( v26 < 0 )
  {
    BaseSetLastNTError(v26);
    return 0LL;
  }
LABEL_23:
  v29 = v292;
  v30 = *v292;
  if ( (*v292 & 2) != 0 )
  {
    v31 = 1;
    v281 = 1;
    v318 = 1;
    if ( (v27 & 0x10) == 0 )
      goto LABEL_27;
    *v292 = v30 & 0xFFFFFFFD;
    *(_WORD *)v274 = 19139;
  }
  v318 = 0;
  v281 = 0;
  v31 = 0;
LABEL_27:
  v378 = v31;
  v341 = v31;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( hFile )
  {
    if ( v24 )
      *(_DWORD *)(v24 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v413, SourceString);
    v270 = inited;
    if ( inited < 0 )
    {
LABEL_365:
      v45 = inited;
      goto LABEL_259;
    }
    v411.Length = 48;
    v411.RootDirectory = hFile;
    v411.Attributes = 0;
    v411.ObjectName = &v413;
    *(_OWORD *)&v411.SecurityDescriptor = 0LL;
    v110 = *v29 & 1;
    v111 = v110 != 0 ? 2 : 5;
    v348 = v111;
    if ( v31 || (*v292 & 0x4000) != 0 )
    {
      v112 = v274;
      v111 = *((_QWORD *)v274 + 5) != 0LL ? 1 : 5;
      v348 = v111;
    }
    else
    {
      v112 = v274;
    }
    v347 = 36;
    v113 = 1074790400;
    v296 = 1074790400;
    if ( (*v292 & 0x180) != 0 )
      v18 = 16420;
    v347 = v18;
    if ( a14 )
    {
      if ( (v18 |= 0x200000u, v347 = v18, v113 = -1072693248, v296 = -1072693248, !v110)
        || !v31 && (*v292 & 0x4000) == 0
        || !v112[5] )
      {
        v111 = 3;
        v348 = 3;
      }
    }
    if ( v113 < 0 )
      v295 = 1;
    if ( v295
      || (v114 = v113 | 1,
          v108 = NtCreateFile(&FileHandle, v113 | 1, &v411, &IoStatusBlock, AllocationSize, 0, 7u, v111, v18, 0LL, 0),
          v270 = v108,
          v108 < 0) )
    {
      v270 = NtCreateFile(&FileHandle, v113, &v411, &IoStatusBlock, AllocationSize, 0, 7u, v111, v18, 0LL, 0);
      v108 = v270;
    }
    else
    {
      v295 = 1;
      v113 |= 1u;
      v296 = v114;
    }
    if ( v108 >= 0 )
      goto LABEL_408;
    BaseSetLastNTError(v108);
    if ( v108 == -1073741773 && (unsigned __int16)(v413.Buffer[1] - 1) <= 0x1Eu )
    {
      v44 = NtQueryVolumeInformationFile(hFile, &v416, v438, 0x10u, FileFsAttributeInformation);
      if ( ((v44 + 0x80000000) & 0x80000000) == 0 && v44 != -2147483643 )
      {
        v270 = v44;
        goto LABEL_63;
      }
      if ( (v438[0] & 0x10000) == 0 )
      {
        v270 = 0;
        v280 = 1;
        goto LABEL_900;
      }
    }
    if ( v108 != -1073741790 )
    {
LABEL_345:
      v45 = v108;
      goto LABEL_259;
    }
    v115 = hFile;
    v116 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v270 = v116;
    if ( v116 < 0 )
    {
      v117 = v116;
      goto LABEL_395;
    }
    v341 = v418;
    if ( (v418 & 1) == 0 )
      goto LABEL_396;
    memset_0(FileInformation, 0, 0x28uLL);
    v418 = 128;
    NtSetInformationFile(v115, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v295 )
    {
      v119 = NtCreateFile(&FileHandle, v113, &v411, &IoStatusBlock, AllocationSize, 0, 7u, v111, v18, 0LL, 0);
    }
    else
    {
      v118 = NtCreateFile(&FileHandle, v113 | 1, &v411, &IoStatusBlock, AllocationSize, 0, 7u, v111, v18, 0LL, 0);
      v270 = v118;
      if ( v118 >= 0 )
      {
        v295 = 1;
        v296 = v113 | 1;
        v115 = hFile;
        goto LABEL_405;
      }
      v119 = NtCreateFile(&FileHandle, v113, &v411, &IoStatusBlock, AllocationSize, 0, 7u, v111, v18, 0LL, 0);
      v115 = hFile;
    }
    v270 = v119;
    v118 = v119;
LABEL_405:
    v418 = v341;
    NtSetInformationFile(v115, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v118 < 0 )
    {
      v120 = v118;
      goto LABEL_407;
    }
LABEL_408:
    v99 = 0;
    v290 = 0;
    v328 = 1;
    v29 = v292;
    if ( a14 && ((*(_BYTE *)v292 & 1) == 0 || !v281 && (*v292 & 0x4000) == 0 || !*((_QWORD *)v274 + 5)) )
      SetFilePointer(FileHandle, 0, 0LL, 0);
    v97 = 0x8000;
    v305 = 0x1000000;
    goto LABEL_415;
  }
  v289 = 0;
  v387 = 0LL;
  v356 = 0;
  if ( v31 || (*v29 & 0x4000) != 0 )
  {
    v32 = v274;
    v33 = v271;
    v34 = BasepOpenRestartableFile(
            *v271,
            SourceString,
            *v29,
            (__int64)v274,
            v272,
            (__int64)a12,
            v418,
            a14,
            (__int64)&v303);
    OverlappedResult = v34;
    if ( v34 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v271) )
        *v322 = 61440;
      v280 = 2;
      goto LABEL_902;
    }
    if ( !v34 )
    {
LABEL_902:
      v115 = hFile;
      goto LABEL_903;
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    v305 = 0x1000000;
    v97 = 0x8000;
    v99 = 0;
LABEL_350:
    LOBYTE(v51) = BytesReturned;
    goto LABEL_351;
  }
  *v29 &= ~0x4000u;
  v35 = *v29;
  v36 = dword_18021A5B0;
  if ( v281 )
    v36 = 32;
  dword_18021A5B0 = v36;
  v289 = 0;
  if ( (v27 & 0x10) != 0 )
  {
    v37 = 16417;
  }
  else
  {
    v37 = v36 | 0x44;
    v293 = v37;
    v289 = v37;
    if ( (v35 & 0x11000) == 0 )
      goto LABEL_43;
    v37 |= 8u;
  }
  v289 = v37;
  v293 = v37;
LABEL_43:
  if ( (v35 & 0x140) != 0 )
  {
    v37 |= 0x4000u;
    v293 = v37;
    v289 = v37;
  }
  v38 = v35 & 1;
  if ( (v27 & 0x10) != 0 )
    v39 = 3 - (v38 != 0);
  else
    v39 = v38 != 0 ? 2 : 5;
  v297 = v39;
  v40 = -1072365440;
  v288 = -1072365440;
  v296 = -1072365440;
  if ( (v27 & 0x10) != 0 )
  {
    v40 = -2146106989;
    v288 = -2146106989;
    v296 = -2146106989;
  }
  v41 = v295;
  if ( (v35 & 0x2010) != 0 )
    v41 = 1;
  v295 = v41;
  if ( (v35 & 0x2040) != 0 )
  {
    v40 |= 0x80000u;
    v288 = v40;
    v296 = v40;
  }
  if ( (v35 & 0x2020) != 0 )
  {
    v305 = 0x1000000;
    if ( (v320 & 0x1000000) != 0 )
    {
      v40 |= 0x1000000u;
      v288 = v40;
      v296 = v40;
    }
  }
  else
  {
    v305 = 0x1000000;
  }
  v302 = -1;
  v42 = -1;
  if ( (v35 & 0x800000) != 0 )
    v42 = -16385;
  v275 = v42;
  v302 = v42;
  if ( a14 )
  {
    v37 |= 0x200000u;
    v293 = v37;
    v289 = v37;
    v40 = v40 & 0x7FFEFFFF | 0x80000000;
    v288 = v40;
    v296 = v40;
    v39 = 3 - ((v35 & 1) != 0);
    v297 = v39;
    v295 = 1;
  }
  v326 = v37;
  v368 = v39;
  v43 = SourceString;
  v44 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v270 = v44;
  if ( v44 < 0 )
    goto LABEL_63;
  v342 = v43[(DestinationString.Length >> 1) - 1];
  v46 = RtlDosPathNameToNtPathName_U_WithStatus(v43, &NtFileName, 0LL, 0LL);
  if ( v46 < 0 )
  {
    if ( v46 == -1073741801 || v46 == -1073741670 )
      BaseSetLastNTError(v46);
    else
      RtlSetLastWin32Error(3u);
    FileHandle = (HANDLE)-1LL;
LABEL_900:
    v33 = v271;
    goto LABEL_901;
  }
  v364 = (__int64)NtFileName.Buffer;
  v362 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v420 = 257;
  v419[1] = 2;
  v419[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v419;
  EaBuffer = 0LL;
  P = 0LL;
  Information = 0;
  Length = 0;
  v270 = NtQueryInformationFile(*v271, &v335, &v370, 4u, FileEaInformation);
  if ( v270 >= 0 )
  {
    v47 = v370;
    if ( v370 )
    {
      Length = v370;
      v33 = v271;
      do
      {
        Length = 2 * v47;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v47);
        EaBuffer = Heap;
        P = Heap;
        if ( !Heap )
          goto LABEL_79;
        v47 = Length;
        v49 = NtQueryEaFile(*v271, &v335, Heap, Length, 0, 0LL, 0, 0LL, 1u);
        v270 = v49;
        if ( v49 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          EaBuffer = 0LL;
          P = 0LL;
          v335.Information = 0LL;
          v47 = Length;
          v49 = v270;
        }
      }
      while ( v49 == -2147483643 || v49 == -1073741789 );
      Information = v335.Information;
      Length = v335.Information;
      v25 = *(char **)lDistanceToMove;
      v24 = v298;
      v364 = (__int64)v362;
      BytesReturned = v316;
      v281 = v318;
      v39 = v297;
      v40 = v296;
      v288 = v296;
      LOWORD(v42) = v302;
      v275 = v302;
    }
    else
    {
      LOWORD(v42) = v275;
    }
  }
  v50 = v40;
  DesiredAccess = v40;
  v291 = v40;
  ShareAccess = 0;
  v387 = EaBuffer;
  v356 = Information;
  v51 = BytesReturned & 0xFFFFEFFF;
  BytesReturned = v51;
  v316 = v51;
  if ( (v51 & 0x4010) == 0x4000 && (v42 & 0x4000) != 0 && (v39 == 2 || v39 == 5) )
  {
    if ( v39 == 2 )
      v52 = 1;
    else
      v52 = 2;
    v270 = 0;
    v275 &= ~1u;
    v302 = v275;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v53 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v52, v51 & v275 & 0x5AFFB7, 0LL);
      if ( v53 == 6007 )
      {
        if ( (*v292 & 0x1000000) != 0 )
          BasepTransferEncryption(0LL, 0LL, v51, i, 0);
        else
          v315 = 1;
        v53 = 0;
      }
    }
    else
    {
      v53 = 50;
    }
    if ( v53 )
    {
      v313 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v313, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v313 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v275 &= ~0x4000u;
          v302 = v275;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v55 = EncryptedFileVersion;
      else
        v55 = v53;
    }
    else
    {
      v39 = 1;
      v297 = 1;
      v55 = 0;
    }
    RtlSetLastWin32Error(v55);
  }
  if ( !v315 )
  {
    if ( !(unsigned __int8)IsGetEnterpriseActionForCopyPresent() )
      goto LABEL_121;
    ChangeStamp = 0;
    Buffer = 0;
    BufferSize = 4;
    StateName = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
    v369 = 0;
    v56 = 0;
    v340 = 0;
    v57 = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferSize);
    v369 = v57;
    if ( v57 >= 0 && BufferSize == 4 && Buffer < 4 )
    {
      if ( ChangeStamp )
        v56 = Buffer;
      v340 = v56;
    }
    v58 = RtlNtStatusToDosError(v57);
    v59 = v58 < 0;
    if ( v58 > 0 )
      v59 = 1;
    if ( !v59 && v56 )
      v60 = 1;
    else
LABEL_121:
      v60 = 0;
    v355 = v60;
    if ( v60 )
    {
      if ( v39 == 5 )
      {
        v325 = 1;
        CreateDisposition = 5;
        v39 = 1;
        v297 = 1;
      }
      else
      {
        v61 = v324;
        if ( v39 == 2 )
          v61 = 0;
        v324 = v61;
      }
    }
  }
  Buffer = v357;
  v313 = v358;
  v62 = ShareAccess;
LABEL_129:
  v63 = v275;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        goto LABEL_264;
      v290 = (v37 >> 3) & 1;
      v340 = v51 & v63;
      v64 = v51 & v63 & 0x5AFFB7;
      v50 |= 1u;
      v65 = NtCreateFile(
              &FileHandle,
              v50,
              &ObjectAttributes,
              &v335,
              AllocationSize,
              v64,
              v62,
              v39,
              v37,
              EaBuffer,
              Information);
      v66 = v65;
      v270 = v65;
      if ( v325 && v65 == -1073741772 )
      {
        v324 = 0;
        v325 = 0;
        v39 = CreateDisposition;
        v297 = CreateDisposition;
        v50 = DesiredAccess;
LABEL_134:
        v62 = ShareAccess;
        goto LABEL_135;
      }
      if ( v65 >= 0 )
        goto LABEL_140;
      if ( v295 )
      {
        v50 = DesiredAccess;
        goto LABEL_143;
      }
      DesiredAccess &= ~0x80000000;
      v291 = DesiredAccess;
      v50 = DesiredAccess | 1;
      v66 = NtCreateFile(
              &FileHandle,
              DesiredAccess | 1,
              &ObjectAttributes,
              &v335,
              AllocationSize,
              v64,
              ShareAccess,
              v39,
              v37,
              EaBuffer,
              Information);
      v270 = v66;
      if ( v66 < 0 )
      {
        v50 = DesiredAccess;
        v66 = NtCreateFile(
                &FileHandle,
                DesiredAccess,
                &ObjectAttributes,
                &v335,
                AllocationSize,
                v64,
                ShareAccess,
                v39,
                v37,
                EaBuffer,
                Information);
        v270 = v66;
      }
      else
      {
LABEL_140:
        v295 = 1;
        DesiredAccess = v50;
        v291 = v50;
      }
LABEL_143:
      if ( v66 >= 0 )
      {
        if ( v355 )
        {
          BasepGetEdpFileCopyAction(
            (int)*v271,
            (int)Str,
            BytesReturned,
            (int)FileHandle,
            v364,
            *v292,
            (__int64)&v359,
            (__int64)&v315,
            (__int64)&v336,
            &pRelatedActivityId);
          if ( v315 == 2 )
          {
            if ( !v324 )
            {
              if ( (v50 & 0x10000) != 0
                || (NtClose(FileHandle),
                    FileHandle = (HANDLE)-1LL,
                    v270 = NtCreateFile(
                             &FileHandle,
                             v50 | 0x10000,
                             &ObjectAttributes,
                             &v335,
                             0LL,
                             v64,
                             ShareAccess,
                             1u,
                             v37,
                             0LL,
                             0),
                    v270 >= 0) )
              {
                BaseMarkFileForDelete(FileHandle);
              }
            }
            RtlSetLastWin32Error(0x164u);
            goto LABEL_900;
          }
          if ( v325 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v39 = CreateDisposition;
            v297 = CreateDisposition;
            v66 = NtCreateFile(
                    &FileHandle,
                    v50,
                    &ObjectAttributes,
                    &v335,
                    AllocationSize,
                    v64,
                    ShareAccess,
                    CreateDisposition,
                    v37,
                    EaBuffer,
                    Information);
            v270 = v66;
          }
        }
        if ( v66 >= 0 )
          break;
      }
      BaseSetLastNTError(v66);
      if ( (*v292 & 1) != 0 && v66 == -1073741771 )
      {
        v67 = 80;
LABEL_158:
        RtlSetLastWin32Error(v67);
        goto LABEL_159;
      }
      if ( v66 == -1073741638 )
      {
        v67 = 3;
        if ( v342 != 92 )
          v67 = 5;
        goto LABEL_158;
      }
      if ( *(char *)v292 < 0 && v66 == -1073741565 && (*v292 & 1) == 0 )
      {
        v68 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v335, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
        v270 = v68;
        if ( v68 >= 0 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          goto LABEL_134;
        }
        BaseSetLastNTError(v68);
LABEL_159:
        FileHandle = (HANDLE)-1LL;
        goto LABEL_900;
      }
      if ( GetLastError() == 32 || GetLastError() == 5 )
      {
        v62 = ShareAccess;
        if ( (ShareAccess & 3) != 3 )
        {
          v62 = 3;
          goto LABEL_173;
        }
        if ( (v50 & 0x10000) != 0 )
        {
          v50 &= ~0x10000u;
          DesiredAccess = v50;
          v291 = v50;
          goto LABEL_135;
        }
      }
      if ( EaBuffer && GetLastError() == 282 )
      {
        v360 = 1;
        EaBuffer = 0LL;
        v387 = 0LL;
        Information = 0;
        v356 = 0;
        v50 = v288;
        DesiredAccess = v288;
        v291 = v288;
        v62 = 0;
        ShareAccess = 0;
        v51 = BytesReturned;
        goto LABEL_129;
      }
      if ( (GetLastError() == 1314 || GetLastError() == 5) && (v50 & 0x1000000) != 0 )
      {
        v50 &= ~0x1000000u;
        goto LABEL_218;
      }
      if ( GetLastError() == 5 && (v50 & 0xC0000) != 0 )
      {
        if ( (v50 & 0x40000) != 0 )
        {
          v50 &= ~0x40000u;
          goto LABEL_189;
        }
        if ( (v50 & 0x80000) != 0 )
        {
          v291 = v50 & 0xFFF7FFFF;
          v50 = v288 & 0x40000 | v50 & 0xFFF7FFFF;
LABEL_189:
          v291 = v50;
          DesiredAccess = v50;
        }
        v62 = 0;
LABEL_173:
        ShareAccess = v62;
LABEL_135:
        v63 = v275;
        goto LABEL_136;
      }
      v63 = v275;
      if ( _bittest((const signed __int32 *)&v340, 0xEu) )
      {
        v63 = v275 & 0xFFFFBFFF;
        v275 = v63;
        v302 = v63;
        v50 = v288;
        DesiredAccess = v288;
        v291 = v288;
        v62 = 0;
        ShareAccess = 0;
LABEL_193:
        v37 = v326;
        v289 = v326;
        v293 = v326;
LABEL_136:
        v51 = BytesReturned;
      }
      else
      {
        v51 = BytesReturned;
        if ( (BytesReturned & 0x110) == 0x110 && (v275 & 0x100) != 0 )
        {
          v63 = v275 & 0xFFFFFEFF;
          v275 = v63;
          v302 = v63;
          v37 = v326;
          v293 = v326;
          v289 = v326;
          v50 = v288;
          DesiredAccess = v288;
          v291 = v288;
          v62 = 0;
          ShareAccess = 0;
        }
        else
        {
          if ( GetLastError() != 87 && GetLastError() != 183 )
            goto LABEL_981;
          if ( (v51 & 0x10) == 0 )
            goto LABEL_159;
          if ( v39 != 3 )
          {
LABEL_981:
            if ( (v51 & 0x10) == 0 )
              goto LABEL_159;
            v69 = v288;
            if ( ((unsigned __int8)v288 & (unsigned __int8)v50 & 2) == 0 )
              goto LABEL_159;
            v288 &= ~2u;
            v296 = v69 & 0xFFFFFFFD;
            v50 = v69 & 0xFFFFFFFD;
            DesiredAccess = v69 & 0xFFFFFFFD;
            v291 = v69 & 0xFFFFFFFD;
            v39 = v368;
            v297 = v368;
            v62 = 0;
            ShareAccess = 0;
            goto LABEL_193;
          }
          v39 = 1;
          v297 = 1;
          v63 = -1;
          v275 = -1;
          v302 = -1;
          v37 = v326;
          v293 = v326;
          v289 = v326;
          v50 = v288;
          DesiredAccess = v288;
          v291 = v288;
          v62 = 0;
          ShareAccess = 0;
        }
      }
    }
    v70 = BytesReturned & 0x10;
    if ( (BytesReturned & 0x10) != 0 && v39 == 1 && (v71 = DesiredAccess, (DesiredAccess & 2) != 0) && (v37 & 1) != 0 )
    {
      v37 &= ~1u;
      v293 = v37;
      v289 = v37;
      NtClose(FileHandle);
      v72 = ShareAccess;
      v270 = NtCreateFile(
               &FileHandle,
               v71,
               &ObjectAttributes,
               &v335,
               AllocationSize,
               v64,
               ShareAccess,
               1u,
               v37,
               EaBuffer,
               Information);
      if ( v270 < 0 )
      {
        v37 |= 1u;
        v293 = v37;
        v289 = v37;
        v44 = NtCreateFile(
                &FileHandle,
                v71,
                &ObjectAttributes,
                &v335,
                AllocationSize,
                v64,
                v72,
                1u,
                v37,
                EaBuffer,
                Information);
        v270 = v44;
        if ( v44 < 0 )
        {
          FileHandle = (HANDLE)-1LL;
LABEL_63:
          v45 = v44;
          goto LABEL_259;
        }
      }
    }
    else if ( (BytesReturned & 0x10) != 0 && v39 == 3 )
    {
      v73 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v443, 0x28u, FileBasicInformation);
      v270 = v73;
      if ( v73 < 0 )
        goto LABEL_215;
      if ( (v443[32] & 0x10) == 0 )
      {
        BaseMarkFileForDelete(FileHandle);
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v39 = 2;
        v297 = 2;
        v50 = DesiredAccess & 0xFFFFFFFD;
LABEL_218:
        DesiredAccess = v50;
        v291 = v50;
        goto LABEL_134;
      }
    }
    v73 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v270 = v73;
    if ( v73 < 0 )
      goto LABEL_215;
    if ( (v404 & 0x10) == 0 || (v404 & 0x1000) != 0 )
    {
      v74 = 0;
      Buffer = 0;
    }
    else
    {
      v74 = 1;
      Buffer = 1;
    }
    v357 = v74;
    v75 = v404 & 0x10000;
    v76 = (_QWORD *)v272;
    if ( v74 && *(__int64 *)v272 > 0x800000 )
      LODWORD(v303) = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
    else
      LODWORD(v303) = 0;
    if ( v75 )
    {
      v77 = BasepAllowProduceDirtyPagesOnCsvFs(*v76);
      v78 = v313;
      if ( !v77 )
        v78 = 1;
      v313 = v78;
      v358 = v78;
    }
    else
    {
      v78 = v313;
    }
    if ( v341 || (v37 & 8) != 0 )
      goto LABEL_255;
    v328 = v74 == 0;
    if ( v74 )
    {
      if ( (v37 & 0x20) != 0 )
        goto LABEL_243;
    }
    else if ( (v37 & 0x20) == 0 )
    {
      goto LABEL_243;
    }
    if ( !(_DWORD)v303 && !v78 )
      break;
LABEL_243:
    v51 = BytesReturned;
    v63 = v275;
    if ( (BytesReturned & 1) != 0 && (v275 & 1) != 0 )
    {
      v73 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v439, 0x28u, FileBasicInformation);
      v270 = v73;
      if ( v73 < 0 )
        goto LABEL_215;
      v440 &= ~1u;
      v440 |= 0x80u;
      v73 = NtSetInformationFile(FileHandle, &IoStatusBlock, v439, 0x28u, FileBasicInformation);
      v270 = v73;
      if ( v73 < 0 )
        goto LABEL_215;
      v63 = v275 & 0xFFFFFFFE;
      v275 = v63;
      v302 = v63;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( (_DWORD)v303 || v78 )
    {
      v37 |= 8u;
      v289 = v37;
    }
    v39 = v70 != 0 ? 1 : 3;
    v297 = v39;
    if ( Buffer )
    {
      v37 &= ~0x20u;
      dword_18021A5B0 = 0;
    }
    else
    {
      v37 |= 0x20u;
      dword_18021A5B0 = 32;
    }
    v289 = v37;
    v293 = v37;
    v50 = DesiredAccess;
    v62 = ShareAccess;
  }
  if ( v74 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_255:
  v51 = BytesReturned;
  if ( (BytesReturned & 1) == 0 || (v275 & 1) != 0 )
  {
    v50 = DesiredAccess;
  }
  else
  {
    v79 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v441, 0x28u, FileBasicInformation);
    v270 = v79;
    v80 = FileHandle;
    if ( v79 < 0 )
      goto LABEL_258;
    v442 |= 1u;
    v79 = NtSetInformationFile(FileHandle, &IoStatusBlock, v441, 0x28u, FileBasicInformation);
    v270 = v79;
    if ( v79 < 0 )
      goto LABEL_261;
    v50 = DesiredAccess;
  }
LABEL_264:
  if ( v360 && (*(_BYTE *)v292 & 0x10) != 0 )
  {
    if ( v24 )
    {
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 282;
      *(_QWORD *)(v24 + 64) = 0LL;
      v33 = v271;
      *(_QWORD *)(v24 + 32) = *v271;
      *(_QWORD *)(v24 + 40) = -1LL;
    }
    else
    {
      v33 = v271;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v24) )
    {
      if ( BasepIsCopyCancelled(v24) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_901;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v82 = EventW;
    if ( !EventW )
      goto LABEL_900;
    v83 = CopyReparsePoint(*v271, FileHandle, EventW);
    CloseHandle(v82);
    if ( !v83 )
    {
      if ( (*(_BYTE *)v292 & 1) != 0 )
      {
        v307[0] = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v307, 1u, FileDispositionInformation);
      }
      *v384 = FileHandle;
      goto LABEL_900;
    }
  }
  v84 = v365;
  *v365 = 0;
  i = 0;
  memset_0(v451, 0, 0x218uLL);
  memset_0(v453, 0, 0x218uLL);
  v270 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v453, 0x218u, FileFsAttributeInformation);
  if ( v270 >= 0 )
    *v84 = v453[0];
  v270 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v434, 0x28u, FileBasicInformation);
  v85 = i;
  if ( v270 >= 0 )
    v85 = v435;
  i = v85;
  v73 = NtQueryVolumeInformationFile(*v271, &IoStatusBlock, v451, 0x218u, FileFsAttributeInformation);
  v270 = v73;
  if ( v73 < 0 )
  {
LABEL_215:
    BaseMarkFileForDelete(FileHandle);
    v45 = v73;
    goto LABEL_259;
  }
  v351 = 1;
  v86 = SourceString;
  if ( (v451[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v352 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v271,
                            v320,
                            (__int64)SourceString,
                            FileHandle,
                            v50,
                            a16,
                            v24,
                            *v84,
                            &v352,
                            0) )
      {
        if ( v352 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v24 )
          {
            v87 = *(_DWORD **)(v24 + 112);
            if ( v87 )
              *v87 = 1;
          }
        }
        goto LABEL_900;
      }
    }
  }
  if ( (*v292 & 0x10) != 0 )
  {
    v361 = 0;
    v88 = i;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v90 = 0;
    v361 = 0;
    v91 = (v88 & 0x800) != 0;
    v92 = v336;
    v93 = v359;
    while ( v90 < 2 )
    {
      if ( v91 )
      {
        v91 = 0;
        v94 = BasepCopyCompression(*v271, FileHandle, BytesReturned, (unsigned int)i, *v365, *v292, EventA, &v298);
        OverlappedResult = v94;
      }
      else
      {
        v91 = 1;
        v94 = BasepCopyEncryptionIfNeeded(
                (__int64)*v271,
                (__int64)SourceString,
                &FileHandle,
                &ObjectAttributes,
                DesiredAccess,
                ShareAccess,
                v293,
                BytesReturned,
                v275,
                &i,
                *v365,
                *v292,
                v315,
                (__int64)v93,
                v92,
                &v298,
                Buffer,
                &pRelatedActivityId);
        OverlappedResult = v94;
        v24 = v298;
      }
      if ( !v94 )
      {
        CloseHandle(EventA);
        goto LABEL_900;
      }
      v361 = ++v90;
    }
    CloseHandle(EventA);
    v51 = BytesReturned;
  }
  else
  {
    EaLength = *v84;
    v33 = v271;
    OverlappedResult = BasepCopyEncryptionIfNeeded(
                         (__int64)*v271,
                         (__int64)v86,
                         &FileHandle,
                         &ObjectAttributes,
                         v50,
                         ShareAccess,
                         v37,
                         v51,
                         v275,
                         &i,
                         EaLength,
                         *v292,
                         v315,
                         (__int64)v359,
                         v336,
                         &v298,
                         Buffer,
                         &pRelatedActivityId);
    v24 = v298;
    if ( !OverlappedResult )
      goto LABEL_901;
  }
  v95 = CreateEventA(0LL, 0, 0, 0LL);
  v96 = FileHandle;
  v97 = 0x8000;
  if ( (v51 & 0x8000) != 0 && (*v365 & 0x4000000) != 0 && (i & 0x8000) == 0 )
  {
    Status = NtFsControlFile(*v271, v95, 0LL, 0LL, &v412, 0x9027Cu, 0LL, 0, OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v95, 0xFFFFFFFF, 0);
      Status = v412.Status;
    }
    if ( Status >= 0 )
    {
      InputBuffer[0] = OutputBuffer[0];
      InputBuffer[1] = v433;
      if ( NtFsControlFile(v96, v95, 0LL, 0LL, &v412, 0x9C280u, InputBuffer, 8u, 0LL, 0) == 259 )
        WaitForSingleObjectEx(v95, 0xFFFFFFFF, 0);
    }
  }
  CloseHandle(v95);
  v99 = 0;
  if ( (v51 & 0x10) == 0 || (*v292 & 0x200) == 0 )
    goto LABEL_332;
  v100 = 4096;
  v381 = 4096;
  while ( 2 )
  {
    v101 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v100);
    v102 = v101;
    if ( !v101 )
    {
      v105 = -1073741801;
      goto LABEL_326;
    }
    v103 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v101, v100, FileStreamInformation);
    v270 = v103;
    if ( v103 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
      v100 *= 2;
      v381 = v100;
      goto LABEL_319;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
LABEL_319:
      v103 = v270;
      v102 = 0LL;
    }
    if ( v103 == -2147483643 || v103 == -1073741789 )
      continue;
    break;
  }
  if ( !v102 )
    goto LABEL_329;
  v104 = v102;
  v405 = v102;
  while ( 2 )
  {
    v406[0] = *((_WORD *)v104 + 2);
    v406[1] = v406[0];
    v407 = v104 + 6;
    v415.Length = 48;
    v415.RootDirectory = FileHandle;
    v415.Attributes = 64;
    v415.ObjectName = (PUNICODE_STRING)v406;
    *(_OWORD *)&v415.SecurityDescriptor = 0LL;
    v270 = NtCreateFile(&Handle, 0x110000u, &v415, &v335, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v270 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
      BaseMarkFileForDelete(FileHandle);
      v105 = v270;
LABEL_326:
      BaseSetLastNTError(v105);
      v25 = *(char **)lDistanceToMove;
      v24 = v298;
      goto LABEL_900;
    }
    NtClose(Handle);
    if ( *v104 )
    {
      v104 = (unsigned int *)((char *)v104 + *v104);
      v405 = v104;
      continue;
    }
    break;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v102);
LABEL_329:
  v25 = *(char **)lDistanceToMove;
  v24 = v298;
  v51 = v316;
  BytesReturned = v316;
  v281 = v318;
LABEL_332:
  if ( v51 != i && (v51 & 0x10) != 0 || (v51 & 0xFFFF0000) != 0 && (v51 & 0xFFFF0000) != (i & 0xFFFF0000) )
  {
    v106 = v51 & 0x10;
    if ( v106 )
      v107 = BytesReturned | i;
    else
      v107 = BytesReturned & 0xFFFF0000 | i;
    for ( i = v107; ; i &= ~0x100u )
    {
      memset_0(v434, 0, 0x28uLL);
      v435 = v107;
      v108 = NtSetInformationFile(FileHandle, &IoStatusBlock, v434, 0x28u, FileBasicInformation);
      v270 = v108;
      if ( v108 >= 0 )
        break;
      if ( (i & 0x100) == 0 || !v106 )
      {
        BaseMarkFileForDelete(FileHandle);
        goto LABEL_345;
      }
      v107 = i & 0xFFFFFEFF;
    }
    v99 = 0;
    i = 0;
    v79 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v434, 0x28u, FileBasicInformation);
    v270 = v79;
    if ( v79 >= 0 )
    {
      i = v435;
      v29 = v292;
      goto LABEL_350;
    }
LABEL_261:
    v80 = FileHandle;
LABEL_258:
    BaseMarkFileForDelete(v80);
    v45 = v79;
LABEL_259:
    BaseSetLastNTError(v45);
    goto LABEL_900;
  }
  v29 = v292;
LABEL_351:
  if ( (v51 & 0x10) != 0 || (*v29 & 0x100000) != 0 )
  {
    v331 = 1;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 48) = 4;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v24 + 64) = 0LL;
      v33 = v271;
      *(_QWORD *)(v24 + 32) = *v271;
      *(_QWORD *)(v24 + 40) = FileHandle;
    }
    else
    {
      v33 = v271;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v24) || BasepIsCopyCancelled(v24) )
    {
      v280 = 0;
      if ( BasepIsCopyCancelled(v24) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
      v280 = 1;
    }
LABEL_901:
    v32 = v274;
    goto LABEL_902;
  }
LABEL_415:
  if ( !v378 || (unsigned int)BasepRemoteFile(*v271) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v99 = v281;
  }
  else
  {
    *v29 &= ~2u;
    v281 = 0;
    *(_WORD *)v274 = 19139;
  }
  v115 = hFile;
  if ( hFile || v290 )
  {
    v121 = NtQueryVolumeInformationFile(*v271, &IoStatusBlock, v430, 0x18u, FileFsSizeInformation);
    v270 = v121;
    if ( v121 >= 0 )
    {
      v306 = v431;
      v121 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v430, 0x18u, FileFsSizeInformation);
      v270 = v121;
      if ( v121 >= 0 )
      {
        v122 = v306;
        if ( v431 > v306 )
          v122 = v431;
        v306 = v122;
        goto LABEL_432;
      }
    }
    if ( !v115 && !v99 && (*v292 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v120 = v121;
LABEL_407:
    BaseSetLastNTError(v120);
    v33 = v271;
    v32 = v274;
    goto LABEL_903;
  }
LABEL_432:
  v123 = 1;
  if ( v290 )
    v123 = v306;
  Information = v123;
  v124 = BasepQueryDeviceCharacteristics(FileHandle, &v330);
  if ( !(unsigned int)BasepQueryDeviceCharacteristics(*v271, &v329)
    || (v329 & 0x10) == 0 && (v329 & 0x10000) == 0
    || !v124
    || (v330 & 0x10) == 0 && (v330 & 0x10000) == 0 )
  {
    goto LABEL_447;
  }
  v125 = v329 & v330;
  if ( ((unsigned __int8)v329 & (unsigned __int8)v330 & 0x10) != 0 )
    v317 = BasepCheckCopyChunkFile(*v271, FileHandle, (BOOL)bAlertable);
  if ( !v317 )
  {
    v126 = (v125 & 0x10000) != 0;
    v127 = v271;
    if ( v126 )
    {
      v317 = BasepCsvCheckCopyChunkFile(*v271, FileHandle, bAlertable);
      v128 = v308;
      if ( v317 )
        v128 = 1;
      v308 = v128;
    }
  }
  else
  {
LABEL_447:
    v127 = v271;
  }
  v320 = v308;
  if ( !v99 || !*((_QWORD *)v274 + 5) )
  {
    v129 = *(_QWORD *)v272;
    if ( *(_QWORD *)v272 )
    {
      if ( v290 )
        v129 = ~(v306 - 1LL) & (v306 + v129 - 1);
      v311 = v129;
      v270 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v311, 8u, FileEndOfFileInformation);
      if ( v270 == -1073741697 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v292 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        CloseHandle(FileHandle);
        goto LABEL_159;
      }
    }
  }
  v130 = v292;
  if ( (*v292 & 0x4000) != 0 )
    v25 = (char *)*((_QWORD *)v274 + 5);
  else
    v25 = 0LL;
  *(_QWORD *)lDistanceToMove = v25;
  v331 = 1;
  if ( v24 )
  {
    *(_DWORD *)(v24 + 20) = 1;
    *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v24 + 56) = *(_QWORD *)v272;
    *(_QWORD *)(v24 + 64) = v25;
    *(_QWORD *)(v24 + 32) = *v127;
    *(_QWORD *)(v24 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v24) || BasepIsCopyCancelled(v24) )
    {
      IsCopyCancelled = BasepIsCopyCancelled(v24);
      v115 = hFile;
      if ( IsCopyCancelled )
      {
        v132 = FileHandle;
        if ( hFile )
          v132 = hFile;
        BaseMarkFileForDelete(v132);
      }
      goto LABEL_467;
    }
    v130 = v292;
  }
  v133 = (char **)v272;
  if ( !*(_QWORD *)v272 )
  {
    v280 = 1;
LABEL_471:
    v115 = hFile;
    v33 = v271;
    v32 = v274;
    goto LABEL_904;
  }
  if ( v99 || (*v130 & 0x4000) != 0 )
  {
    v134 = v274;
    v135 = v271;
    SetFilePointer(*v271, *((_DWORD *)v274 + 10), (PLONG)v274 + 11, 0);
    SetFilePointer(FileHandle, v134[10], v134 + 11, 0);
    *(_QWORD *)lDistanceToMove = *((_QWORD *)v134 + 5);
  }
  else
  {
    v135 = v271;
  }
  if ( v349 )
  {
    v136 = BasepRemoteFile(FileHandle);
    v137 = BasepRemoteFile(*v135);
    v138 = PrivCopyOffloadCapable(*v135, FileHandle, v137, v136, &v333);
    v327 = v138 != 0 ? v327 : 0;
  }
  v139 = v327;
  v140 = v281;
  if ( v281 )
  {
    v33 = v271;
    v154 = BasepRemoteFile(*v271);
    v145 = v322;
    if ( v154 )
      *v322 = 61440;
    v153 = *v145;
  }
  else
  {
    v141 = 0;
    v382 = 0;
    v142 = BasepRemoteFile(*v135);
    v143 = BasepRemoteFile(FileHandle);
    if ( v142 && (unsigned int)BasepRemoteIsSMBv1(*v271) || v143 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v141 = 1;
      v382 = 1;
    }
    if ( (_DWORD)v303 )
      BasepCopyGetSMBCAChunkInfo(v322, &v287);
    else
      BasepCopyGetChunkInfo(v322, &v287);
    if ( *v322 )
    {
      v145 = v322;
    }
    else
    {
      v144 = *(_QWORD *)v272;
      Handle = *(HANDLE *)v272;
      if ( v141 )
        goto LABEL_503;
      if ( (_DWORD)v303 )
      {
        v97 = 0x800000;
        goto LABEL_503;
      }
      if ( v144 > 0x80000 )
      {
        if ( v144 <= 0x200000 )
        {
          v97 = 0x40000;
          goto LABEL_503;
        }
        if ( v144 <= 0x800000 )
        {
          v97 = 0x80000;
          goto LABEL_503;
        }
        if ( v144 > 0x40000000 && v290 && (unsigned int)BasepCopyIsServerSku() )
        {
          v97 = 0x2000000;
          goto LABEL_503;
        }
        NumberOfBytesTransferred = 0x100000;
        v97 = 0x100000;
      }
      else
      {
        v97 = 0x20000;
        if ( v144 < 0x20000 )
          v97 = v144;
LABEL_503:
        NumberOfBytesTransferred = v97;
      }
      v145 = v322;
      *v322 = v97;
    }
    LODWORD(v146) = v287;
    if ( v287 )
      goto LABEL_520;
    if ( v141 )
    {
      LODWORD(v146) = 16;
      goto LABEL_510;
    }
    if ( (_DWORD)v303 && *v145 >= 0x800000 )
    {
      LODWORD(v146) = 2;
LABEL_510:
      v287 = v146;
LABEL_520:
      v133 = (char **)v272;
    }
    else
    {
      v133 = (char **)v272;
      if ( *v145 < 0x2000000 )
      {
        if ( *(_QWORD *)v272 <= (__int64)(7 * *v145) )
        {
          v146 = (*v145 + *(_QWORD *)v272 - 1LL) / *v145;
          v287 = v146;
          goto LABEL_521;
        }
        LODWORD(v146) = 8;
      }
      else
      {
        LODWORD(v146) = 2;
      }
      v287 = v146;
    }
LABEL_521:
    if ( !v290 && !v142 )
    {
      if ( !v143 )
        LODWORD(v146) = 1;
      v287 = v146;
    }
    *v145 = ~(v123 - 1) & (v123 + *v145 - 1);
    v147 = 0;
    v301 = 0;
    while ( v147 < 3 )
    {
      v148 = &v458 + 2 * v147;
      v148[1] = (__int64)v148;
      *v148 = (__int64)v148;
      v301 = ++v147;
    }
    v334 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v146);
    if ( !v334 )
    {
      v115 = hFile;
      if ( !hFile && !v281 && (*v292 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(-1073741801);
      v25 = *(char **)lDistanceToMove;
      v24 = v298;
      goto LABEL_535;
    }
    v149 = 0;
    v301 = 0;
    v25 = *(char **)lDistanceToMove;
    while ( v149 < v287 )
    {
      v150 = (char *)v334 + 80 * v149;
      v343 = v150;
      v151 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v150 + 9) = v151;
      if ( !v151 )
      {
        v115 = hFile;
        if ( !hFile && !v281 && (*v292 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(-1073741801);
        v24 = v298;
        goto LABEL_396;
      }
      *((_DWORD *)v150 + 5) = v149;
      *((_QWORD *)v150 + 3) = &v25[v149 * *v145];
      *((_DWORD *)v150 + 10) = *v145;
      *((_DWORD *)v150 + 4) = 0;
      v152 = v459;
      if ( *(__int64 **)v459 != &v458 )
        __fastfail(3u);
      *(_QWORD *)v150 = &v458;
      *((_QWORD *)v150 + 1) = v152;
      *(_QWORD *)v152 = v150;
      v459 = v150;
      v301 = ++v149;
    }
    v153 = v287 * *v145;
    v140 = v281;
    v33 = v271;
  }
  Size = v153;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v153);
  if ( !lpBuffer )
  {
    v115 = hFile;
    if ( !hFile && !v140 && (*v292 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(-1073741801);
    v25 = *(char **)lDistanceToMove;
    v24 = v298;
    goto LABEL_397;
  }
  v24 = v298;
  v25 = *(char **)lDistanceToMove;
  if ( v298 )
  {
    v155 = *(_QWORD *)lDistanceToMove % (__int64)*v145;
    *(_QWORD *)(v298 + 96) = *(_QWORD *)lDistanceToMove / (__int64)*v145;
  }
  if ( !v317 && !v139 )
    goto LABEL_656;
  ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !ApcContext.hEvent )
  {
    v115 = hFile;
    if ( !hFile && !v140 && (*v292 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v156 = -1073741801;
LABEL_568:
    BaseSetLastNTError(v156);
    goto LABEL_397;
  }
  if ( !v139 )
    goto LABEL_656;
  v133 = (char **)v272;
  if ( *(_QWORD *)v272 < (__int64)v25 )
    goto LABEL_656;
  v157 = v25;
  v158 = 0;
  v337 = 0;
  if ( *(char **)v272 == v25 )
    goto LABEL_572;
  if ( v24 )
  {
    *(_DWORD *)(v24 + 20) = 1;
    *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v24 + 32) = *v33;
    *(_QWORD *)(v24 + 40) = FileHandle;
  }
  while ( 2 )
  {
    v426[0] = 32LL;
    v426[1] = 0LL;
    v426[2] = v25;
    v426[3] = (*v133 - v25 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v159 = NtFsControlFile(*v33, ApcContext.hEvent, 0LL, &ApcContext, &v335, 0x94264u, v426, 0x20u, &v455, 0x210u);
    v270 = v159;
    if ( v159 == 259 )
      WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
    if ( v159 >= 0 )
      v159 = v335.Status;
    v270 = v159;
    PrivCopyOffloadStatus(1, v159, v333);
    if ( v159 >= 0 && v455 == 528 )
    {
      v160 = v456;
      if ( !v456 )
      {
        v280 = 1;
        goto LABEL_901;
      }
      v161 = 1;
LABEL_583:
      v162 = v25;
      Handle = v25;
      *(_QWORD *)InputBufferLength = 544LL;
      v447 = v25;
      v163 = (unsigned __int64)&v157[v160 - v25];
      v448 = v163;
      if ( v163 > 0x10000000 )
        v163 = 0x10000000LL;
      v448 = v163;
      v449 = (char *)(v25 - v157);
      v164 = &v450;
      v165 = &v457;
      v166 = 4LL;
      do
      {
        *(_OWORD *)v164 = *(_OWORD *)v165;
        *((_OWORD *)v164 + 1) = *((_OWORD *)v165 + 1);
        *((_OWORD *)v164 + 2) = *((_OWORD *)v165 + 2);
        *((_OWORD *)v164 + 3) = *((_OWORD *)v165 + 3);
        *((_OWORD *)v164 + 4) = *((_OWORD *)v165 + 4);
        *((_OWORD *)v164 + 5) = *((_OWORD *)v165 + 5);
        *((_OWORD *)v164 + 6) = *((_OWORD *)v165 + 6);
        v164 += 128;
        *((_OWORD *)v164 - 1) = *((_OWORD *)v165 + 7);
        v165 += 128;
        --v166;
      }
      while ( v166 );
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 3;
        *(_QWORD *)(v24 + 64) = v25;
        *(_QWORD *)(v24 + 72) = v448;
        *(_QWORD *)(v24 + 80) = *(_QWORD *)(v24 + 96);
        *(_DWORD *)(v24 + 88) |= 1u;
        v133 = (char **)v272;
        v167 = *(_QWORD *)v272 - (_QWORD)v25;
        if ( *(_QWORD *)(v24 + 72) > v167 )
          *(_QWORD *)(v24 + 72) = v167;
        if ( HIDWORD(v303) && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          v168 = BasepIsCopyCancelled(v24);
          v115 = hFile;
          if ( v168 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
LABEL_535:
          v33 = v271;
LABEL_536:
          v32 = v274;
          goto LABEL_904;
        }
        HIDWORD(v303) = 0;
      }
      v169 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v335,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v423,
               0x10u);
      v270 = v169;
      if ( v169 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v169 >= 0 )
        v169 = v335.Status;
      v270 = v169;
      PrivCopyOffloadStatus(2, v169, v333);
      if ( v169 < 0 )
      {
        v158 = v161;
        v337 = v161;
        if ( v161 && v169 == -1073740699 && !v25 )
          PrivCopyOffloadStatus(2, 0xC0000464, v333);
LABEL_639:
        if ( v158 )
          goto LABEL_650;
        v157 = v25;
        v133 = (char **)v272;
        v33 = v271;
        if ( (unsigned __int64)v25 >= *(_QWORD *)v272 )
        {
          if ( (__int64)v25 >= *(_QWORD *)v272 )
          {
            if ( v290 )
            {
              v311 = *(_QWORD *)v272;
              v179 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v311, 8u, FileEndOfFileInformation);
              v270 = v179;
              if ( v179 < 0 )
              {
                BaseSetLastNTError(v179);
                v280 = 0;
                goto LABEL_653;
              }
            }
          }
          if ( (__int64)v25 > (__int64)*v133 )
            v25 = *v133;
          *(_QWORD *)lDistanceToMove = v25;
LABEL_572:
          v280 = 1;
          v115 = hFile;
          goto LABEL_536;
        }
        continue;
      }
      v161 = 0;
      v25 += v424;
      *(_QWORD *)lDistanceToMove = v25;
      v170 = ++v321;
      if ( v281 )
      {
        if ( (v170 & 3) == 0 && v25 )
        {
          v133 = (char **)v272;
          goto LABEL_609;
        }
        v133 = (char **)v272;
        if ( v25 == *(char **)v272 )
        {
LABEL_609:
          v171 = FileHandle;
          if ( hFile )
            v171 = hFile;
          v172 = NtFlushBuffersFile(v171, &IoStatusBlock);
          v270 = v172;
          if ( v172 < 0 )
          {
            BaseSetLastNTError(v172);
            goto LABEL_619;
          }
          *(_QWORD *)DistanceToMoveHigh = v25;
          v173 = (__int64)v25;
          if ( (__int64)v25 > *(_QWORD *)v272 )
            v173 = *(_QWORD *)v272;
          *(_QWORD *)DistanceToMoveHigh = v173;
          SetFilePointer(v171, 0, 0LL, 0);
          v174 = v274;
          *((_QWORD *)v274 + 5) = v173;
          v175 = BasepChecksum(v174);
          v176[13] = v175;
          OverlappedResult = WriteFile(v171, v176, 0x38u, &NumberOfBytesWritten, 0LL);
          if ( !OverlappedResult || NumberOfBytesWritten != 56 )
          {
            v133 = (char **)v272;
            goto LABEL_619;
          }
          inited = NtFlushBuffersFile(v171, &IoStatusBlock);
          v270 = inited;
          if ( inited < 0 )
            goto LABEL_365;
          SetFilePointer(v171, v173, &DistanceToMoveHigh[1], 0);
          v162 = Handle;
          goto LABEL_620;
        }
      }
      else
      {
LABEL_620:
        v133 = (char **)v272;
      }
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 4;
        *(_QWORD *)(v24 + 8) += v424;
        *(_QWORD *)(v24 + 64) = v25;
        *(_QWORD *)(v24 + 72) = v424;
        v177 = *v133 - v162;
        if ( v424 > v177 )
          *(_QWORD *)(v24 + 72) = v177;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v178 = BasepIsCopyCancelled(v24);
          v115 = hFile;
          if ( v178 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          if ( (__int64)v25 > (__int64)*v133 )
          {
            v25 = *v133;
            *(_QWORD *)lDistanceToMove = *v133;
            goto LABEL_535;
          }
LABEL_619:
          v115 = hFile;
          goto LABEL_535;
        }
        ++*(_QWORD *)(v24 + 96);
        HIDWORD(v303) = 1;
      }
      v160 = v456;
      if ( v25 - v157 >= (unsigned __int64)v456 )
        goto LABEL_639;
      goto LABEL_583;
    }
    break;
  }
  v337 = 1;
LABEL_650:
  if ( v24 )
    *(_DWORD *)(v24 + 88) &= ~1u;
  v270 = 0;
LABEL_653:
  if ( v333 )
  {
    PrivCopyOffloadStatus(3, 0, v333);
    v333 = 0LL;
  }
  v321 = 0;
  v33 = v271;
  SetFilePointer(*v271, (LONG)v25, &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v25 = *(char **)lDistanceToMove;
LABEL_656:
  v180 = v280;
  if ( !v317 )
  {
    LODWORD(v186) = NumberOfBytesTransferred;
    v199 = v271;
    goto LABEL_725;
  }
  v181 = lpInBuffer;
  if ( !lpInBuffer )
  {
    v182 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
    v181 = v182;
    lpInBuffer = v182;
    if ( v182 )
    {
      memset_0(v182, 0, 0x1B8uLL);
      v25 = *(char **)lDistanceToMove;
      v24 = v298;
      goto LABEL_660;
    }
LABEL_79:
    BaseSetLastNTError(-1073741801);
    v25 = *(char **)lDistanceToMove;
    v24 = v298;
    goto LABEL_901;
  }
LABEL_660:
  *(_OWORD *)v181 = *(_OWORD *)bAlertable;
  *((_QWORD *)v181 + 2) = v437;
  v183 = 0x1000000;
  v339 = 0x1000000;
  v180 = v280;
  v184 = v350;
  v185 = (_QWORD *)v272;
  while ( 2 )
  {
    v186 = *v185 - (_QWORD)v25;
    if ( v186 <= v183 )
    {
      NumberOfBytesTransferred = *(_DWORD *)v185 - (_DWORD)v25;
      if ( v290 )
      {
        LODWORD(v186) = ~(Information - 1) & v186;
        NumberOfBytesTransferred = v186;
      }
    }
    else
    {
      LODWORD(v186) = v183;
      NumberOfBytesTransferred = v183;
    }
    if ( (_DWORD)v186 )
    {
      v181[6] = 0;
      v187 = v186;
      v377 = v186;
      while ( v187 )
      {
        v188 = 0x100000;
        if ( v187 < 0x100000 )
          v188 = v187;
        v181[6 * v181[6] + 12] = v188;
        v189 = &v25[v181[6] << 20];
        *(_QWORD *)&v181[6 * v181[6] + 8] = v189;
        *(_QWORD *)&v181[6 * v181[6] + 10] = v189;
        v190 = (unsigned int)v181[6];
        v187 -= v181[6 * v190 + 12];
        v377 = v187;
        v181[6] = v190 + 1;
      }
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 5;
        *(_QWORD *)(v24 + 56) = *(_QWORD *)v272;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v271;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = (unsigned int)v186;
        *(_QWORD *)(v24 + 80) = *(_QWORD *)(v24 + 96);
        if ( HIDWORD(v303) && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          v191 = BasepIsCopyCancelled(v24);
          v115 = hFile;
          if ( v191 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          OverlappedResult = 0;
LABEL_467:
          v117 = -1073741248;
LABEL_395:
          BaseSetLastNTError(v117);
          goto LABEL_396;
        }
        HIDWORD(v303) = 0;
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v295 != 0 ? 1328152 : 1344540,
                           v181,
                           24 * v181[6] + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      if ( !OverlappedResult && GetLastError() == 997 )
        OverlappedResult = GetOverlappedResultEx(
                             (HANDLE)((unsigned __int64)FileHandle | 1),
                             &ApcContext,
                             &BytesReturned,
                             0xFFFFFFFF,
                             0);
      if ( !OverlappedResult )
      {
        if ( GetLastError() == 87 && !v184 )
        {
          v183 = HIDWORD(OutBuffer);
          if ( (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
          {
            v305 = HIDWORD(OutBuffer);
            v339 = HIDWORD(OutBuffer);
            v184 = 1;
            v350 = 1;
LABEL_688:
            v185 = (_QWORD *)v272;
            continue;
          }
        }
        if ( !OverlappedResult )
          break;
      }
      v192 = (unsigned int)v186;
      v25 += (unsigned int)v186;
      *(_QWORD *)lDistanceToMove = v25;
      v321 = ++v180;
      if ( v281 )
      {
        if ( (v180 & 3) == 0 && v25 || (v185 = (_QWORD *)v272, v25 == *(char **)v272) )
        {
          v193 = FileHandle;
          if ( hFile )
            v193 = hFile;
          v44 = NtFlushBuffersFile(v193, &IoStatusBlock);
          v270 = v44;
          if ( v44 < 0 )
            goto LABEL_63;
          *(_QWORD *)v408 = v25;
          SetFilePointer(v193, 0, 0LL, 0);
          v194 = v274;
          *((_QWORD *)v274 + 5) = v25;
          v195 = BasepChecksum(v194);
          v196[13] = v195;
          OverlappedResult = WriteFile(v193, v196, 0x38u, &v375, 0LL);
          if ( !OverlappedResult || v375 != 56 )
            goto LABEL_722;
          v44 = NtFlushBuffersFile(v193, &IoStatusBlock);
          v270 = v44;
          if ( v44 < 0 )
            goto LABEL_63;
          SetFilePointer(v193, (LONG)v25, &v408[1], 0);
          goto LABEL_701;
        }
      }
      else
      {
LABEL_701:
        v185 = (_QWORD *)v272;
      }
      v183 = v305;
      if ( v24 )
      {
        *(_QWORD *)(v24 + 8) += v192;
        *(_QWORD *)(v24 + 56) = *v185;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        v33 = v271;
        *(_QWORD *)(v24 + 32) = *v271;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = v192;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v197 = BasepIsCopyCancelled(v24);
          v115 = hFile;
          if ( v197 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          v156 = -1073741248;
          goto LABEL_568;
        }
        ++*(_QWORD *)(v24 + 96);
        HIDWORD(v303) = 1;
        v183 = v305;
        goto LABEL_688;
      }
      continue;
    }
    break;
  }
  v198 = v320;
  v199 = v271;
  if ( v320 )
  {
    BasepCsvEnableDirectIO(*v271, FileHandle);
    v198 = v320;
  }
  if ( OverlappedResult )
  {
    v133 = (char **)v272;
    if ( *(char **)v272 == v25 )
    {
      v280 = 1;
      goto LABEL_471;
    }
  }
  else if ( v180 && !v198 )
  {
LABEL_717:
    v115 = hFile;
    if ( !hFile && GetLastError() != 1112 )
      goto LABEL_719;
    goto LABEL_396;
  }
  SetFilePointer(*v199, (LONG)v25, &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v25 = *(char **)lDistanceToMove;
LABEL_725:
  v200 = v281;
  if ( v281 )
  {
    v201 = v343;
  }
  else
  {
    v155 = 0LL;
    v301 = 0;
    v201 = v343;
    v202 = v322;
    while ( (unsigned int)v155 < v287 )
    {
      v201 = (char *)v334 + 80 * (unsigned int)v155;
      v343 = v201;
      *((_DWORD *)v201 + 5) = v155;
      *((_QWORD *)v201 + 3) = &v25[(unsigned int)v155 * *v202];
      *((_DWORD *)v201 + 10) = *v202;
      v155 = (unsigned int)(v155 + 1);
      v301 = v155;
    }
  }
  if ( v24 && *(_QWORD *)(v24 + 128) )
  {
    v392 = v199;
    v393 = *(_QWORD *)(v24 + 136);
    v394 = FileHandle;
    v203 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v203;
    if ( !v203 )
      goto LABEL_900;
    TpSetWait(v203, *(HANDLE *)(v24 + 128), 0LL);
  }
  if ( v200 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v286 = 10297;
      v239 = *v322;
      v339 = *v322;
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 3;
        *(_QWORD *)(v24 + 56) = *(_QWORD *)v272;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v271;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = (unsigned int)v186;
        if ( !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          v240 = BasepIsCopyCancelled(v24);
          v115 = hFile;
          if ( v240 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v24 + 104) )
            *(_DWORD *)(v24 + 104) = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_QWORD *)v201 + 1) = v201;
          *(_QWORD *)v201 = v201;
LABEL_867:
          v286 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_396;
        }
      }
      v241 = lpBuffer;
      v242 = ReadFile(*v271, lpBuffer, v239, &NumberOfBytesTransferred, 0LL);
      OverlappedResult = v242;
      v286 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !v242 )
        goto LABEL_897;
      v243 = NumberOfBytesTransferred;
      if ( !NumberOfBytesTransferred )
      {
LABEL_899:
        v280 = 1;
        goto LABEL_900;
      }
      if ( v24 )
        *(_DWORD *)(v24 + 48) = 4;
      if ( !WriteFile(FileHandle, v241, v243, &NumberOfBytesTransferred, 0LL) )
        goto LABEL_717;
      v186 = NumberOfBytesTransferred;
      v25 += NumberOfBytesTransferred;
      *(_QWORD *)lDistanceToMove = v25;
      v321 = ++v180;
      if ( !v281 )
        goto LABEL_884;
      if ( (v180 & 3) == 0 && v25 )
        break;
      v244 = (_QWORD *)v272;
      if ( v25 == *(char **)v272 )
        break;
LABEL_885:
      RtlEnterCriticalSection(&CriticalSection);
      v286 = 10441;
      if ( v24 )
      {
        *(_QWORD *)(v24 + 8) += v186;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v24 + 56) = *v244;
        *(_QWORD *)(v24 + 64) = v25;
        *(_QWORD *)(v24 + 32) = *v271;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = v186;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v249 = BasepIsCopyCancelled(v24);
          v115 = hFile;
          if ( v249 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v24 + 104) )
            *(_DWORD *)(v24 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          goto LABEL_867;
        }
        ++*(_QWORD *)(v24 + 80);
      }
      v286 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
    }
    v245 = FileHandle;
    if ( hFile )
      v245 = hFile;
    v44 = NtFlushBuffersFile(v245, &IoStatusBlock);
    v270 = v44;
    if ( v44 < 0 )
      goto LABEL_63;
    *(_QWORD *)v410 = v25;
    SetFilePointer(v245, 0, 0LL, 0);
    v246 = v274;
    *((_QWORD *)v274 + 5) = v25;
    v247 = BasepChecksum(v246);
    v248[13] = v247;
    OverlappedResult = WriteFile(v245, v248, 0x38u, &v372, 0LL);
    if ( !OverlappedResult || v372 != 56 )
      goto LABEL_722;
    v44 = NtFlushBuffersFile(v245, &IoStatusBlock);
    v270 = v44;
    if ( v44 < 0 )
      goto LABEL_63;
    SetFilePointer(v245, (LONG)v25, &v410[1], 0);
LABEL_884:
    v244 = (_QWORD *)v272;
    goto LABEL_885;
  }
  v204 = *v322;
  v308 = v204;
  v339 = v204;
  NumberOfBytesTransferred = 0;
  v205 = 0;
  v304 = 0;
  OverlappedResult = 1;
  while ( 1 )
  {
    ready = BasepSelectReadyChunk(&v458, v155, &v343);
    OverlappedResult = ready;
    if ( !ready )
      break;
    v208 = v343;
    v209 = *((_DWORD *)v343 + 4);
    if ( v209 )
    {
      v210 = v209 - 1;
      if ( !v210 )
      {
        if ( v24 )
          *(_DWORD *)(v24 + 48) = 3;
        v219 = *(_QWORD *)v208;
        v220 = (char **)*((_QWORD *)v208 + 1);
        if ( *(char **)(*(_QWORD *)v208 + 8LL) != v208 || *v220 != v208 )
          __fastfail(3u);
        *v220 = (char *)v219;
        *(_QWORD *)(v219 + 8) = v220;
        ready = GetOverlappedResultEx(
                  HANDLE_FLAG_INHERIT,
                  (LPOVERLAPPED)(v208 + 48),
                  &NumberOfBytesTransferred,
                  0xFFFFFFFF,
                  0);
        OverlappedResult = ready;
        if ( !ready )
        {
          LastError = GetLastError();
          v285 = LastError;
          if ( LastError == 38 )
          {
            ready = 1;
            OverlappedResult = 1;
            v205 = 1;
            v304 = 1;
          }
          *((_DWORD *)v208 + 4) = 3;
          *((_QWORD *)v208 + 1) = v208;
          *(_QWORD *)v208 = v208;
          goto LABEL_828;
        }
        v221 = NumberOfBytesTransferred;
        if ( v290 )
          v222 = ~(Information - 1) & (Information + NumberOfBytesTransferred - 1);
        else
          v222 = NumberOfBytesTransferred;
        if ( v222 > NumberOfBytesTransferred )
          memset_0(
            (char *)lpBuffer + v204 * *((_DWORD *)v208 + 5) + NumberOfBytesTransferred,
            0,
            v222 - NumberOfBytesTransferred);
        *((_DWORD *)v208 + 10) = v221;
        v223 = v222;
        if ( v328 )
          v223 = 0x100000;
        v374 = v223;
        v224 = *((_QWORD *)v208 + 3);
        v383 = v224;
        v155 = 0LL;
        v338 = 0;
        do
        {
          if ( v223 > v222 - (unsigned int)v155 )
            v223 = v222 - v155;
          v374 = v223;
          *((_DWORD *)v208 + 16) = v224;
          *((_DWORD *)v208 + 17) = HIDWORD(v383);
          ready = WriteFile(
                    FileHandle,
                    (char *)lpBuffer + (unsigned int)(*((_DWORD *)v208 + 5) * v308) + v155,
                    v223,
                    0LL,
                    (LPOVERLAPPED)(v208 + 48));
          OverlappedResult = ready;
          if ( !ready )
          {
            LastError = GetLastError();
            v285 = LastError;
            if ( LastError != 997 )
            {
              *((_DWORD *)v208 + 4) = 3;
              *((_QWORD *)v208 + 1) = v208;
              *(_QWORD *)v208 = v208;
              v155 = v338;
              goto LABEL_793;
            }
            ready = 1;
            OverlappedResult = 1;
          }
          v155 = v223 + v338;
          v338 = v155;
          v224 += v223;
          v383 = v224;
        }
        while ( (unsigned int)v155 < v222 );
        LastError = v285;
LABEL_793:
        if ( ready )
        {
          if ( v328 )
            *((_QWORD *)v208 + 7) = (unsigned int)v155;
          *((_DWORD *)v208 + 4) = 2;
          v225 = (char **)v463;
          if ( *(char **)v463 != &v462 )
            __fastfail(3u);
          *(_QWORD *)v208 = &v462;
          *((_QWORD *)v208 + 1) = v225;
          *v225 = v208;
          v463 = v208;
          LastError = v285;
        }
        v204 = v308;
        goto LABEL_827;
      }
      if ( v210 == 1 )
      {
        if ( v24 )
          *(_DWORD *)(v24 + 48) = 4;
        v213 = *(char **)v208;
        v214 = (char **)*((_QWORD *)v208 + 1);
        if ( *(char **)(*(_QWORD *)v208 + 8LL) != v208 || *v214 != v208 )
          __fastfail(3u);
        *v214 = v213;
        *((_QWORD *)v213 + 1) = v214;
        ready = GetOverlappedResultEx(
                  HANDLE_FLAG_INHERIT,
                  (LPOVERLAPPED)(v208 + 48),
                  &NumberOfBytesTransferred,
                  0xFFFFFFFF,
                  0);
        OverlappedResult = ready;
        if ( ready )
        {
          v215 = *((unsigned int *)v208 + 10);
          if ( NumberOfBytesTransferred <= (unsigned int)v215 )
          {
            v216 = NumberOfBytesTransferred;
            v25 += NumberOfBytesTransferred;
            *(_QWORD *)lDistanceToMove = v25;
          }
          else
          {
            NumberOfBytesTransferred = *((_DWORD *)v208 + 10);
            v216 = (unsigned int)v215;
            v25 += v215;
            *(_QWORD *)lDistanceToMove = v25;
            v311 = (__int64)v25;
            v217 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v311, 8u, FileEndOfFileInformation);
            v270 = v217;
            if ( v217 < 0 )
            {
              ready = 0;
              OverlappedResult = 0;
              BaseSetLastNTError(v217);
              *((_DWORD *)v208 + 4) = 3;
              *((_QWORD *)v208 + 1) = v208;
              *(_QWORD *)v208 = v208;
              goto LABEL_756;
            }
          }
          RtlEnterCriticalSection(&CriticalSection);
          v286 = 10146;
          if ( !v24 )
            goto LABEL_765;
          *(_QWORD *)(v24 + 8) += v216;
          *(_QWORD *)(v24 + 56) = *(_QWORD *)v272;
          *(_QWORD *)(v24 + 64) = v25;
          *(_DWORD *)(v24 + 20) = 1;
          *(_DWORD *)(v24 + 24) = 1235;
          *(_QWORD *)(v24 + 32) = *v271;
          *(_QWORD *)(v24 + 40) = FileHandle;
          *(_QWORD *)(v24 + 80) = *((_QWORD *)v208 + 4);
          *(_QWORD *)(v24 + 72) = v216;
          if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
          {
            if ( BasepIsCopyCancelled(v24) && !hFile )
              BaseMarkFileForDelete(FileHandle);
            ready = 0;
            OverlappedResult = 0;
            BaseSetLastNTError(-1073741248);
            *((_DWORD *)v208 + 4) = 3;
            *((_QWORD *)v208 + 1) = v208;
            *(_QWORD *)v208 = v208;
            v286 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
          }
          else
          {
LABEL_765:
            v286 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
            *((_QWORD *)v208 + 3) += v287 * v204;
            *((_DWORD *)v208 + 10) = v204;
            *((_DWORD *)v208 + 4) = 0;
            v218 = (char **)v459;
            if ( *(__int64 **)v459 != &v458 )
              __fastfail(3u);
            *(_QWORD *)v208 = &v458;
            *((_QWORD *)v208 + 1) = v218;
            *v218 = v208;
            v459 = v208;
          }
LABEL_756:
          LastError = v285;
LABEL_827:
          v205 = v304;
          goto LABEL_828;
        }
      }
      else
      {
        v211 = *(_QWORD *)v343;
        v212 = (char **)*((_QWORD *)v343 + 1);
        if ( *(char **)(*(_QWORD *)v343 + 8LL) != v343 || *v212 != v343 )
          __fastfail(3u);
        *v212 = (char *)v211;
        *(_QWORD *)(v211 + 8) = v212;
        ready = 0;
        OverlappedResult = 0;
        RtlSetLastWin32Error(0x54Fu);
      }
      *((_DWORD *)v208 + 4) = 3;
      *((_QWORD *)v208 + 1) = v208;
      *(_QWORD *)v208 = v208;
      goto LABEL_746;
    }
    v226 = *(_QWORD *)v343;
    v227 = (char **)*((_QWORD *)v343 + 1);
    if ( *(char **)(*(_QWORD *)v343 + 8LL) != v343 || *v227 != v343 )
      __fastfail(3u);
    *v227 = (char *)v226;
    *(_QWORD *)(v226 + 8) = v227;
    RtlEnterCriticalSection(&CriticalSection);
    v286 = 9805;
    if ( v205 || (v228 = (_QWORD *)v272, *((_QWORD *)v208 + 3) >= *(_QWORD *)v272) )
    {
      v205 = 1;
      v304 = 1;
      *((_DWORD *)v208 + 4) = 3;
      *((_QWORD *)v208 + 1) = v208;
      *(_QWORD *)v208 = v208;
      v286 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      LastError = v285;
      goto LABEL_828;
    }
    *((_DWORD *)v208 + 16) = *((_DWORD *)v208 + 6);
    *((_DWORD *)v208 + 17) = *((_DWORD *)v208 + 7);
    if ( v24 )
    {
      *(_DWORD *)(v24 + 48) = 3;
      *((_QWORD *)v208 + 4) = (*(_QWORD *)(v24 + 96))++;
      *(_QWORD *)(v24 + 56) = *v228;
      *(_QWORD *)(v24 + 64) = v25;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 1235;
      *(_QWORD *)(v24 + 32) = *v271;
      *(_QWORD *)(v24 + 40) = FileHandle;
      *(_QWORD *)(v24 + 80) = *((_QWORD *)v208 + 4);
      v229 = *v228 - *((_QWORD *)v208 + 3);
      v230 = v204;
      if ( v204 > v229 )
        v230 = v229;
      *(_QWORD *)(v24 + 72) = v230;
      if ( HIDWORD(v303) && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
      {
        if ( BasepIsCopyCancelled(v24) && !hFile )
          BaseMarkFileForDelete(FileHandle);
        ready = 0;
        OverlappedResult = 0;
        BaseSetLastNTError(-1073741248);
        *((_DWORD *)v208 + 4) = 3;
        *((_QWORD *)v208 + 1) = v208;
        *(_QWORD *)v208 = v208;
        v286 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
LABEL_746:
        LastError = v285;
        goto LABEL_828;
      }
      HIDWORD(v303) = 1;
    }
    ready = ReadFile(*v271, (char *)lpBuffer + v204 * *((_DWORD *)v208 + 5), v204, 0LL, (LPOVERLAPPED)(v208 + 48));
    OverlappedResult = ready;
    v286 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
    if ( ready )
    {
      LastError = v285;
      goto LABEL_822;
    }
    LastError = GetLastError();
    v285 = LastError;
    if ( LastError == 38 )
    {
      ready = 1;
      OverlappedResult = 1;
      v205 = 1;
      v304 = 1;
    }
    else if ( LastError == 997 )
    {
      ready = 1;
      OverlappedResult = 1;
LABEL_822:
      *((_DWORD *)v208 + 4) = 1;
      v231 = (char **)v461;
      if ( *(char **)v461 != &v460 )
        __fastfail(3u);
      v155 = (__int64)&v460;
      *(_QWORD *)v208 = &v460;
      *((_QWORD *)v208 + 1) = v231;
      *v231 = v208;
      v461 = v208;
      goto LABEL_828;
    }
    *((_DWORD *)v208 + 4) = 3;
    *((_QWORD *)v208 + 1) = v208;
    *(_QWORD *)v208 = v208;
LABEL_828:
    if ( !ready )
      goto LABEL_829;
  }
  LastError = GetLastError();
  v285 = LastError;
  if ( LastError == 259 )
  {
    ready = 1;
    OverlappedResult = 1;
  }
LABEL_829:
  if ( !ready )
  {
    v232 = 0LL;
    v233 = 1;
    v373 = 1;
    v234 = 0;
    v301 = 0;
    while ( v234 < v287 )
    {
      v235 = (char *)v334 + 80 * v234;
      v343 = v235;
      if ( *((_DWORD *)v235 + 4) != 3 )
      {
        v236 = *(_QWORD *)v235;
        v237 = (char **)*((_QWORD *)v235 + 1);
        if ( *(char **)(*(_QWORD *)v235 + 8LL) != v235 || *v237 != v235 )
          __fastfail(3u);
        *v237 = (char *)v236;
        *(_QWORD *)(v236 + 8) = v237;
        if ( (unsigned int)(*((_DWORD *)v235 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResultEx(
                 HANDLE_FLAG_INHERIT,
                 (LPOVERLAPPED)(v235 + 48),
                 &NumberOfBytesTransferred,
                 0xFFFFFFFF,
                 0) )
          {
            if ( v24 && *(_DWORD *)(v24 + 104) && *((_DWORD *)v235 + 4) == 2 && v233 )
            {
              v238 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v235 + 10) )
                v238 = *((unsigned int *)v235 + 10);
              v232 += v238;
              v409 = v232;
            }
          }
          else
          {
            v233 = 0;
            v373 = 0;
          }
        }
        *((_DWORD *)v235 + 4) = 3;
        *((_QWORD *)v235 + 1) = v235;
        *(_QWORD *)v235 = v235;
      }
      v301 = ++v234;
    }
    if ( v233 )
    {
      v25 += v232;
      *(_QWORD *)lDistanceToMove = v25;
      if ( v24 )
        *(_QWORD *)(v24 + 8) += v232;
    }
    LastError = v285;
  }
  if ( LastError == 1112 || v24 && *(_DWORD *)(v24 + 104) )
  {
LABEL_722:
    v115 = hFile;
    goto LABEL_396;
  }
  if ( ready )
  {
    BaseSetLastNTError(0);
    goto LABEL_899;
  }
LABEL_897:
  v115 = hFile;
  if ( !hFile )
  {
LABEL_719:
    if ( !v281 && (*v292 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
  }
LABEL_396:
  v33 = v271;
LABEL_397:
  v32 = v274;
LABEL_903:
  v133 = (char **)v272;
LABEL_904:
  if ( v286 )
    RtlLeaveCriticalSection(&CriticalSection);
  v250 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v250);
  }
  if ( v24 )
  {
    if ( v331 )
    {
      *(_QWORD *)(v24 + 56) = *v133;
      *(_QWORD *)(v24 + 64) = v25;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 1235;
      *(_QWORD *)(v24 + 32) = *v33;
      *(_QWORD *)(v24 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v24) || BasepIsCopyCancelled(v24) )
      {
        if ( v280 )
        {
          if ( BasepIsCopyCancelled(v24) && !v115 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v280 = 0;
        }
      }
    }
  }
  if ( v24 && *(_DWORD *)(v24 + 104) )
  {
    v280 = 0;
    if ( *(_QWORD *)(v24 + 8) < *(_QWORD *)v24 || BasepIsCopyCancelled(v24) )
    {
      v32[5] = v25;
      *((_DWORD *)v32 + 13) = BasepChecksum(v32);
      v311 = (__int64)v25;
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v311, 8u, FileEndOfFileInformation);
      v253 = FileHandle;
      if ( v115 )
        v253 = v115;
      if ( (unsigned int)BasepWriteRestartState(v253, v32) )
      {
        v252 = -1073740711;
        goto LABEL_924;
      }
    }
    else
    {
      v311 = (__int64)v25;
      v251 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v311, 8u, FileEndOfFileInformation);
      if ( v251 >= 0 )
      {
        v280 = 1;
        *(_DWORD *)(v24 + 104) = 0;
      }
      v252 = v251;
LABEL_924:
      BaseSetLastNTError(v252);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v384 = FileHandle;
  if ( v397 )
    *v397 = v290;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v334 && v287 )
  {
    v254 = (HANDLE *)((char *)v334 + 72);
    v255 = v287;
    do
    {
      if ( *v254 )
        CloseHandle(*v254);
      v254 += 10;
      --v255;
    }
    while ( v255 );
  }
  if ( v333 )
    PrivCopyOffloadStatus(3, 0, v333);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpInBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v334);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v362);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v256 = v359;
  if ( v359 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v256);
  }
  v258 = Str;
  if ( Str == (wchar_t *)v484 )
  {
    v259 = NtCurrentTeb()->StaticUnicodeBuffer;
    v260 = v484;
    v261 = 4LL;
    do
    {
      *(_OWORD *)v259 = *(_OWORD *)v260;
      *((_OWORD *)v259 + 1) = *((_OWORD *)v260 + 1);
      *((_OWORD *)v259 + 2) = *((_OWORD *)v260 + 2);
      *((_OWORD *)v259 + 3) = *((_OWORD *)v260 + 3);
      *((_OWORD *)v259 + 4) = *((_OWORD *)v260 + 4);
      *((_OWORD *)v259 + 5) = *((_OWORD *)v260 + 5);
      *((_OWORD *)v259 + 6) = *((_OWORD *)v260 + 6);
      v259 += 64;
      *((_OWORD *)v259 - 1) = *((_OWORD *)v260 + 7);
      v260 += 128;
      --v261;
    }
    while ( v261 );
    *(_QWORD *)v259 = *(_QWORD *)v260;
    v259[4] = *((_WORD *)v260 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v429 )
  {
    v288 = 0;
    DesiredAccess = 0;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v258 )
      wcsrchr(v258, 0x2Eu);
    if ( !v351 )
    {
      memset_0(v451, 0, 0x218uLL);
      memset_0(v453, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v453, 0x218u, FileFsAttributeInformation);
        v264 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v444, 0x28u, FileBasicInformation);
        v265 = i;
        if ( v264 >= 0 )
          v265 = v445;
        i = v265;
      }
      if ( v33 && *v33 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*v33, &IoStatusBlock, v451, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v258 && (v316 & 0x4000) != 0 && !v329 )
        EfsClientGetEncryptedFileVersion(v258, &v288, 0LL);
      if ( SourceString && (i & 0x4000) != 0 && (v330 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &DesiredAccess, 0LL);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v266 = LastWin32Error;
      if ( v280 )
        v266 = 0;
      v275 = v266;
      if ( v272 )
        v385[0] = *(_QWORD *)v272;
      else
        v385[0] = 0LL;
      v310 = (v316 & 0x4000) != 0;
      v309 = (i & 0x4000) != 0;
      v376 = v288;
      v371 = DesiredAccess;
      LODWORD(v364) = v329;
      LODWORD(EaBuffer) = v330;
      v465 = &v275;
      v466 = 4LL;
      v467 = v385;
      v468 = 8LL;
      v469 = &v310;
      v470 = 1LL;
      v471 = &v309;
      v472 = 1LL;
      v473 = &v376;
      v474 = 4LL;
      v475 = &v371;
      v476 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v477, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v478, v454);
      v479 = &v364;
      v480 = 4LL;
      p_EaBuffer = &EaBuffer;
      v482 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v483, v267);
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1801E90E9,
        &pActivityId,
        &pRelatedActivityId,
        0xDu,
        (EVENT_DATA_DESCRIPTOR *)v464);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v280;
}
