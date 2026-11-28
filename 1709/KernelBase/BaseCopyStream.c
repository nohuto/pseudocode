/*
 * XREFs of BaseCopyStream @ 0x1800156A8
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x18000AA54 (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800B1EB0 (CreateDirectoryExW.c)
 * Callees:
 *     BasepCopySecurityInformation @ 0x18000A4E8 (BasepCopySecurityInformation.c)
 *     CreateEventW @ 0x180012F40 (CreateEventW.c)
 *     WaitForSingleObjectEx @ 0x180013B20 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     BasepQueryDeviceCharacteristics @ 0x180015258 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     BasepRemoteFile @ 0x1800153B4 (BasepRemoteFile.c)
 *     GetOverlappedResultEx @ 0x180015400 (GetOverlappedResultEx.c)
 *     BasepCopyFileCallback @ 0x180015500 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180015598 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x1800155D4 (BasepSelectReadyChunk.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     WriteFile @ 0x1800427B0 (WriteFile.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     ReadFile @ 0x180042D50 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     SetFilePointer @ 0x180059900 (SetFilePointer.c)
 *     GetProcessHeap @ 0x18005A950 (GetProcessHeap.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     _PrivCopyOffloadStatus @ 0x18006D6B4 (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x18006D730 (_PrivCopyOffloadCapable.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18007103C (BasepCopyEncryptionIfNeeded.c)
 *     CreateThreadpoolWait @ 0x180071D10 (CreateThreadpoolWait.c)
 *     BasepCopyGetChunkInfo @ 0x18007572C (BasepCopyGetChunkInfo.c)
 *     BasepDisableLocalFileBuffering @ 0x180081D88 (BasepDisableLocalFileBuffering.c)
 *     BasepRemoteIsSMBv1 @ 0x180081E4C (BasepRemoteIsSMBv1.c)
 *     BasepCopyCompression @ 0x180083530 (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x180085454 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x180085564 (IsGetEnterpriseActionForCopyPresent.c)
 *     __chkstk_1 @ 0x180087B15 (__chkstk_1.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AEB60 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800AEC20 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AED14 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800AEDD8 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800AF16C (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800AF620 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x1800AF768 (BasepCopyIsServerSku.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800AF818 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800AFB38 (BasepCsvEnableDirectIO.c)
 *     BasepGetEdpFileCopyAction @ 0x1800AFC74 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800B0008 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800B0268 (BasepOpenRestartableFile.c)
 *     BasepTransferEncryption @ 0x1800B0788 (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800B0938 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800B12D4 (CopyReparsePoint.c)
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
  NTSTATUS v26; // ebx
  DWORD v27; // r15d
  int *v29; // rbx
  int v30; // ecx
  int v31; // eax
  BOOL v32; // r13d
  _QWORD *v33; // r12
  HANDLE *v34; // r14
  int v35; // eax
  int v36; // edx
  int v37; // r13d
  ULONG v38; // r13d
  int v39; // ebx
  ACCESS_MASK v40; // r12d
  int v41; // r15d
  int v42; // r14d
  const WCHAR *v43; // r15
  NTSTATUS inited; // eax
  __int64 v45; // rcx
  NTSTATUS v46; // eax
  ULONG v47; // ecx
  __int64 v48; // rdx
  __int64 v49; // r8
  ULONG v50; // r14d
  PVOID Heap; // rbx
  NTSTATUS v52; // eax
  ACCESS_MASK v53; // r15d
  DWORD v54; // r12d
  __int64 v55; // rcx
  unsigned int v56; // r14d
  int v57; // eax
  int v58; // r14d
  ULONG v59; // ecx
  int EncryptedFileVersion; // eax
  ULONG v61; // ecx
  signed __int32 v62; // r14d
  int v63; // eax
  signed int v64; // eax
  bool v65; // sf
  int v66; // eax
  int v67; // eax
  ULONG v68; // edx
  unsigned int v69; // ecx
  ULONG v70; // r12d
  NTSTATUS v71; // eax
  NTSTATUS v72; // r14d
  ACCESS_MASK v73; // r12d
  DWORD v74; // r14d
  ULONG v75; // ebx
  NTSTATUS v76; // ebx
  HANDLE v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  BOOL v80; // eax
  int v81; // ebx
  _QWORD *v82; // r12
  char v83; // al
  int v84; // r12d
  HANDLE EventW; // rax
  void *v86; // r14
  int v87; // ebx
  int *v88; // r14
  int v89; // ecx
  PCWSTR v90; // rbx
  _DWORD *v91; // rax
  __int16 v92; // bx
  HANDLE EventA; // r15
  int v94; // r14d
  BOOL v95; // r12d
  int v96; // ebx
  PVOID v97; // r13
  int v98; // eax
  HANDLE v99; // rbx
  HANDLE v100; // r15
  DWORD v101; // r14d
  NTSTATUS Status; // eax
  int v103; // r15d
  ULONG v104; // edi
  unsigned int *v105; // rax
  unsigned int *v106; // rbx
  NTSTATUS v107; // eax
  unsigned int *v108; // rdi
  __int64 v109; // rcx
  int v110; // r12d
  DWORD v111; // ebx
  NTSTATUS v112; // r15d
  int v113; // ecx
  ULONG v114; // ebx
  _QWORD *v115; // r8
  signed int v116; // r14d
  int v117; // r13d
  HANDLE v118; // r13
  NTSTATUS v119; // eax
  __int64 v120; // rcx
  NTSTATUS v121; // r15d
  NTSTATUS v122; // eax
  int v123; // r15d
  NTSTATUS v124; // ebx
  ULONG v125; // eax
  ULONG v126; // r13d
  int v127; // ebx
  int v128; // ebx
  bool v129; // cf
  HANDLE *v130; // rbx
  int v131; // ecx
  int *v132; // rax
  BOOL IsCopyCancelled; // eax
  HANDLE v134; // rcx
  char **v135; // rbx
  _DWORD *v136; // rsi
  void **v137; // rdi
  int v138; // eax
  int v139; // r15d
  int v140; // ebx
  int v141; // ebx
  int v142; // esi
  int v143; // edi
  unsigned __int64 v144; // rax
  unsigned int *v145; // r12
  __int64 v146; // rdx
  unsigned int v147; // r8d
  __int64 *v148; // rcx
  unsigned int v149; // esi
  char *v150; // rbx
  HANDLE v151; // rax
  char *v152; // rax
  unsigned int v153; // eax
  int v154; // eax
  __int64 v155; // rdx
  __int64 v156; // rcx
  bool v157; // zf
  char *v158; // r13
  int v159; // r12d
  int v160; // r15d
  NTSTATUS v161; // ebx
  char *v162; // rcx
  _BYTE *v163; // r14
  unsigned __int64 v164; // rcx
  char *v165; // rax
  char *v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rax
  BOOL v169; // eax
  NTSTATUS v170; // ebx
  char v171; // al
  HANDLE v172; // r14
  NTSTATUS v173; // eax
  unsigned __int64 v174; // rbx
  LPCVOID v175; // r10
  int v176; // eax
  _DWORD *v177; // r10
  __int64 v178; // rax
  BOOL v179; // eax
  NTSTATUS v180; // eax
  unsigned int v181; // r13d
  _DWORD *v182; // rbx
  _DWORD *v183; // rax
  DWORD v184; // ecx
  int v185; // r12d
  _QWORD *v186; // rdx
  __int64 v187; // r14
  unsigned int v188; // r8d
  int v189; // ecx
  char *v190; // rdx
  __int64 v191; // rcx
  BOOL v192; // eax
  __int64 v193; // r15
  HANDLE v194; // r14
  LPCVOID v195; // r10
  int v196; // eax
  _DWORD *v197; // r10
  BOOL v198; // eax
  int v199; // eax
  HANDLE *v200; // r15
  int v201; // r12d
  char *v202; // rbx
  DWORD *v203; // r8
  _TP_WAIT *v204; // rax
  DWORD v205; // r12d
  int v206; // ebx
  int ready; // r15d
  DWORD LastError; // eax
  char *v209; // r14
  int v210; // ecx
  int v211; // ecx
  __int64 v212; // rcx
  char **v213; // rax
  char *v214; // rcx
  char **v215; // rax
  __int64 v216; // rax
  __int64 v217; // rbx
  NTSTATUS v218; // eax
  char **v219; // rax
  __int64 v220; // rcx
  char **v221; // rax
  DWORD v222; // ebx
  ULONG v223; // r13d
  DWORD v224; // r12d
  __int64 v225; // rbx
  char **v226; // rax
  __int64 v227; // rcx
  char **v228; // rax
  _QWORD *v229; // rcx
  __int64 v230; // rcx
  __int64 v231; // rax
  char **v232; // rcx
  __int64 v233; // rbx
  int v234; // r13d
  unsigned int v235; // r12d
  char *v236; // r14
  __int64 v237; // rcx
  char **v238; // rax
  __int64 v239; // rax
  DWORD v240; // r15d
  BOOL v241; // eax
  const void *v242; // r14
  BOOL v243; // r15d
  DWORD v244; // r8d
  _QWORD *v245; // r15
  HANDLE v246; // r15
  LPCVOID v247; // r10
  int v248; // eax
  _DWORD *v249; // r10
  BOOL v250; // eax
  _TP_WAIT *v251; // r15
  NTSTATUS v252; // eax
  __int64 v253; // rcx
  HANDLE v254; // rcx
  HANDLE *v255; // rbx
  __int64 v256; // rdi
  PVOID v257; // rbx
  HANDLE ProcessHeap; // rax
  wchar_t *v259; // r12
  WCHAR *v260; // rcx
  _BYTE *v261; // rdx
  __int64 v262; // rax
  ULONG LastWin32Error; // edi
  unsigned int LastNtStatus; // esi
  NTSTATUS v265; // eax
  int v266; // ecx
  ULONG v268; // eax
  LPCWSTR v269; // r10
  int EaLength; // [rsp+50h] [rbp-1218h]
  HANDLE FileHandle; // [rsp+90h] [rbp-11D8h] BYREF
  NTSTATUS v272; // [rsp+98h] [rbp-11D0h]
  HANDLE *v273; // [rsp+A0h] [rbp-11C8h]
  __int64 v274; // [rsp+A8h] [rbp-11C0h]
  HANDLE hFile; // [rsp+B0h] [rbp-11B8h]
  LPCVOID v276; // [rsp+B8h] [rbp-11B0h]
  int v277; // [rsp+C0h] [rbp-11A8h] BYREF
  int OverlappedResult; // [rsp+C4h] [rbp-11A4h]
  DWORD BytesReturned; // [rsp+C8h] [rbp-11A0h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+CCh] [rbp-119Ch] BYREF
  int v281; // [rsp+D0h] [rbp-1198h]
  unsigned int v282; // [rsp+D4h] [rbp-1194h]
  ULONG ShareAccess; // [rsp+D8h] [rbp-1190h]
  ACCESS_MASK DesiredAccess; // [rsp+DCh] [rbp-118Ch] BYREF
  int j; // [rsp+E0h] [rbp-1188h] BYREF
  LONG lDistanceToMove[2]; // [rsp+E8h] [rbp-1180h] BYREF
  DWORD v287; // [rsp+F0h] [rbp-1178h]
  int v288; // [rsp+F4h] [rbp-1174h]
  unsigned int v289; // [rsp+F8h] [rbp-1170h] BYREF
  int v290; // [rsp+FCh] [rbp-116Ch]
  ULONG v291; // [rsp+100h] [rbp-1168h]
  ACCESS_MASK v292; // [rsp+104h] [rbp-1164h] BYREF
  ACCESS_MASK v293; // [rsp+108h] [rbp-1160h]
  int *v294; // [rsp+110h] [rbp-1158h]
  ULONG v295; // [rsp+118h] [rbp-1150h]
  ULONG Information; // [rsp+11Ch] [rbp-114Ch]
  int v297; // [rsp+120h] [rbp-1148h]
  unsigned int v298; // [rsp+124h] [rbp-1144h]
  ULONG v299; // [rsp+128h] [rbp-1140h]
  unsigned int Buffer; // [rsp+12Ch] [rbp-113Ch] BYREF
  __int64 v301; // [rsp+130h] [rbp-1138h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp-1130h] BYREF
  unsigned int v303; // [rsp+148h] [rbp-1120h]
  int v304; // [rsp+14Ch] [rbp-111Ch]
  __int64 v305; // [rsp+150h] [rbp-1118h] BYREF
  int v306; // [rsp+158h] [rbp-1110h]
  int v307; // [rsp+15Ch] [rbp-110Ch]
  ULONG v308; // [rsp+160h] [rbp-1108h]
  char v309[4]; // [rsp+164h] [rbp-1104h] BYREF
  int v310; // [rsp+168h] [rbp-1100h]
  bool v311; // [rsp+16Ch] [rbp-10FCh] BYREF
  bool v312; // [rsp+16Dh] [rbp-10FBh] BYREF
  __int64 v313; // [rsp+170h] [rbp-10F8h] BYREF
  PVOID EaBuffer; // [rsp+178h] [rbp-10F0h] BYREF
  int v315; // [rsp+180h] [rbp-10E8h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+188h] [rbp-10E0h]
  int v317; // [rsp+190h] [rbp-10D8h] BYREF
  DWORD v318; // [rsp+194h] [rbp-10D4h]
  int v319; // [rsp+198h] [rbp-10D0h]
  BOOL v320; // [rsp+19Ch] [rbp-10CCh]
  ULONG Length; // [rsp+1A0h] [rbp-10C8h]
  int v322; // [rsp+1A4h] [rbp-10C4h]
  unsigned int v323; // [rsp+1A8h] [rbp-10C0h]
  DWORD *v324; // [rsp+1B0h] [rbp-10B8h]
  PCWSTR SourceString; // [rsp+1B8h] [rbp-10B0h]
  int v326; // [rsp+1C0h] [rbp-10A8h]
  int v327; // [rsp+1C4h] [rbp-10A4h]
  ULONG v328; // [rsp+1C8h] [rbp-10A0h]
  int v329; // [rsp+1CCh] [rbp-109Ch]
  BOOL v330; // [rsp+1D0h] [rbp-1098h]
  int v331; // [rsp+1D4h] [rbp-1094h] BYREF
  int v332; // [rsp+1D8h] [rbp-1090h] BYREF
  int v333; // [rsp+1DCh] [rbp-108Ch]
  wchar_t *Str; // [rsp+1E0h] [rbp-1088h]
  __int64 v335; // [rsp+1E8h] [rbp-1080h] BYREF
  PVOID v336; // [rsp+1F0h] [rbp-1078h]
  _IO_STATUS_BLOCK v337; // [rsp+1F8h] [rbp-1070h] BYREF
  int v338; // [rsp+208h] [rbp-1060h] BYREF
  int v339; // [rsp+20Ch] [rbp-105Ch]
  unsigned int v340; // [rsp+210h] [rbp-1058h]
  int v341; // [rsp+214h] [rbp-1054h]
  unsigned __int32 v342; // [rsp+218h] [rbp-1050h] BYREF
  int v343; // [rsp+21Ch] [rbp-104Ch]
  WCHAR v344; // [rsp+220h] [rbp-1048h]
  char *v345; // [rsp+228h] [rbp-1040h] BYREF
  LPVOID lpBuffer; // [rsp+230h] [rbp-1038h]
  ULONG CreateDisposition; // [rsp+238h] [rbp-1030h]
  PVOID P; // [rsp+240h] [rbp-1028h]
  int v349; // [rsp+248h] [rbp-1020h]
  BOOL v350; // [rsp+24Ch] [rbp-101Ch]
  int v351; // [rsp+250h] [rbp-1018h]
  int v352; // [rsp+254h] [rbp-1014h]
  int v353; // [rsp+258h] [rbp-1010h] BYREF
  ULONG BufferSize; // [rsp+25Ch] [rbp-100Ch] BYREF
  ULONG ChangeStamp; // [rsp+260h] [rbp-1008h] BYREF
  int v356; // [rsp+264h] [rbp-1004h]
  ULONG v357; // [rsp+268h] [rbp-1000h]
  BOOL v358; // [rsp+26Ch] [rbp-FFCh]
  int v359; // [rsp+270h] [rbp-FF8h]
  int v360; // [rsp+274h] [rbp-FF4h]
  PVOID v361; // [rsp+278h] [rbp-FF0h] BYREF
  int v362; // [rsp+280h] [rbp-FE8h]
  int v363; // [rsp+284h] [rbp-FE4h]
  __int64 v364; // [rsp+288h] [rbp-FE0h] BYREF
  int *v365; // [rsp+290h] [rbp-FD8h]
  PTP_WAIT Wait; // [rsp+298h] [rbp-FD0h]
  LPVOID lpInBuffer; // [rsp+2A0h] [rbp-FC8h]
  PVOID v368; // [rsp+2A8h] [rbp-FC0h]
  HANDLE Handle; // [rsp+2B0h] [rbp-FB8h] BYREF
  int v370; // [rsp+2B8h] [rbp-FB0h]
  int v371; // [rsp+2BCh] [rbp-FACh]
  int v372; // [rsp+2C0h] [rbp-FA8h]
  ULONG v373; // [rsp+2C4h] [rbp-FA4h] BYREF
  ACCESS_MASK v374; // [rsp+2C8h] [rbp-FA0h] BYREF
  ACCESS_MASK v375; // [rsp+2CCh] [rbp-F9Ch] BYREF
  int v376; // [rsp+2D0h] [rbp-F98h]
  DWORD v377; // [rsp+2D4h] [rbp-F94h]
  DWORD v378; // [rsp+2D8h] [rbp-F90h] BYREF
  DWORD v379; // [rsp+2DCh] [rbp-F8Ch] BYREF
  int v380; // [rsp+2E0h] [rbp-F88h]
  DWORD NumberOfBytesWritten; // [rsp+2E4h] [rbp-F84h] BYREF
  _DWORD InputBuffer[2]; // [rsp+2E8h] [rbp-F80h] BYREF
  int v383; // [rsp+2F0h] [rbp-F78h]
  BOOL v384; // [rsp+2F4h] [rbp-F74h]
  PVOID v385; // [rsp+2F8h] [rbp-F70h]
  LONG DistanceToMoveHigh[2]; // [rsp+300h] [rbp-F68h] BYREF
  __int64 v387; // [rsp+308h] [rbp-F60h]
  HANDLE *v388; // [rsp+310h] [rbp-F58h]
  _QWORD v389[2]; // [rsp+318h] [rbp-F50h] BYREF
  wchar_t *v390; // [rsp+328h] [rbp-F40h]
  struct _OVERLAPPED ApcContext; // [rsp+330h] [rbp-F38h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+350h] [rbp-F18h] BYREF
  HANDLE *v393; // [rsp+378h] [rbp-EF0h]
  __int64 v394; // [rsp+380h] [rbp-EE8h]
  HANDLE v395; // [rsp+388h] [rbp-EE0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+390h] [rbp-ED8h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+3C0h] [rbp-EA8h] BYREF
  LONG v398[2]; // [rsp+3D0h] [rbp-E98h] BYREF
  LARGE_INTEGER *v399; // [rsp+3D8h] [rbp-E90h]
  HANDLE *v400; // [rsp+3E0h] [rbp-E88h]
  const void *v401; // [rsp+3E8h] [rbp-E80h]
  __int64 v402; // [rsp+3F0h] [rbp-E78h]
  __int64 v403; // [rsp+3F8h] [rbp-E70h]
  char FsInformation[4]; // [rsp+400h] [rbp-E68h] BYREF
  int v405; // [rsp+404h] [rbp-E64h]
  unsigned int *i; // [rsp+408h] [rbp-E60h]
  _WORD v407[4]; // [rsp+410h] [rbp-E58h] BYREF
  unsigned int *v408; // [rsp+418h] [rbp-E50h]
  int *v409; // [rsp+420h] [rbp-E48h]
  LONG v410[2]; // [rsp+428h] [rbp-E40h] BYREF
  __int64 v411; // [rsp+430h] [rbp-E38h]
  _OBJECT_ATTRIBUTES v412; // [rsp+438h] [rbp-E30h] BYREF
  _IO_STATUS_BLOCK v413; // [rsp+468h] [rbp-E00h] BYREF
  _UNICODE_STRING v414; // [rsp+478h] [rbp-DF0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+488h] [rbp-DE0h] BYREF
  _OBJECT_ATTRIBUTES v416; // [rsp+498h] [rbp-DD0h] BYREF
  _IO_STATUS_BLOCK v417; // [rsp+4C8h] [rbp-DA0h] BYREF
  _BYTE FileInformation[32]; // [rsp+4D8h] [rbp-D90h] BYREF
  int v419; // [rsp+4F8h] [rbp-D70h]
  _DWORD v420[2]; // [rsp+500h] [rbp-D68h] BYREF
  __int16 v421; // [rsp+508h] [rbp-D60h]
  __int64 OutBuffer; // [rsp+510h] [rbp-D58h] BYREF
  int v423; // [rsp+518h] [rbp-D50h]
  char v424[8]; // [rsp+520h] [rbp-D48h] BYREF
  __int64 v425; // [rsp+528h] [rbp-D40h]
  WNF_STATE_NAME StateName; // [rsp+530h] [rbp-D38h] BYREF
  _QWORD v427[4]; // [rsp+538h] [rbp-D30h] BYREF
  GUID pRelatedActivityId; // [rsp+558h] [rbp-D10h] BYREF
  GUID pActivityId; // [rsp+568h] [rbp-D00h] BYREF
  int v430; // [rsp+578h] [rbp-CF0h]
  _BYTE v431[20]; // [rsp+580h] [rbp-CE8h] BYREF
  ULONG v432; // [rsp+594h] [rbp-CD4h]
  unsigned __int16 OutputBuffer[2]; // [rsp+598h] [rbp-CD0h] BYREF
  int v434; // [rsp+59Ch] [rbp-CCCh]
  _BYTE v435[32]; // [rsp+5A8h] [rbp-CC0h] BYREF
  int v436; // [rsp+5C8h] [rbp-CA0h]
  BOOL bAlertable[4]; // [rsp+5D0h] [rbp-C98h] BYREF
  __int64 v438; // [rsp+5E0h] [rbp-C88h]
  int v439[4]; // [rsp+5F0h] [rbp-C78h] BYREF
  _BYTE v440[32]; // [rsp+600h] [rbp-C68h] BYREF
  int v441; // [rsp+620h] [rbp-C48h]
  _BYTE v442[32]; // [rsp+628h] [rbp-C40h] BYREF
  int v443; // [rsp+648h] [rbp-C20h]
  _BYTE v444[40]; // [rsp+650h] [rbp-C18h] BYREF
  char v445[32]; // [rsp+678h] [rbp-BF0h] BYREF
  int v446; // [rsp+698h] [rbp-BD0h]
  ULONG InputBufferLength[2]; // [rsp+6A0h] [rbp-BC8h] BYREF
  char *v448; // [rsp+6A8h] [rbp-BC0h]
  unsigned __int64 v449; // [rsp+6B0h] [rbp-BB8h]
  char *v450; // [rsp+6B8h] [rbp-BB0h]
  char v451; // [rsp+6C0h] [rbp-BA8h] BYREF
  _BYTE v452[12]; // [rsp+8C0h] [rbp-9A8h] BYREF
  WCHAR pwsz[266]; // [rsp+8CCh] [rbp-99Ch] BYREF
  _DWORD v454[3]; // [rsp+AE0h] [rbp-788h] BYREF
  WCHAR v455[266]; // [rsp+AECh] [rbp-77Ch] BYREF
  int v456; // [rsp+D00h] [rbp-568h] BYREF
  char *v457; // [rsp+D08h] [rbp-560h]
  char v458; // [rsp+D10h] [rbp-558h] BYREF
  __int64 v459; // [rsp+F10h] [rbp-358h] BYREF
  char *v460; // [rsp+F18h] [rbp-350h]
  char v461; // [rsp+F20h] [rbp-348h] BYREF
  char *v462; // [rsp+F28h] [rbp-340h]
  char v463; // [rsp+F30h] [rbp-338h] BYREF
  char *v464; // [rsp+F38h] [rbp-330h]
  char v465[32]; // [rsp+F40h] [rbp-328h] BYREF
  int *v466; // [rsp+F60h] [rbp-308h]
  __int64 v467; // [rsp+F68h] [rbp-300h]
  _QWORD *v468; // [rsp+F70h] [rbp-2F8h]
  __int64 v469; // [rsp+F78h] [rbp-2F0h]
  bool *v470; // [rsp+F80h] [rbp-2E8h]
  __int64 v471; // [rsp+F88h] [rbp-2E0h]
  bool *v472; // [rsp+F90h] [rbp-2D8h]
  __int64 v473; // [rsp+F98h] [rbp-2D0h]
  ACCESS_MASK *v474; // [rsp+FA0h] [rbp-2C8h]
  __int64 v475; // [rsp+FA8h] [rbp-2C0h]
  ACCESS_MASK *v476; // [rsp+FB0h] [rbp-2B8h]
  __int64 v477; // [rsp+FB8h] [rbp-2B0h]
  char v478[16]; // [rsp+FC0h] [rbp-2A8h] BYREF
  char v479[16]; // [rsp+FD0h] [rbp-298h] BYREF
  __int64 *v480; // [rsp+FE0h] [rbp-288h]
  __int64 v481; // [rsp+FE8h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+FF0h] [rbp-278h]
  __int64 v483; // [rsp+FF8h] [rbp-270h]
  char v484[16]; // [rsp+1000h] [rbp-268h] BYREF
  _BYTE v485[448]; // [rsp+1010h] [rbp-258h] BYREF

  SourceString = a4;
  v322 = a3;
  v273 = a2;
  Str = a1;
  v390 = a1;
  v400 = a2;
  hFile = a5;
  v389[1] = a5;
  v274 = (__int64)a7;
  v399 = a7;
  v294 = a8;
  v388 = a9;
  v402 = (__int64)a9;
  v409 = a10;
  v403 = (__int64)a10;
  v324 = a11;
  v276 = a13;
  v401 = a13;
  v365 = a17;
  FileHandle = (HANDLE)-1LL;
  v330 = 0;
  v333 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v289 = 0;
  v336 = 0LL;
  v345 = 0LL;
  v287 = 0;
  v308 = 0;
  v301 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v288 = 0;
  Wait = 0LL;
  OverlappedResult = 0;
  v282 = 0;
  v323 = 0;
  v331 = 0;
  v332 = 0;
  j = 0;
  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  v368 = 0LL;
  P = 0LL;
  v360 = 0;
  memset_0(v485, 0, 0x20AuLL);
  v319 = 0;
  v297 = 0;
  v310 = 0;
  memset_0(&ApcContext, 0, sizeof(ApcContext));
  v351 = 0;
  memset_0(bAlertable, 0, 0x20uLL);
  lpInBuffer = 0LL;
  OutBuffer = 0LL;
  v423 = 0;
  v358 = 0;
  v359 = 0;
  v305 = 0x100000000LL;
  v290 = *a8 & 0x11000;
  v352 = 0;
  v335 = 0LL;
  v18 = 36;
  memset_0(&pRelatedActivityId, 0, 0x24uLL);
  v317 = 0;
  v338 = 0;
  v356 = 0;
  v327 = 0;
  CreateDisposition = 0;
  v326 = 1;
  v361 = 0LL;
  if ( (*a8 & 0x40000) != 0 )
  {
    v350 = 0;
    v329 = 0;
  }
  else
  {
    v19 = a7->QuadPart >= 0x40000;
    v350 = v19;
    v329 = v19;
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
    v22 = v485;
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
    Str = (wchar_t *)v485;
    v390 = (wchar_t *)v485;
  }
  v24 = v301;
  v25 = *(char **)lDistanceToMove;
  if ( v301 )
  {
    *(_DWORD *)(v301 + 48) = 2;
    *(_QWORD *)(v24 + 56) = *(_QWORD *)v274;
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
    v27 = v419;
  BytesReturned = v27;
  v318 = v27;
  if ( (v27 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_22:
      v419 = 0;
      goto LABEL_23;
    }
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
  }
  if ( a5 )
    goto LABEL_22;
  if ( v26 < 0 )
  {
    BaseSetLastNTError((unsigned int)v26);
    return 0LL;
  }
LABEL_23:
  v29 = v294;
  v30 = *v294;
  v31 = *v294 & 2;
  v32 = v31 != 0;
  v281 = v32;
  v320 = v32;
  if ( v31 )
  {
    v281 = 1;
    v320 = v31 != 0;
    if ( (v27 & 0x10) != 0 )
    {
      v32 = 0;
      v281 = 0;
      v320 = 0;
      *v294 = v30 & 0xFFFFFFFD;
      *(_WORD *)v276 = 19139;
    }
  }
  v384 = v32;
  v343 = v32;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( hFile )
  {
    if ( v24 )
      *(_DWORD *)(v24 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v414, SourceString);
    v272 = inited;
    if ( inited < 0 )
      goto LABEL_62;
    v412.Length = 48;
    v412.RootDirectory = hFile;
    v412.Attributes = 0;
    v412.ObjectName = &v414;
    *(_OWORD *)&v412.SecurityDescriptor = 0LL;
    v113 = *v29 & 1;
    v114 = v113 != 0 ? 2 : 5;
    v349 = v114;
    if ( v32 || (*v294 & 0x4000) != 0 )
    {
      v115 = v276;
      v114 = *((_QWORD *)v276 + 5) != 0LL ? 1 : 5;
      v349 = v114;
    }
    else
    {
      v115 = v276;
    }
    v363 = 36;
    v116 = 1074790400;
    v298 = 1074790400;
    if ( (*v294 & 0x180) != 0 )
      v18 = 16420;
    v363 = v18;
    if ( a14 )
    {
      if ( (v18 |= 0x200000u, v363 = v18, v116 = -1072693248, v298 = -1072693248, !v113)
        || !v32 && (*v294 & 0x4000) == 0
        || !v115[5] )
      {
        v114 = 3;
        v349 = 3;
      }
    }
    if ( v116 < 0 )
      v297 = 1;
    if ( v297
      || (v117 = v116 | 1,
          v112 = NtCreateFile(&FileHandle, v116 | 1, &v412, &IoStatusBlock, AllocationSize, 0, 7u, v114, v18, 0LL, 0),
          v272 = v112,
          v112 < 0) )
    {
      v272 = NtCreateFile(&FileHandle, v116, &v412, &IoStatusBlock, AllocationSize, 0, 7u, v114, v18, 0LL, 0);
      v112 = v272;
    }
    else
    {
      v297 = 1;
      v116 |= 1u;
      v298 = v117;
    }
    if ( v112 >= 0 )
    {
LABEL_400:
      v290 = 0;
      v330 = 1;
      v29 = v294;
      if ( a14 && ((*(_BYTE *)v294 & 1) == 0 || !v281 && (*v294 & 0x4000) == 0 || !*((_QWORD *)v276 + 5)) )
        SetFilePointer(FileHandle, 0, 0LL, 0);
      v101 = 0x8000;
      v307 = 0x1000000;
      goto LABEL_407;
    }
    BaseSetLastNTError((unsigned int)v112);
    if ( v112 == -1073741773 && (unsigned __int16)(v414.Buffer[1] - 1) <= 0x1Eu )
    {
      inited = NtQueryVolumeInformationFile(hFile, &v417, v439, 0x10u, FileFsAttributeInformation);
      if ( ((inited + 0x80000000) & 0x80000000) == 0 && inited != -2147483643 )
      {
        v272 = inited;
        goto LABEL_62;
      }
      if ( (v439[0] & 0x10000) == 0 )
      {
        v272 = 0;
        goto LABEL_892;
      }
    }
    if ( v112 != -1073741790 )
    {
LABEL_339:
      v45 = (unsigned int)v112;
      goto LABEL_63;
    }
    v118 = hFile;
    v119 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v272 = v119;
    if ( v119 < 0 )
    {
      v120 = (unsigned int)v119;
      goto LABEL_387;
    }
    v343 = v419;
    if ( (v419 & 1) == 0 )
      goto LABEL_399;
    memset_0(FileInformation, 0, 0x28uLL);
    v419 = 128;
    NtSetInformationFile(v118, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v297 )
    {
      v122 = NtCreateFile(&FileHandle, v116, &v412, &IoStatusBlock, AllocationSize, 0, 7u, v114, v18, 0LL, 0);
    }
    else
    {
      v121 = NtCreateFile(&FileHandle, v116 | 1, &v412, &IoStatusBlock, AllocationSize, 0, 7u, v114, v18, 0LL, 0);
      v272 = v121;
      if ( v121 >= 0 )
      {
        v297 = 1;
        v298 = v116 | 1;
        v118 = hFile;
        goto LABEL_397;
      }
      v122 = NtCreateFile(&FileHandle, v116, &v412, &IoStatusBlock, AllocationSize, 0, 7u, v114, v18, 0LL, 0);
      v118 = hFile;
    }
    v272 = v122;
    v121 = v122;
LABEL_397:
    v419 = v343;
    NtSetInformationFile(v118, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v121 < 0 )
    {
      v120 = (unsigned int)v121;
      goto LABEL_387;
    }
    goto LABEL_400;
  }
  v291 = 0;
  v385 = 0LL;
  v357 = 0;
  if ( v32 || (*v29 & 0x4000) != 0 )
  {
    v33 = v276;
    v34 = v273;
    v35 = BasepOpenRestartableFile(
            *v273,
            SourceString,
            *v29,
            (__int64)v276,
            v274,
            (__int64)a12,
            v419,
            a14,
            (__int64)&v305);
    OverlappedResult = v35;
    if ( v35 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v273) )
        *v324 = 61440;
      v282 = 2;
      goto LABEL_895;
    }
    if ( !v35 )
    {
LABEL_895:
      v118 = hFile;
      goto LABEL_896;
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    v307 = 0x1000000;
    v101 = 0x8000;
LABEL_344:
    LOBYTE(v54) = BytesReturned;
    goto LABEL_345;
  }
  *v29 &= ~0x4000u;
  v36 = *v29;
  v37 = dword_1802337F0;
  if ( v281 )
    v37 = 32;
  dword_1802337F0 = v37;
  v291 = 0;
  if ( (v27 & 0x10) != 0 )
  {
    v38 = 16417;
  }
  else
  {
    v38 = v37 | 0x44;
    v295 = v38;
    v291 = v38;
    if ( (v36 & 0x11000) == 0 )
      goto LABEL_42;
    v38 |= 8u;
  }
  v291 = v38;
  v295 = v38;
LABEL_42:
  if ( (v36 & 0x140) != 0 )
  {
    v38 |= 0x4000u;
    v295 = v38;
    v291 = v38;
  }
  if ( (v27 & 0x10) != 0 )
    v39 = !(v36 & 1) + 2;
  else
    v39 = (v36 & 1) != 0 ? 2 : 5;
  v299 = v39;
  v40 = -1072365440;
  v292 = -1072365440;
  v298 = -1072365440;
  if ( (v27 & 0x10) != 0 )
  {
    v40 = -2146106989;
    v292 = -2146106989;
    v298 = -2146106989;
  }
  v41 = v297;
  if ( (v36 & 0x2010) != 0 )
    v41 = 1;
  v297 = v41;
  if ( (v36 & 0x2040) != 0 )
  {
    v40 |= 0x80000u;
    v292 = v40;
    v298 = v40;
  }
  if ( (v36 & 0x2020) != 0 )
  {
    v307 = 0x1000000;
    if ( (v322 & 0x1000000) != 0 )
    {
      v40 |= 0x1000000u;
      v292 = v40;
      v298 = v40;
    }
  }
  else
  {
    v307 = 0x1000000;
  }
  v304 = -1;
  v42 = -1;
  if ( (v36 & 0x800000) != 0 )
    v42 = -16385;
  v277 = v42;
  v304 = v42;
  if ( a14 )
  {
    v38 |= 0x200000u;
    v295 = v38;
    v291 = v38;
    v40 = v40 & 0x7FFEFFFF | 0x80000000;
    v292 = v40;
    v298 = v40;
    v39 = !(v36 & 1) + 2;
    v299 = v39;
    v297 = 1;
  }
  v328 = v38;
  v371 = v39;
  v43 = SourceString;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v272 = inited;
  if ( inited < 0 )
    goto LABEL_62;
  v344 = v43[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v46 = RtlDosPathNameToNtPathName_U_WithStatus(v43, &NtFileName, 0LL, 0LL);
  if ( v46 < 0 )
  {
    if ( v46 == -1073741801 || v46 == -1073741670 )
    {
LABEL_69:
      BaseSetLastNTError((unsigned int)v46);
      goto LABEL_70;
    }
    v47 = 3;
    goto LABEL_68;
  }
  v364 = (__int64)NtFileName.Buffer;
  v368 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v421 = 257;
  v420[1] = 2;
  v420[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v420;
  EaBuffer = 0LL;
  P = 0LL;
  Information = 0;
  Length = 0;
  v272 = NtQueryInformationFile(*v273, &v337, &v373, 4u, FileEaInformation);
  if ( v272 >= 0 )
  {
    v50 = v373;
    if ( v373 )
    {
      Length = v373;
      do
      {
        Length = 2 * v50;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v50);
        EaBuffer = Heap;
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(3221225495LL);
          v34 = v273;
LABEL_81:
          v24 = v301;
          v25 = *(char **)lDistanceToMove;
          goto LABEL_894;
        }
        v50 = Length;
        v52 = NtQueryEaFile(*v273, &v337, Heap, Length, 0, 0LL, 0, 0LL, 1u);
        v272 = v52;
        if ( v52 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          EaBuffer = 0LL;
          P = 0LL;
          v337.Information = 0LL;
          v50 = Length;
          v52 = v272;
        }
      }
      while ( v52 == -2147483643 || v52 == -1073741789 );
      Information = v337.Information;
      Length = v337.Information;
      v25 = *(char **)lDistanceToMove;
      v24 = v301;
      v364 = (__int64)v368;
      BytesReturned = v318;
      v281 = v320;
      v39 = v299;
      v40 = v298;
      v292 = v298;
      LOWORD(v42) = v304;
      v277 = v304;
    }
    else
    {
      LOWORD(v42) = v277;
    }
  }
  v53 = v40;
  DesiredAccess = v40;
  v293 = v40;
  ShareAccess = 0;
  v385 = EaBuffer;
  v357 = Information;
  v54 = BytesReturned & 0xFFFFEFFF;
  BytesReturned = v54;
  v318 = v54;
  v55 = 0x4000LL;
  if ( (v54 & 0x4010) == 0x4000 && (v42 & 0x4000) != 0 && (v39 == 2 || v39 == 5) )
  {
    if ( v39 == 2 )
      v56 = 1;
    else
      v56 = 2;
    v272 = 0;
    v277 &= ~1u;
    v304 = v277;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v57 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v56, v54 & v277 & 0x5AFFB7, 0LL);
      v58 = v57;
      if ( v57 == 6007 )
      {
        if ( (*v294 & 0x1000000) != 0 )
          BasepTransferEncryption(0LL, 0LL, v54, j, 0);
        else
          v317 = 1;
        goto LABEL_109;
      }
      v59 = 6023;
      if ( v57 == 6023 )
      {
LABEL_96:
        RtlSetLastWin32Error(v59);
        goto LABEL_893;
      }
    }
    else
    {
      v58 = 50;
    }
    if ( v58 )
    {
      v315 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v315, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v315 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v277 &= ~0x4000u;
          v304 = v277;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v61 = EncryptedFileVersion;
      else
        v61 = v58;
      goto LABEL_110;
    }
LABEL_109:
    v39 = 1;
    v299 = 1;
    v61 = 0;
LABEL_110:
    RtlSetLastWin32Error(v61);
  }
  if ( !v317 )
  {
    if ( !(unsigned __int8)IsGetEnterpriseActionForCopyPresent(v55, v48, v49, 0LL) )
      goto LABEL_124;
    ChangeStamp = 0;
    Buffer = 0;
    BufferSize = 4;
    StateName = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
    v372 = 0;
    v62 = 0;
    v342 = 0;
    v63 = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferSize);
    v372 = v63;
    if ( v63 >= 0 && BufferSize == 4 && Buffer < 4 )
    {
      if ( ChangeStamp )
        v62 = Buffer;
      v342 = v62;
    }
    v64 = RtlNtStatusToDosError(v63);
    v65 = v64 < 0;
    if ( v64 > 0 )
      v65 = 1;
    if ( !v65 && v62 )
      v66 = 1;
    else
LABEL_124:
      v66 = 0;
    v356 = v66;
    if ( v66 )
    {
      if ( v39 == 5 )
      {
        v327 = 1;
        CreateDisposition = 5;
        v39 = 1;
        v299 = 1;
      }
      else
      {
        v67 = v326;
        if ( v39 == 2 )
          v67 = 0;
        v326 = v67;
      }
    }
  }
  Buffer = v358;
  v315 = v359;
  while ( 2 )
  {
    v68 = ShareAccess;
LABEL_133:
    while ( 2 )
    {
      v69 = v277;
      while ( 1 )
      {
        if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          goto LABEL_259;
        v290 = (v38 >> 3) & 1;
        v342 = v54 & v69;
        v70 = v54 & v69 & 0x5AFFB7;
        v53 |= 1u;
        v71 = NtCreateFile(
                &FileHandle,
                v53,
                &ObjectAttributes,
                &v337,
                AllocationSize,
                v70,
                v68,
                v39,
                v38,
                EaBuffer,
                Information);
        v72 = v71;
        v272 = v71;
        if ( v327 && v71 == -1073741772 )
        {
          v326 = 0;
          v327 = 0;
          v39 = CreateDisposition;
          v299 = CreateDisposition;
          v53 = DesiredAccess;
          goto LABEL_138;
        }
        if ( v71 >= 0 )
          goto LABEL_142;
        if ( v297 )
        {
          v53 = DesiredAccess;
          goto LABEL_145;
        }
        DesiredAccess &= ~0x80000000;
        v293 = DesiredAccess;
        v53 = DesiredAccess | 1;
        v72 = NtCreateFile(
                &FileHandle,
                DesiredAccess | 1,
                &ObjectAttributes,
                &v337,
                AllocationSize,
                v70,
                ShareAccess,
                v39,
                v38,
                EaBuffer,
                Information);
        v272 = v72;
        if ( v72 < 0 )
        {
          v53 = DesiredAccess;
          v72 = NtCreateFile(
                  &FileHandle,
                  DesiredAccess,
                  &ObjectAttributes,
                  &v337,
                  AllocationSize,
                  v70,
                  ShareAccess,
                  v39,
                  v38,
                  EaBuffer,
                  Information);
          v272 = v72;
        }
        else
        {
LABEL_142:
          v297 = 1;
          DesiredAccess = v53;
          v293 = v53;
        }
LABEL_145:
        if ( v72 >= 0 )
        {
          if ( v356 )
          {
            BasepGetEdpFileCopyAction(
              (int)*v273,
              (int)Str,
              BytesReturned,
              (int)FileHandle,
              v364,
              *v294,
              (__int64)&v361,
              (__int64)&v317,
              (__int64)&v338,
              &pRelatedActivityId);
            if ( v317 == 2 )
            {
              if ( !v326 )
              {
                if ( (v53 & 0x10000) != 0
                  || (NtClose(FileHandle),
                      FileHandle = (HANDLE)-1LL,
                      v272 = NtCreateFile(
                               &FileHandle,
                               v53 | 0x10000,
                               &ObjectAttributes,
                               &v337,
                               0LL,
                               v70,
                               ShareAccess,
                               1u,
                               v38,
                               0LL,
                               0),
                      v272 >= 0) )
                {
                  BaseMarkFileForDelete(FileHandle);
                }
              }
              v59 = 356;
              goto LABEL_96;
            }
            if ( v327 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v39 = CreateDisposition;
              v299 = CreateDisposition;
              v72 = NtCreateFile(
                      &FileHandle,
                      v53,
                      &ObjectAttributes,
                      &v337,
                      AllocationSize,
                      v70,
                      ShareAccess,
                      CreateDisposition,
                      v38,
                      EaBuffer,
                      Information);
              v272 = v72;
            }
          }
          if ( v72 >= 0 )
            break;
        }
        BaseSetLastNTError((unsigned int)v72);
        if ( (*v294 & 1) != 0 && v72 == -1073741771 )
        {
          v47 = 80;
LABEL_68:
          RtlSetLastWin32Error(v47);
          goto LABEL_70;
        }
        if ( v72 == -1073741638 )
        {
          v47 = 3;
          if ( v344 != 92 )
            v47 = 5;
          goto LABEL_68;
        }
        if ( *(char *)v294 < 0 && v72 == -1073741565 && (*v294 & 1) == 0 )
        {
          v46 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v337, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
          v272 = v46;
          if ( v46 < 0 )
            goto LABEL_69;
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          goto LABEL_217;
        }
        if ( GetLastError() == 32 || GetLastError() == 5 )
        {
          v68 = ShareAccess;
          if ( (ShareAccess & 3) != 3 )
          {
            v68 = 3;
            ShareAccess = 3;
            goto LABEL_218;
          }
          if ( (v53 & 0x10000) != 0 )
          {
            v53 &= ~0x10000u;
            DesiredAccess = v53;
            v293 = v53;
            goto LABEL_218;
          }
        }
        if ( EaBuffer && GetLastError() == 282 )
        {
          v360 = 1;
          EaBuffer = 0LL;
          v385 = 0LL;
          Information = 0;
          v357 = 0;
          v53 = v292;
          DesiredAccess = v292;
          v293 = v292;
          goto LABEL_176;
        }
        if ( (GetLastError() == 1314 || GetLastError() == 5) && (v53 & 0x1000000) != 0 )
        {
          v53 &= ~0x1000000u;
          goto LABEL_216;
        }
        if ( GetLastError() == 5 && (v53 & 0xC0000) != 0 )
        {
          if ( (v53 & 0x40000) != 0 )
          {
            v53 &= ~0x40000u;
            goto LABEL_187;
          }
          if ( (v53 & 0x80000) != 0 )
          {
            v293 = v53 & 0xFFF7FFFF;
            v53 = v292 & 0x40000 | v53 & 0xFFF7FFFF;
LABEL_187:
            v293 = v53;
            DesiredAccess = v53;
          }
LABEL_176:
          v68 = 0;
          ShareAccess = 0;
          v54 = BytesReturned;
          goto LABEL_133;
        }
        if ( _bittest((const signed __int32 *)&v342, 0xEu) )
        {
          v69 = v277 & 0xFFFFBFFF;
          v277 = v69;
          v304 = v69;
          v38 = v328;
          v295 = v328;
          v291 = v328;
          v53 = v292;
          DesiredAccess = v292;
          v293 = v292;
          v68 = 0;
          ShareAccess = 0;
          v54 = BytesReturned;
        }
        else
        {
          v54 = BytesReturned;
          if ( (BytesReturned & 0x110) == 0x110 && (v277 & 0x100) != 0 )
          {
            v69 = v277 & 0xFFFFFEFF;
            v277 = v69;
            v304 = v69;
            v38 = v328;
            v295 = v328;
            v291 = v328;
            v53 = v292;
            DesiredAccess = v292;
            v293 = v292;
            v68 = 0;
            ShareAccess = 0;
          }
          else
          {
            if ( GetLastError() != 87 && GetLastError() != 183 )
              goto LABEL_977;
            if ( (v54 & 0x10) == 0 )
              goto LABEL_70;
            if ( v39 != 3 )
            {
LABEL_977:
              if ( (v54 & 0x10) != 0 )
              {
                v73 = v292;
                if ( ((unsigned __int8)v292 & (unsigned __int8)v53 & 2) != 0 )
                {
                  v292 &= ~2u;
                  v298 = v73 & 0xFFFFFFFD;
                  v53 = v73 & 0xFFFFFFFD;
                  DesiredAccess = v73 & 0xFFFFFFFD;
                  v293 = v73 & 0xFFFFFFFD;
                  v39 = v371;
                  v299 = v371;
                  v38 = v328;
                  v295 = v328;
                  v291 = v328;
                  goto LABEL_176;
                }
              }
LABEL_70:
              FileHandle = (HANDLE)-1LL;
              goto LABEL_893;
            }
            v39 = 1;
            v299 = 1;
            v69 = -1;
            v277 = -1;
            v304 = -1;
            v38 = v328;
            v295 = v328;
            v291 = v328;
            v53 = v292;
            DesiredAccess = v292;
            v293 = v292;
            v68 = 0;
            ShareAccess = 0;
          }
        }
      }
      v74 = BytesReturned & 0x10;
      if ( (BytesReturned & 0x10) == 0 || v39 != 1 || (v53 & 2) == 0 || (v38 & 1) == 0 )
      {
        if ( (BytesReturned & 0x10) == 0 || v39 != 3 )
          goto LABEL_219;
        v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v444, 0x28u, FileBasicInformation);
        v272 = v76;
        if ( v76 < 0 )
          goto LABEL_212;
        if ( (v444[32] & 0x10) != 0 )
          goto LABEL_219;
        BaseMarkFileForDelete(FileHandle);
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v39 = 2;
        v299 = 2;
        v53 &= ~2u;
LABEL_216:
        DesiredAccess = v53;
        v293 = v53;
LABEL_217:
        v68 = ShareAccess;
LABEL_218:
        v54 = BytesReturned;
        continue;
      }
      break;
    }
    v38 &= ~1u;
    v295 = v38;
    v291 = v38;
    NtClose(FileHandle);
    v75 = ShareAccess;
    v272 = NtCreateFile(
             &FileHandle,
             v53,
             &ObjectAttributes,
             &v337,
             AllocationSize,
             v70,
             ShareAccess,
             1u,
             v38,
             EaBuffer,
             Information);
    if ( v272 < 0 )
    {
      v38 |= 1u;
      v295 = v38;
      v291 = v38;
      inited = NtCreateFile(
                 &FileHandle,
                 v53,
                 &ObjectAttributes,
                 &v337,
                 AllocationSize,
                 v70,
                 v75,
                 1u,
                 v38,
                 EaBuffer,
                 Information);
      v272 = inited;
      if ( inited < 0 )
      {
        FileHandle = (HANDLE)-1LL;
LABEL_62:
        v45 = (unsigned int)inited;
        goto LABEL_63;
      }
    }
LABEL_219:
    v76 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    v272 = v76;
    if ( v76 < 0 )
      goto LABEL_212;
    v80 = (v405 & 0x10) != 0 && (v405 & 0x1000) == 0;
    Buffer = v80;
    v358 = v80;
    v81 = v405 & 0x10000;
    v82 = (_QWORD *)v274;
    if ( v80 && *(__int64 *)v274 > 0x800000 )
      LODWORD(v305) = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle, v78, v79, 0LL);
    else
      LODWORD(v305) = 0;
    if ( v81 )
    {
      v83 = BasepAllowProduceDirtyPagesOnCsvFs(*v82, v78, v79, 0LL);
      v84 = v315;
      if ( !v83 )
        v84 = 1;
      v315 = v84;
      v359 = v84;
    }
    else
    {
      v84 = v315;
    }
    if ( v343 || (v38 & 8) != 0 )
      goto LABEL_255;
    v330 = Buffer == 0;
    if ( Buffer )
    {
      if ( (v38 & 0x20) == 0 )
        goto LABEL_239;
LABEL_243:
      if ( (BytesReturned & 1) != 0 && (v277 & 1) != 0 )
      {
        v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
        v272 = v76;
        if ( v76 < 0 )
          goto LABEL_212;
        v441 &= ~1u;
        v441 |= 0x80u;
        v76 = NtSetInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
        v272 = v76;
        if ( v76 < 0 )
          goto LABEL_212;
        v277 &= ~1u;
        v304 = v277;
      }
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      if ( (_DWORD)v305 || v84 )
      {
        v38 |= 8u;
        v291 = v38;
      }
      v39 = v74 != 0 ? 1 : 3;
      v299 = v39;
      if ( Buffer )
      {
        v38 &= ~0x20u;
        dword_1802337F0 = 0;
      }
      else
      {
        v38 |= 0x20u;
        dword_1802337F0 = 32;
      }
      v291 = v38;
      v295 = v38;
LABEL_138:
      v54 = BytesReturned;
      continue;
    }
    break;
  }
  if ( (v38 & 0x20) == 0 )
    goto LABEL_243;
LABEL_239:
  if ( (_DWORD)v305 || v84 )
    goto LABEL_243;
  if ( Buffer )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_255:
  v54 = BytesReturned;
  if ( (BytesReturned & 1) != 0 && (v277 & 1) == 0 )
  {
    v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v442, 0x28u, FileBasicInformation);
    v272 = v76;
    v77 = FileHandle;
    if ( v76 < 0 )
      goto LABEL_213;
    v443 |= 1u;
    v76 = NtSetInformationFile(FileHandle, &IoStatusBlock, v442, 0x28u, FileBasicInformation);
    v272 = v76;
    if ( v76 < 0 )
      goto LABEL_212;
  }
LABEL_259:
  if ( v360 && (*(_BYTE *)v294 & 0x10) != 0 )
  {
    v34 = v273;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 282;
      *(_QWORD *)(v24 + 64) = 0LL;
      *(_QWORD *)(v24 + 32) = *v34;
      *(_QWORD *)(v24 + 40) = -1LL;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v24) )
    {
      if ( BasepIsCopyCancelled(v24) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_894;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v86 = EventW;
    if ( !EventW )
      goto LABEL_893;
    v87 = CopyReparsePoint(*v273, FileHandle, EventW);
    CloseHandle(v86);
    if ( !v87 )
    {
      if ( (*(_BYTE *)v294 & 1) != 0 )
      {
        v309[0] = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v309, 1u, FileDispositionInformation);
      }
      *v388 = FileHandle;
LABEL_893:
      v34 = v273;
      goto LABEL_894;
    }
  }
  v88 = v365;
  *v365 = 0;
  j = 0;
  memset_0(v452, 0, 0x218uLL);
  memset_0(v454, 0, 0x218uLL);
  v272 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v454, 0x218u, FileFsAttributeInformation);
  if ( v272 >= 0 )
    *v88 = v454[0];
  v272 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v435, 0x28u, FileBasicInformation);
  v89 = j;
  if ( v272 >= 0 )
    v89 = v436;
  j = v89;
  v76 = NtQueryVolumeInformationFile(*v273, &IoStatusBlock, v452, 0x218u, FileFsAttributeInformation);
  v272 = v76;
  if ( v76 < 0 )
    goto LABEL_212;
  v352 = 1;
  v90 = SourceString;
  if ( (v452[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v353 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v273,
                            v322,
                            (__int64)SourceString,
                            FileHandle,
                            v53,
                            a16,
                            v24,
                            *v88,
                            &v353,
                            0) )
      {
        if ( v353 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v24 )
          {
            v91 = *(_DWORD **)(v24 + 112);
            if ( v91 )
              *v91 = 1;
          }
        }
        goto LABEL_893;
      }
    }
  }
  if ( (*v294 & 0x10) != 0 )
  {
    v362 = 0;
    v92 = j;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v94 = 0;
    v362 = 0;
    v95 = (v92 & 0x800) != 0;
    v96 = v338;
    v97 = v361;
    while ( v94 < 2 )
    {
      if ( v95 )
      {
        v95 = 0;
        v98 = BasepCopyCompression(*v273, FileHandle, BytesReturned, (unsigned int)j, *v365, *v294, EventA, &v301);
        OverlappedResult = v98;
      }
      else
      {
        v95 = 1;
        v98 = BasepCopyEncryptionIfNeeded(
                *v273,
                SourceString,
                &FileHandle,
                &ObjectAttributes,
                DesiredAccess,
                ShareAccess,
                v295,
                BytesReturned,
                v277,
                &j,
                *v365,
                *v294,
                v317,
                v97,
                v96,
                &v301,
                Buffer,
                &pRelatedActivityId);
        OverlappedResult = v98;
        v24 = v301;
      }
      if ( !v98 )
      {
        CloseHandle(EventA);
        goto LABEL_893;
      }
      v362 = ++v94;
    }
    CloseHandle(EventA);
    v54 = BytesReturned;
  }
  else
  {
    EaLength = *v88;
    v34 = v273;
    OverlappedResult = BasepCopyEncryptionIfNeeded(
                         *v273,
                         v90,
                         &FileHandle,
                         &ObjectAttributes,
                         v53,
                         ShareAccess,
                         v38,
                         v54,
                         v277,
                         &j,
                         EaLength,
                         *v294,
                         v317,
                         v361,
                         v338,
                         &v301,
                         Buffer,
                         &pRelatedActivityId);
    v24 = v301;
    if ( !OverlappedResult )
      goto LABEL_894;
  }
  v99 = CreateEventA(0LL, 0, 0, 0LL);
  v100 = FileHandle;
  v101 = 0x8000;
  if ( (v54 & 0x8000) != 0 && (*v365 & 0x4000000) != 0 && (j & 0x8000) == 0 )
  {
    Status = NtFsControlFile(*v273, v99, 0LL, 0LL, &v413, 0x9027Cu, 0LL, 0, OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v99, 0xFFFFFFFF, 0);
      Status = v413.Status;
    }
    if ( Status >= 0 )
    {
      InputBuffer[0] = OutputBuffer[0];
      InputBuffer[1] = v434;
      if ( NtFsControlFile(v100, v99, 0LL, 0LL, &v413, 0x9C280u, InputBuffer, 8u, 0LL, 0) == 259 )
        WaitForSingleObjectEx(v99, 0xFFFFFFFF, 0);
    }
  }
  CloseHandle(v99);
  v103 = v54 & 0x10;
  if ( (v54 & 0x10) == 0 || (*v294 & 0x200) == 0 )
    goto LABEL_326;
  v104 = 4096;
  v370 = 4096;
  while ( 2 )
  {
    v105 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v104);
    v106 = v105;
    if ( !v105 )
    {
      v109 = 3221225495LL;
      goto LABEL_320;
    }
    v107 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v105, v104, FileStreamInformation);
    v272 = v107;
    if ( v107 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v106);
      v104 *= 2;
      v370 = v104;
      goto LABEL_313;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v106);
LABEL_313:
      v107 = v272;
      v106 = 0LL;
    }
    if ( v107 == -2147483643 || v107 == -1073741789 )
      continue;
    break;
  }
  if ( v106 )
  {
    v108 = v106;
    for ( i = v106; ; i = v108 )
    {
      v407[0] = *((_WORD *)v108 + 2);
      v407[1] = v407[0];
      v408 = v108 + 6;
      v416.Length = 48;
      v416.RootDirectory = FileHandle;
      v416.Attributes = 64;
      v416.ObjectName = (PUNICODE_STRING)v407;
      *(_OWORD *)&v416.SecurityDescriptor = 0LL;
      v272 = NtCreateFile(&Handle, 0x110000u, &v416, &v337, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
      if ( v272 < 0 )
        break;
      NtClose(Handle);
      if ( !*v108 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v106);
        v25 = *(char **)lDistanceToMove;
        v24 = v301;
        v54 = v318;
        BytesReturned = v318;
        v281 = v320;
        goto LABEL_326;
      }
      v108 = (unsigned int *)((char *)v108 + *v108);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v106);
    BaseMarkFileForDelete(FileHandle);
    v109 = (unsigned int)v272;
LABEL_320:
    BaseSetLastNTError(v109);
    v25 = *(char **)lDistanceToMove;
    v24 = v301;
    goto LABEL_893;
  }
  v25 = *(char **)lDistanceToMove;
  v24 = v301;
  v54 = v318;
  BytesReturned = v318;
  v281 = v320;
LABEL_326:
  if ( v54 != j && v103 || (v54 & 0xFFFF0000) != 0 && (v54 & 0xFFFF0000) != (j & 0xFFFF0000) )
  {
    v110 = v54 & 0x10;
    if ( v110 )
      v111 = BytesReturned | j;
    else
      v111 = BytesReturned & 0xFFFF0000 | j;
    for ( j = v111; ; j &= ~0x100u )
    {
      memset_0(v435, 0, 0x28uLL);
      v436 = v111;
      v112 = NtSetInformationFile(FileHandle, &IoStatusBlock, v435, 0x28u, FileBasicInformation);
      v272 = v112;
      if ( v112 >= 0 )
        break;
      if ( (j & 0x100) == 0 || !v110 )
      {
        BaseMarkFileForDelete(FileHandle);
        goto LABEL_339;
      }
      v111 = j & 0xFFFFFEFF;
    }
    j = 0;
    v76 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v435, 0x28u, FileBasicInformation);
    v272 = v76;
    if ( v76 >= 0 )
    {
      j = v436;
      v29 = v294;
      goto LABEL_344;
    }
LABEL_212:
    v77 = FileHandle;
LABEL_213:
    BaseMarkFileForDelete(v77);
    v45 = (unsigned int)v76;
LABEL_63:
    BaseSetLastNTError(v45);
    goto LABEL_893;
  }
  v29 = v294;
LABEL_345:
  if ( (v54 & 0x10) != 0 || (*v29 & 0x100000) != 0 )
  {
    v333 = 1;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 48) = 4;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v24 + 64) = 0LL;
      v34 = v273;
      *(_QWORD *)(v24 + 32) = *v273;
      *(_QWORD *)(v24 + 40) = FileHandle;
    }
    else
    {
      v34 = v273;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v24) || BasepIsCopyCancelled(v24) )
    {
      v282 = 0;
      if ( BasepIsCopyCancelled(v24) )
        BaseMarkFileForDelete(FileHandle);
    }
    else
    {
LABEL_352:
      v282 = 1;
    }
LABEL_894:
    v33 = v276;
    goto LABEL_895;
  }
LABEL_407:
  if ( !v384 || (unsigned int)BasepRemoteFile(*v273) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v123 = v281;
  }
  else
  {
    *v29 &= ~2u;
    v123 = 0;
    v281 = 0;
    *(_WORD *)v276 = 19139;
  }
  v118 = hFile;
  if ( hFile || v290 )
  {
    v124 = NtQueryVolumeInformationFile(*v273, &IoStatusBlock, v431, 0x18u, FileFsSizeInformation);
    v272 = v124;
    if ( v124 < 0
      || (v308 = v432,
          v124 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v431, 0x18u, FileFsSizeInformation),
          v272 = v124,
          v124 < 0) )
    {
      if ( !v118 && !v123 && (*v294 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v120 = (unsigned int)v124;
      goto LABEL_387;
    }
    v125 = v308;
    if ( v432 > v308 )
      v125 = v432;
    v308 = v125;
  }
  v126 = 1;
  if ( v290 )
    v126 = v308;
  Information = v126;
  v127 = BasepQueryDeviceCharacteristics(FileHandle, &v332);
  if ( !(unsigned int)BasepQueryDeviceCharacteristics(*v273, &v331)
    || (v331 & 0x10) == 0 && (v331 & 0x10000) == 0
    || !v127
    || (v332 & 0x10) == 0 && (v332 & 0x10000) == 0 )
  {
    goto LABEL_439;
  }
  v128 = v331 & v332;
  if ( ((unsigned __int8)v331 & (unsigned __int8)v332 & 0x10) != 0 )
    v319 = BasepCheckCopyChunkFile(*v273, FileHandle, (BOOL)bAlertable);
  if ( !v319 )
  {
    v129 = (v128 & 0x10000) != 0;
    v130 = v273;
    if ( v129 )
    {
      v319 = BasepCsvCheckCopyChunkFile(*v273, FileHandle, bAlertable);
      v131 = v310;
      if ( v319 )
        v131 = 1;
      v310 = v131;
    }
  }
  else
  {
LABEL_439:
    v130 = v273;
  }
  v322 = v310;
  if ( !v123 || !*((_QWORD *)v276 + 5) )
  {
    if ( *(_QWORD *)v274 )
    {
      v313 = v290 ? (*(_QWORD *)v274 + v308 - 1LL) & ~(v308 - 1LL) : *(_QWORD *)v274;
      v272 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v313, 8u, FileEndOfFileInformation);
      if ( v272 == -1073741697 )
      {
        BaseSetLastNTError(3221225599LL);
        if ( (*v294 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        CloseHandle(FileHandle);
        goto LABEL_70;
      }
    }
  }
  v132 = v294;
  if ( (*v294 & 0x4000) != 0 )
    v25 = (char *)*((_QWORD *)v276 + 5);
  else
    v25 = 0LL;
  *(_QWORD *)lDistanceToMove = v25;
  v333 = 1;
  if ( v24 )
  {
    *(_DWORD *)(v24 + 20) = 1;
    *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v24 + 56) = *(_QWORD *)v274;
    *(_QWORD *)(v24 + 64) = v25;
    *(_QWORD *)(v24 + 32) = *v130;
    *(_QWORD *)(v24 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v24) || BasepIsCopyCancelled(v24) )
    {
      IsCopyCancelled = BasepIsCopyCancelled(v24);
      v118 = hFile;
      if ( IsCopyCancelled )
      {
        v134 = FileHandle;
        if ( hFile )
          v134 = hFile;
        BaseMarkFileForDelete(v134);
      }
      goto LABEL_460;
    }
    v132 = v294;
  }
  v135 = (char **)v274;
  if ( !*(_QWORD *)v274 )
  {
    v282 = 1;
    goto LABEL_464;
  }
  if ( v123 || (*v132 & 0x4000) != 0 )
  {
    v136 = v276;
    v137 = v273;
    SetFilePointer(*v273, *((_DWORD *)v276 + 10), (PLONG)v276 + 11, 0);
    SetFilePointer(FileHandle, v136[10], v136 + 11, 0);
    *(_QWORD *)lDistanceToMove = *((_QWORD *)v136 + 5);
  }
  else
  {
    v137 = v273;
  }
  if ( v350 )
  {
    BasepRemoteFile(FileHandle);
    BasepRemoteFile(*v137);
    v138 = PrivCopyOffloadCapable(*v137, FileHandle, (__int64)&v335);
    v329 = v138 != 0 ? v329 : 0;
  }
  v139 = v329;
  v140 = v281;
  if ( v281 )
  {
    v34 = v273;
    v154 = BasepRemoteFile(*v273);
    v145 = v324;
    if ( v154 )
      *v324 = 61440;
    v153 = *v145;
  }
  else
  {
    v141 = 0;
    v383 = 0;
    v142 = BasepRemoteFile(*v137);
    v143 = BasepRemoteFile(FileHandle);
    if ( v142 && (unsigned int)BasepRemoteIsSMBv1(*v273) || v143 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v141 = 1;
      v383 = 1;
    }
    if ( (_DWORD)v305 )
      BasepCopyGetSMBCAChunkInfo(v324, &v289);
    else
      BasepCopyGetChunkInfo(v324, &v289);
    if ( *v324 )
    {
      v145 = v324;
    }
    else
    {
      v144 = *(_QWORD *)v274;
      Handle = *(HANDLE *)v274;
      if ( v141 )
        goto LABEL_498;
      if ( (_DWORD)v305 )
      {
        v101 = 0x800000;
        goto LABEL_498;
      }
      if ( v144 > 0x80000 )
      {
        if ( v144 <= 0x200000 )
        {
          v101 = 0x40000;
          goto LABEL_498;
        }
        if ( v144 <= 0x800000 )
        {
          v101 = 0x80000;
          goto LABEL_498;
        }
        if ( v144 > 0x40000000 && v290 && (unsigned int)BasepCopyIsServerSku() )
        {
          v101 = 0x2000000;
          goto LABEL_498;
        }
        NumberOfBytesTransferred = 0x100000;
        v101 = 0x100000;
      }
      else
      {
        v101 = 0x20000;
        if ( v144 < 0x20000 )
          v101 = v144;
LABEL_498:
        NumberOfBytesTransferred = v101;
      }
      v145 = v324;
      *v324 = v101;
    }
    LODWORD(v146) = v289;
    if ( v289 )
      goto LABEL_515;
    if ( v141 )
    {
      LODWORD(v146) = 16;
      goto LABEL_505;
    }
    if ( (_DWORD)v305 && *v145 >= 0x800000 )
    {
      LODWORD(v146) = 2;
LABEL_505:
      v289 = v146;
LABEL_515:
      v135 = (char **)v274;
    }
    else
    {
      v135 = (char **)v274;
      if ( *v145 < 0x2000000 )
      {
        if ( *(_QWORD *)v274 <= (__int64)(7 * *v145) )
        {
          v146 = (*v145 + *(_QWORD *)v274 - 1LL) / *v145;
          v289 = v146;
          goto LABEL_516;
        }
        LODWORD(v146) = 8;
      }
      else
      {
        LODWORD(v146) = 2;
      }
      v289 = v146;
    }
LABEL_516:
    if ( !v290 && !v142 )
    {
      if ( !v143 )
        LODWORD(v146) = 1;
      v289 = v146;
    }
    *v145 = ~(v126 - 1) & (v126 + *v145 - 1);
    v147 = 0;
    v303 = 0;
    while ( v147 < 3 )
    {
      v148 = &v459 + 2 * v147;
      v148[1] = (__int64)v148;
      *v148 = (__int64)v148;
      v303 = ++v147;
    }
    v336 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v146);
    if ( !v336 )
    {
      v118 = hFile;
      if ( !hFile && !v281 && (*v294 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(3221225495LL);
      v25 = *(char **)lDistanceToMove;
      v24 = v301;
      goto LABEL_530;
    }
    v149 = 0;
    v303 = 0;
    v25 = *(char **)lDistanceToMove;
    while ( v149 < v289 )
    {
      v150 = (char *)v336 + 80 * v149;
      v345 = v150;
      v151 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v150 + 9) = v151;
      if ( !v151 )
      {
        v118 = hFile;
        if ( !hFile && !v281 && (*v294 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(3221225495LL);
        v24 = v301;
        goto LABEL_388;
      }
      *((_DWORD *)v150 + 5) = v149;
      *((_QWORD *)v150 + 3) = &v25[v149 * *v145];
      *((_DWORD *)v150 + 10) = *v145;
      *((_DWORD *)v150 + 4) = 0;
      v152 = v460;
      if ( *(__int64 **)v460 != &v459 )
        __fastfail(3u);
      *(_QWORD *)v150 = &v459;
      *((_QWORD *)v150 + 1) = v152;
      *(_QWORD *)v152 = v150;
      v460 = v150;
      v303 = ++v149;
    }
    v153 = v289 * *v145;
    v140 = v281;
    v34 = v273;
  }
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v153);
  if ( !lpBuffer )
  {
    v118 = hFile;
    if ( !hFile && !v140 && (*v294 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(3221225495LL);
    v25 = *(char **)lDistanceToMove;
    v24 = v301;
    goto LABEL_389;
  }
  v24 = v301;
  v25 = *(char **)lDistanceToMove;
  if ( v301 )
  {
    v155 = *(_QWORD *)lDistanceToMove % (__int64)*v145;
    *(_QWORD *)(v301 + 96) = *(_QWORD *)lDistanceToMove / (__int64)*v145;
  }
  if ( v319 || v139 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
      v118 = hFile;
      if ( !hFile && !v140 && (*v294 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v156 = 3221225495LL;
LABEL_562:
      BaseSetLastNTError(v156);
      goto LABEL_389;
    }
    if ( !v139 )
      goto LABEL_648;
    v135 = (char **)v274;
    v157 = *(_QWORD *)v274 == (_QWORD)v25;
    if ( *(_QWORD *)v274 < (__int64)v25 )
      goto LABEL_648;
    v158 = v25;
    v159 = 0;
    v339 = 0;
    if ( v157 )
      goto LABEL_566;
    v160 = 1;
    if ( v24 )
    {
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v24 + 32) = *v34;
      *(_QWORD *)(v24 + 40) = FileHandle;
    }
    while ( 2 )
    {
      v427[0] = 32LL;
      v427[1] = 0LL;
      v427[2] = v25;
      v427[3] = (*v135 - v25 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      v161 = NtFsControlFile(*v34, ApcContext.hEvent, 0LL, &ApcContext, &v337, 0x94264u, v427, 0x20u, &v456, 0x210u);
      v272 = v161;
      if ( v161 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v161 >= 0 )
        v161 = v337.Status;
      v272 = v161;
      PrivCopyOffloadStatus(1LL, (unsigned int)v161, v335);
      if ( v161 >= 0 && v456 == 528 )
      {
        v162 = v457;
        if ( !v457 )
          goto LABEL_352;
LABEL_577:
        v163 = v25;
        Handle = v25;
        *(_QWORD *)InputBufferLength = 544LL;
        v448 = v25;
        v164 = (unsigned __int64)&v158[v162 - v25];
        v449 = v164;
        if ( v164 > 0x10000000 )
          v164 = 0x10000000LL;
        v449 = v164;
        v450 = (char *)(v25 - v158);
        v165 = &v451;
        v166 = &v458;
        v167 = 4LL;
        do
        {
          *(_OWORD *)v165 = *(_OWORD *)v166;
          *((_OWORD *)v165 + 1) = *((_OWORD *)v166 + 1);
          *((_OWORD *)v165 + 2) = *((_OWORD *)v166 + 2);
          *((_OWORD *)v165 + 3) = *((_OWORD *)v166 + 3);
          *((_OWORD *)v165 + 4) = *((_OWORD *)v166 + 4);
          *((_OWORD *)v165 + 5) = *((_OWORD *)v166 + 5);
          *((_OWORD *)v165 + 6) = *((_OWORD *)v166 + 6);
          v165 += 128;
          *((_OWORD *)v165 - 1) = *((_OWORD *)v166 + 7);
          v166 += 128;
          --v167;
        }
        while ( v167 );
        if ( v24 )
        {
          *(_DWORD *)(v24 + 48) = 3;
          *(_QWORD *)(v24 + 64) = v25;
          *(_QWORD *)(v24 + 72) = v449;
          *(_QWORD *)(v24 + 80) = *(_QWORD *)(v24 + 96);
          *(_DWORD *)(v24 + 88) |= 1u;
          v135 = (char **)v274;
          v168 = *(_QWORD *)v274 - (_QWORD)v25;
          if ( *(_QWORD *)(v24 + 72) > v168 )
            *(_QWORD *)(v24 + 72) = v168;
          if ( HIDWORD(v305) && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
          {
            v169 = BasepIsCopyCancelled(v24);
            v118 = hFile;
            if ( v169 && !hFile )
              BaseMarkFileForDelete(FileHandle);
            BaseSetLastNTError(3221226048LL);
            goto LABEL_530;
          }
          HIDWORD(v305) = 0;
        }
        v170 = NtFsControlFile(
                 FileHandle,
                 ApcContext.hEvent,
                 0LL,
                 &ApcContext,
                 &v337,
                 0x98268u,
                 InputBufferLength,
                 InputBufferLength[0],
                 v424,
                 0x10u);
        v272 = v170;
        if ( v170 == 259 )
          WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
        if ( v170 >= 0 )
          v170 = v337.Status;
        v272 = v170;
        PrivCopyOffloadStatus(2LL, (unsigned int)v170, v335);
        if ( v170 < 0 )
        {
          v159 = v160;
          v339 = v160;
          if ( v160 && v170 == -1073740699 && !v25 )
            PrivCopyOffloadStatus(2LL, 3221226596LL, v335);
LABEL_632:
          if ( v159 )
            goto LABEL_642;
          v158 = v25;
          v135 = (char **)v274;
          v34 = v273;
          if ( (unsigned __int64)v25 >= *(_QWORD *)v274 )
          {
            if ( (__int64)v25 >= *(_QWORD *)v274 )
            {
              if ( v290 )
              {
                v313 = *(_QWORD *)v274;
                v180 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v313, 8u, FileEndOfFileInformation);
                v272 = v180;
                if ( v180 < 0 )
                {
                  BaseSetLastNTError((unsigned int)v180);
                  v282 = 0;
                  goto LABEL_645;
                }
              }
            }
            if ( (__int64)v25 > (__int64)*v135 )
              v25 = *v135;
            *(_QWORD *)lDistanceToMove = v25;
LABEL_566:
            v282 = 1;
            v118 = hFile;
            goto LABEL_466;
          }
          v160 = 1;
          continue;
        }
        v160 = 0;
        v25 += v425;
        *(_QWORD *)lDistanceToMove = v25;
        v171 = ++v323;
        if ( v281 )
        {
          if ( (v171 & 3) == 0 && v25 )
          {
            v135 = (char **)v274;
            goto LABEL_603;
          }
          v135 = (char **)v274;
          if ( v25 == *(char **)v274 )
          {
LABEL_603:
            v172 = FileHandle;
            if ( hFile )
              v172 = hFile;
            v173 = NtFlushBuffersFile(v172, &IoStatusBlock);
            v272 = v173;
            if ( v173 < 0 )
            {
              BaseSetLastNTError((unsigned int)v173);
              v118 = hFile;
LABEL_530:
              v34 = v273;
              v33 = v276;
              goto LABEL_897;
            }
            *(_QWORD *)DistanceToMoveHigh = v25;
            v174 = (unsigned __int64)v25;
            if ( (__int64)v25 > *(_QWORD *)v274 )
              v174 = *(_QWORD *)v274;
            *(_QWORD *)DistanceToMoveHigh = v174;
            SetFilePointer(v172, 0, 0LL, 0);
            v175 = v276;
            *((_QWORD *)v276 + 5) = v174;
            v176 = BasepChecksum(v175);
            v177[13] = v176;
            OverlappedResult = WriteFile(v172, v177, 0x38u, &NumberOfBytesWritten, 0LL);
            if ( !OverlappedResult || NumberOfBytesWritten != 56 )
            {
              v135 = (char **)v274;
              goto LABEL_464;
            }
            inited = NtFlushBuffersFile(v172, &IoStatusBlock);
            v272 = inited;
            if ( inited < 0 )
              goto LABEL_62;
            SetFilePointer(v172, v174, &DistanceToMoveHigh[1], 0);
            v163 = Handle;
            goto LABEL_613;
          }
        }
        else
        {
LABEL_613:
          v135 = (char **)v274;
        }
        if ( v24 )
        {
          *(_DWORD *)(v24 + 48) = 4;
          *(_QWORD *)(v24 + 8) += v425;
          *(_QWORD *)(v24 + 64) = v25;
          *(_QWORD *)(v24 + 72) = v425;
          v178 = *v135 - v163;
          if ( v425 > v178 )
            *(_QWORD *)(v24 + 72) = v178;
          if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
          {
            v179 = BasepIsCopyCancelled(v24);
            v118 = hFile;
            if ( v179 && !hFile )
              BaseMarkFileForDelete(FileHandle);
            BaseSetLastNTError(3221226048LL);
            if ( (__int64)v25 <= (__int64)*v135 )
            {
LABEL_464:
              v118 = hFile;
            }
            else
            {
              v25 = *v135;
              *(_QWORD *)lDistanceToMove = *v135;
            }
            v34 = v273;
LABEL_466:
            v33 = v276;
            goto LABEL_897;
          }
          ++*(_QWORD *)(v24 + 96);
          HIDWORD(v305) = 1;
        }
        v162 = v457;
        if ( v25 - v158 >= (unsigned __int64)v457 )
          goto LABEL_632;
        goto LABEL_577;
      }
      break;
    }
    v339 = 1;
LABEL_642:
    if ( v24 )
      *(_DWORD *)(v24 + 88) &= ~1u;
    v272 = 0;
LABEL_645:
    if ( v335 )
    {
      PrivCopyOffloadStatus(3LL, 0LL, v335);
      v335 = 0LL;
    }
    v323 = 0;
    v34 = v273;
    SetFilePointer(*v273, (LONG)v25, &lDistanceToMove[1], 0);
    SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
    v25 = *(char **)lDistanceToMove;
  }
LABEL_648:
  v181 = v282;
  if ( !v319 )
  {
    LODWORD(v187) = NumberOfBytesTransferred;
    v200 = v273;
    goto LABEL_718;
  }
  v182 = lpInBuffer;
  if ( !lpInBuffer )
  {
    v183 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
    v182 = v183;
    lpInBuffer = v183;
    if ( !v183 )
    {
      BaseSetLastNTError(3221225495LL);
      goto LABEL_81;
    }
    memset_0(v183, 0, 0x1B8uLL);
    v25 = *(char **)lDistanceToMove;
    v24 = v301;
  }
  *(_OWORD *)v182 = *(_OWORD *)bAlertable;
  *((_QWORD *)v182 + 2) = v438;
  v184 = 0x1000000;
  v341 = 0x1000000;
  v185 = v351;
  while ( 2 )
  {
    v186 = (_QWORD *)v274;
LABEL_655:
    v187 = *v186 - (_QWORD)v25;
    if ( v187 <= v184 )
    {
      NumberOfBytesTransferred = *(_DWORD *)v186 - (_DWORD)v25;
      if ( v290 )
      {
        LODWORD(v187) = ~(Information - 1) & v187;
        NumberOfBytesTransferred = v187;
      }
    }
    else
    {
      LODWORD(v187) = v184;
      NumberOfBytesTransferred = v184;
    }
    if ( (_DWORD)v187 )
    {
      v182[6] = 0;
      v188 = v187;
      v380 = v187;
      while ( v188 )
      {
        v189 = 0x100000;
        if ( v188 < 0x100000 )
          v189 = v188;
        v182[6 * v182[6] + 12] = v189;
        v190 = &v25[v182[6] << 20];
        *(_QWORD *)&v182[6 * v182[6] + 8] = v190;
        *(_QWORD *)&v182[6 * v182[6] + 10] = v190;
        v191 = (unsigned int)v182[6];
        v188 -= v182[6 * v191 + 12];
        v380 = v188;
        v182[6] = v191 + 1;
      }
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 5;
        *(_QWORD *)(v24 + 56) = *(_QWORD *)v274;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v273;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = (unsigned int)v187;
        *(_QWORD *)(v24 + 80) = *(_QWORD *)(v24 + 96);
        if ( HIDWORD(v305) && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          v192 = BasepIsCopyCancelled(v24);
          v118 = hFile;
          if ( v192 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          OverlappedResult = 0;
LABEL_460:
          v120 = 3221226048LL;
LABEL_387:
          BaseSetLastNTError(v120);
          goto LABEL_388;
        }
        HIDWORD(v305) = 0;
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v297 != 0 ? 1328152 : 1344540,
                           v182,
                           24 * v182[6] + 32,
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
        if ( GetLastError() == 87 && !v185 )
        {
          v184 = HIDWORD(OutBuffer);
          if ( (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
          {
            v307 = HIDWORD(OutBuffer);
            v341 = HIDWORD(OutBuffer);
            v185 = 1;
            v351 = 1;
            continue;
          }
        }
        if ( !OverlappedResult )
          break;
      }
      v193 = (unsigned int)v187;
      v25 += (unsigned int)v187;
      *(_QWORD *)lDistanceToMove = v25;
      v323 = ++v181;
      if ( v281 )
      {
        if ( (v181 & 3) == 0 && v25 || (v186 = (_QWORD *)v274, v25 == *(char **)v274) )
        {
          v194 = FileHandle;
          if ( hFile )
            v194 = hFile;
          inited = NtFlushBuffersFile(v194, &IoStatusBlock);
          v272 = inited;
          if ( inited < 0 )
            goto LABEL_62;
          *(_QWORD *)v410 = v25;
          SetFilePointer(v194, 0, 0LL, 0);
          v195 = v276;
          *((_QWORD *)v276 + 5) = v25;
          v196 = BasepChecksum(v195);
          v197[13] = v196;
          OverlappedResult = WriteFile(v194, v197, 0x38u, &v379, 0LL);
          if ( !OverlappedResult || v379 != 56 )
            goto LABEL_715;
          inited = NtFlushBuffersFile(v194, &IoStatusBlock);
          v272 = inited;
          if ( inited < 0 )
            goto LABEL_62;
          SetFilePointer(v194, (LONG)v25, &v410[1], 0);
          goto LABEL_694;
        }
      }
      else
      {
LABEL_694:
        v186 = (_QWORD *)v274;
      }
      v184 = v307;
      if ( v24 )
      {
        *(_QWORD *)(v24 + 8) += v193;
        *(_QWORD *)(v24 + 56) = *v186;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        v34 = v273;
        *(_QWORD *)(v24 + 32) = *v273;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = v193;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v198 = BasepIsCopyCancelled(v24);
          v118 = hFile;
          if ( v198 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          v156 = 3221226048LL;
          goto LABEL_562;
        }
        ++*(_QWORD *)(v24 + 96);
        HIDWORD(v305) = 1;
        v184 = v307;
        continue;
      }
      goto LABEL_655;
    }
    break;
  }
  v199 = v322;
  v200 = v273;
  if ( v322 )
  {
    BasepCsvEnableDirectIO(*v273, FileHandle);
    v199 = v322;
  }
  if ( OverlappedResult )
  {
    v135 = (char **)v274;
    if ( *(char **)v274 == v25 )
    {
      v282 = 1;
      goto LABEL_464;
    }
  }
  else if ( v181 && !v199 )
  {
LABEL_710:
    v118 = hFile;
    if ( !hFile && GetLastError() != 1112 )
      goto LABEL_712;
    goto LABEL_399;
  }
  SetFilePointer(*v200, (LONG)v25, &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v25 = *(char **)lDistanceToMove;
LABEL_718:
  v201 = v281;
  if ( v281 )
  {
    v202 = v345;
  }
  else
  {
    v155 = 0LL;
    v303 = 0;
    v202 = v345;
    v203 = v324;
    while ( (unsigned int)v155 < v289 )
    {
      v202 = (char *)v336 + 80 * (unsigned int)v155;
      v345 = v202;
      *((_DWORD *)v202 + 5) = v155;
      *((_QWORD *)v202 + 3) = &v25[(unsigned int)v155 * *v203];
      *((_DWORD *)v202 + 10) = *v203;
      v155 = (unsigned int)(v155 + 1);
      v303 = v155;
    }
  }
  if ( v24 && *(_QWORD *)(v24 + 128) )
  {
    v393 = v200;
    v394 = *(_QWORD *)(v24 + 136);
    v395 = FileHandle;
    v204 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v204;
    if ( !v204 )
      goto LABEL_893;
    TpSetWait(v204, *(HANDLE *)(v24 + 128), 0LL);
  }
  if ( v201 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v288 = 10307;
      v240 = *v324;
      v341 = *v324;
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 3;
        *(_QWORD *)(v24 + 56) = *(_QWORD *)v274;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v273;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = (unsigned int)v187;
        if ( !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          v241 = BasepIsCopyCancelled(v24);
          v118 = hFile;
          if ( v241 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v24 + 104) )
            *(_DWORD *)(v24 + 104) = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(3221226048LL);
          *((_QWORD *)v202 + 1) = v202;
          *(_QWORD *)v202 = v202;
          goto LABEL_860;
        }
      }
      v242 = lpBuffer;
      v243 = ReadFile(*v273, lpBuffer, v240, &NumberOfBytesTransferred, 0LL);
      OverlappedResult = v243;
      v288 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !v243 )
        goto LABEL_890;
      v244 = NumberOfBytesTransferred;
      if ( !NumberOfBytesTransferred )
      {
LABEL_892:
        v282 = 1;
        goto LABEL_893;
      }
      if ( v24 )
        *(_DWORD *)(v24 + 48) = 4;
      if ( !WriteFile(FileHandle, v242, v244, &NumberOfBytesTransferred, 0LL) )
        goto LABEL_710;
      v187 = NumberOfBytesTransferred;
      v25 += NumberOfBytesTransferred;
      *(_QWORD *)lDistanceToMove = v25;
      v323 = ++v181;
      if ( !v281 )
        goto LABEL_877;
      if ( (v181 & 3) == 0 && v25 )
        break;
      v245 = (_QWORD *)v274;
      if ( v25 == *(char **)v274 )
        break;
LABEL_878:
      RtlEnterCriticalSection(&CriticalSection);
      v288 = 10451;
      if ( v24 )
      {
        *(_QWORD *)(v24 + 8) += v187;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v24 + 56) = *v245;
        *(_QWORD *)(v24 + 64) = v25;
        *(_QWORD *)(v24 + 32) = *v273;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 72) = v187;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          v250 = BasepIsCopyCancelled(v24);
          v118 = hFile;
          if ( v250 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          if ( *(_DWORD *)(v24 + 104) )
            *(_DWORD *)(v24 + 104) = 0;
          BaseSetLastNTError(3221226048LL);
LABEL_860:
          v288 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
LABEL_388:
          v34 = v273;
LABEL_389:
          v33 = v276;
          goto LABEL_896;
        }
        ++*(_QWORD *)(v24 + 80);
      }
      v288 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
    }
    v246 = FileHandle;
    if ( hFile )
      v246 = hFile;
    inited = NtFlushBuffersFile(v246, &IoStatusBlock);
    v272 = inited;
    if ( inited < 0 )
      goto LABEL_62;
    *(_QWORD *)v398 = v25;
    SetFilePointer(v246, 0, 0LL, 0);
    v247 = v276;
    *((_QWORD *)v276 + 5) = v25;
    v248 = BasepChecksum(v247);
    v249[13] = v248;
    OverlappedResult = WriteFile(v246, v249, 0x38u, &v378, 0LL);
    if ( !OverlappedResult || v378 != 56 )
      goto LABEL_715;
    inited = NtFlushBuffersFile(v246, &IoStatusBlock);
    v272 = inited;
    if ( inited < 0 )
      goto LABEL_62;
    SetFilePointer(v246, (LONG)v25, &v398[1], 0);
LABEL_877:
    v245 = (_QWORD *)v274;
    goto LABEL_878;
  }
  v205 = *v324;
  v310 = v205;
  v341 = v205;
  NumberOfBytesTransferred = 0;
  v206 = 0;
  v306 = 0;
  OverlappedResult = 1;
  while ( 1 )
  {
    ready = BasepSelectReadyChunk(&v459, v155, &v345);
    OverlappedResult = ready;
    if ( !ready )
      break;
    v209 = v345;
    v210 = *((_DWORD *)v345 + 4);
    if ( v210 )
    {
      v211 = v210 - 1;
      if ( !v211 )
      {
        if ( v24 )
          *(_DWORD *)(v24 + 48) = 3;
        v220 = *(_QWORD *)v209;
        v221 = (char **)*((_QWORD *)v209 + 1);
        if ( *(char **)(*(_QWORD *)v209 + 8LL) != v209 || *v221 != v209 )
          __fastfail(3u);
        *v221 = (char *)v220;
        *(_QWORD *)(v220 + 8) = v221;
        ready = GetOverlappedResultEx(
                  HANDLE_FLAG_INHERIT,
                  (LPOVERLAPPED)(v209 + 48),
                  &NumberOfBytesTransferred,
                  0xFFFFFFFF,
                  0);
        OverlappedResult = ready;
        if ( !ready )
        {
          LastError = GetLastError();
          v287 = LastError;
          if ( LastError == 38 )
          {
            ready = 1;
            OverlappedResult = 1;
            v206 = 1;
            v306 = 1;
          }
          *((_DWORD *)v209 + 4) = 3;
          *((_QWORD *)v209 + 1) = v209;
          *(_QWORD *)v209 = v209;
          goto LABEL_821;
        }
        v222 = NumberOfBytesTransferred;
        if ( v290 )
          v223 = ~(Information - 1) & (Information + NumberOfBytesTransferred - 1);
        else
          v223 = NumberOfBytesTransferred;
        if ( v223 > NumberOfBytesTransferred )
          memset_0(
            (char *)lpBuffer + v205 * *((_DWORD *)v209 + 5) + NumberOfBytesTransferred,
            0,
            v223 - NumberOfBytesTransferred);
        *((_DWORD *)v209 + 10) = v222;
        v224 = v223;
        if ( v330 )
          v224 = 0x100000;
        v377 = v224;
        v225 = *((_QWORD *)v209 + 3);
        v387 = v225;
        v155 = 0LL;
        v340 = 0;
        do
        {
          if ( v224 > v223 - (unsigned int)v155 )
            v224 = v223 - v155;
          v377 = v224;
          *((_DWORD *)v209 + 16) = v225;
          *((_DWORD *)v209 + 17) = HIDWORD(v387);
          ready = WriteFile(
                    FileHandle,
                    (char *)lpBuffer + (unsigned int)(*((_DWORD *)v209 + 5) * v310) + v155,
                    v224,
                    0LL,
                    (LPOVERLAPPED)(v209 + 48));
          OverlappedResult = ready;
          if ( !ready )
          {
            LastError = GetLastError();
            v287 = LastError;
            if ( LastError != 997 )
            {
              *((_DWORD *)v209 + 4) = 3;
              *((_QWORD *)v209 + 1) = v209;
              *(_QWORD *)v209 = v209;
              v155 = v340;
              goto LABEL_786;
            }
            ready = 1;
            OverlappedResult = 1;
          }
          v155 = v224 + v340;
          v340 = v155;
          v225 += v224;
          v387 = v225;
        }
        while ( (unsigned int)v155 < v223 );
        LastError = v287;
LABEL_786:
        if ( ready )
        {
          if ( v330 )
            *((_QWORD *)v209 + 7) = (unsigned int)v155;
          *((_DWORD *)v209 + 4) = 2;
          v226 = (char **)v464;
          if ( *(char **)v464 != &v463 )
            __fastfail(3u);
          *(_QWORD *)v209 = &v463;
          *((_QWORD *)v209 + 1) = v226;
          *v226 = v209;
          v464 = v209;
          LastError = v287;
        }
        v205 = v310;
        goto LABEL_820;
      }
      if ( v211 != 1 )
      {
        v212 = *(_QWORD *)v345;
        v213 = (char **)*((_QWORD *)v345 + 1);
        if ( *(char **)(*(_QWORD *)v345 + 8LL) != v345 || *v213 != v345 )
          __fastfail(3u);
        *v213 = (char *)v212;
        *(_QWORD *)(v212 + 8) = v213;
        ready = 0;
        OverlappedResult = 0;
        RtlSetLastWin32Error(0x54Fu);
        *((_DWORD *)v209 + 4) = 3;
        *((_QWORD *)v209 + 1) = v209;
        *(_QWORD *)v209 = v209;
LABEL_738:
        LastError = v287;
        goto LABEL_821;
      }
      if ( v24 )
        *(_DWORD *)(v24 + 48) = 4;
      v214 = *(char **)v209;
      v215 = (char **)*((_QWORD *)v209 + 1);
      if ( *(char **)(*(_QWORD *)v209 + 8LL) != v209 || *v215 != v209 )
        __fastfail(3u);
      *v215 = v214;
      *((_QWORD *)v214 + 1) = v215;
      ready = GetOverlappedResultEx(
                HANDLE_FLAG_INHERIT,
                (LPOVERLAPPED)(v209 + 48),
                &NumberOfBytesTransferred,
                0xFFFFFFFF,
                0);
      OverlappedResult = ready;
      if ( ready )
      {
        v216 = *((unsigned int *)v209 + 10);
        if ( NumberOfBytesTransferred <= (unsigned int)v216 )
        {
          v217 = NumberOfBytesTransferred;
          v25 += NumberOfBytesTransferred;
          *(_QWORD *)lDistanceToMove = v25;
        }
        else
        {
          NumberOfBytesTransferred = *((_DWORD *)v209 + 10);
          v217 = (unsigned int)v216;
          v25 += v216;
          *(_QWORD *)lDistanceToMove = v25;
          v313 = (__int64)v25;
          v218 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v313, 8u, FileEndOfFileInformation);
          v272 = v218;
          if ( v218 < 0 )
          {
            ready = 0;
            OverlappedResult = 0;
            BaseSetLastNTError((unsigned int)v218);
            *((_DWORD *)v209 + 4) = 3;
            *((_QWORD *)v209 + 1) = v209;
            *(_QWORD *)v209 = v209;
            goto LABEL_749;
          }
        }
        RtlEnterCriticalSection(&CriticalSection);
        v288 = 10156;
        if ( !v24 )
          goto LABEL_758;
        *(_QWORD *)(v24 + 8) += v217;
        *(_QWORD *)(v24 + 56) = *(_QWORD *)v274;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v273;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 80) = *((_QWORD *)v209 + 4);
        *(_QWORD *)(v24 + 72) = v217;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v24) || BasepIsCopyCancelled(v24) )
        {
          if ( BasepIsCopyCancelled(v24) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          ready = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(3221226048LL);
          *((_DWORD *)v209 + 4) = 3;
          *((_QWORD *)v209 + 1) = v209;
          *(_QWORD *)v209 = v209;
          v288 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
LABEL_749:
          LastError = v287;
        }
        else
        {
LABEL_758:
          v288 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *((_QWORD *)v209 + 3) += v289 * v205;
          *((_DWORD *)v209 + 10) = v205;
          *((_DWORD *)v209 + 4) = 0;
          v219 = (char **)v460;
          if ( *(__int64 **)v460 != &v459 )
            __fastfail(3u);
          *(_QWORD *)v209 = &v459;
          *((_QWORD *)v209 + 1) = v219;
          *v219 = v209;
          v460 = v209;
          LastError = v287;
        }
LABEL_820:
        v206 = v306;
        goto LABEL_821;
      }
      *((_DWORD *)v209 + 4) = 3;
      *((_QWORD *)v209 + 1) = v209;
      *(_QWORD *)v209 = v209;
      LastError = v287;
    }
    else
    {
      v227 = *(_QWORD *)v345;
      v228 = (char **)*((_QWORD *)v345 + 1);
      if ( *(char **)(*(_QWORD *)v345 + 8LL) != v345 || *v228 != v345 )
        __fastfail(3u);
      *v228 = (char *)v227;
      *(_QWORD *)(v227 + 8) = v228;
      RtlEnterCriticalSection(&CriticalSection);
      v288 = 9815;
      if ( v206 || (v229 = (_QWORD *)v274, *((_QWORD *)v209 + 3) >= *(_QWORD *)v274) )
      {
        v206 = 1;
        v306 = 1;
        *((_DWORD *)v209 + 4) = 3;
        *((_QWORD *)v209 + 1) = v209;
        *(_QWORD *)v209 = v209;
        v288 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        LastError = v287;
        goto LABEL_821;
      }
      *((_DWORD *)v209 + 16) = *((_DWORD *)v209 + 6);
      *((_DWORD *)v209 + 17) = *((_DWORD *)v209 + 7);
      if ( v24 )
      {
        *(_DWORD *)(v24 + 48) = 3;
        *((_QWORD *)v209 + 4) = (*(_QWORD *)(v24 + 96))++;
        *(_QWORD *)(v24 + 56) = *v229;
        *(_QWORD *)(v24 + 64) = v25;
        *(_DWORD *)(v24 + 20) = 1;
        *(_DWORD *)(v24 + 24) = 1235;
        *(_QWORD *)(v24 + 32) = *v273;
        *(_QWORD *)(v24 + 40) = FileHandle;
        *(_QWORD *)(v24 + 80) = *((_QWORD *)v209 + 4);
        v230 = *v229 - *((_QWORD *)v209 + 3);
        v231 = v205;
        if ( v205 > v230 )
          v231 = v230;
        *(_QWORD *)(v24 + 72) = v231;
        if ( HIDWORD(v305) && !(unsigned int)BasepCopyFileCallback(1u, v24) || BasepIsCopyCancelled(v24) )
        {
          if ( BasepIsCopyCancelled(v24) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          ready = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(3221226048LL);
          *((_DWORD *)v209 + 4) = 3;
          *((_QWORD *)v209 + 1) = v209;
          *(_QWORD *)v209 = v209;
          v288 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_738;
        }
        HIDWORD(v305) = 1;
      }
      ready = ReadFile(*v273, (char *)lpBuffer + v205 * *((_DWORD *)v209 + 5), v205, 0LL, (LPOVERLAPPED)(v209 + 48));
      OverlappedResult = ready;
      v288 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( ready )
      {
        LastError = v287;
        goto LABEL_815;
      }
      LastError = GetLastError();
      v287 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        OverlappedResult = 1;
        v206 = 1;
        v306 = 1;
      }
      else if ( LastError == 997 )
      {
        ready = 1;
        OverlappedResult = 1;
LABEL_815:
        *((_DWORD *)v209 + 4) = 1;
        v232 = (char **)v462;
        if ( *(char **)v462 != &v461 )
          __fastfail(3u);
        v155 = (__int64)&v461;
        *(_QWORD *)v209 = &v461;
        *((_QWORD *)v209 + 1) = v232;
        *v232 = v209;
        v462 = v209;
        goto LABEL_821;
      }
      *((_DWORD *)v209 + 4) = 3;
      *((_QWORD *)v209 + 1) = v209;
      *(_QWORD *)v209 = v209;
    }
LABEL_821:
    if ( !ready )
      goto LABEL_822;
  }
  LastError = GetLastError();
  v287 = LastError;
  if ( LastError == 259 )
  {
    ready = 1;
    OverlappedResult = 1;
  }
LABEL_822:
  if ( !ready )
  {
    v233 = 0LL;
    v234 = 1;
    v376 = 1;
    v235 = 0;
    v303 = 0;
    while ( v235 < v289 )
    {
      v236 = (char *)v336 + 80 * v235;
      v345 = v236;
      if ( *((_DWORD *)v236 + 4) != 3 )
      {
        v237 = *(_QWORD *)v236;
        v238 = (char **)*((_QWORD *)v236 + 1);
        if ( *(char **)(*(_QWORD *)v236 + 8LL) != v236 || *v238 != v236 )
          __fastfail(3u);
        *v238 = (char *)v237;
        *(_QWORD *)(v237 + 8) = v238;
        if ( (unsigned int)(*((_DWORD *)v236 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResultEx(
                 HANDLE_FLAG_INHERIT,
                 (LPOVERLAPPED)(v236 + 48),
                 &NumberOfBytesTransferred,
                 0xFFFFFFFF,
                 0) )
          {
            if ( v24 && *(_DWORD *)(v24 + 104) && *((_DWORD *)v236 + 4) == 2 && v234 )
            {
              v239 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v236 + 10) )
                v239 = *((unsigned int *)v236 + 10);
              v233 += v239;
              v411 = v233;
            }
          }
          else
          {
            v234 = 0;
            v376 = 0;
          }
        }
        *((_DWORD *)v236 + 4) = 3;
        *((_QWORD *)v236 + 1) = v236;
        *(_QWORD *)v236 = v236;
      }
      v303 = ++v235;
    }
    if ( v234 )
    {
      v25 += v233;
      *(_QWORD *)lDistanceToMove = v25;
      if ( v24 )
        *(_QWORD *)(v24 + 8) += v233;
    }
    LastError = v287;
  }
  if ( LastError == 1112 || v24 && *(_DWORD *)(v24 + 104) )
  {
LABEL_715:
    v118 = hFile;
    goto LABEL_399;
  }
  if ( ready )
  {
    BaseSetLastNTError(0LL);
    goto LABEL_892;
  }
LABEL_890:
  v118 = hFile;
  if ( !hFile )
  {
LABEL_712:
    if ( !v281 && (*v294 & 0x4000) == 0 )
    {
      BaseMarkFileForDelete(FileHandle);
      goto LABEL_388;
    }
  }
LABEL_399:
  v34 = v273;
  v33 = v276;
LABEL_896:
  v135 = (char **)v274;
LABEL_897:
  if ( v288 )
    RtlLeaveCriticalSection(&CriticalSection);
  v251 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v251);
  }
  if ( v24 )
  {
    if ( v333 )
    {
      *(_QWORD *)(v24 + 56) = *v135;
      *(_QWORD *)(v24 + 64) = v25;
      *(_DWORD *)(v24 + 20) = 1;
      *(_DWORD *)(v24 + 24) = 1235;
      *(_QWORD *)(v24 + 32) = *v34;
      *(_QWORD *)(v24 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v24) || BasepIsCopyCancelled(v24) )
      {
        if ( v282 )
        {
          if ( BasepIsCopyCancelled(v24) && !v118 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(3221226048LL);
          v282 = 0;
        }
      }
    }
    if ( *(_DWORD *)(v24 + 104) )
    {
      v282 = 0;
      if ( *(_QWORD *)(v24 + 8) < *(_QWORD *)v24 || BasepIsCopyCancelled(v24) )
      {
        v33[5] = v25;
        *((_DWORD *)v33 + 13) = BasepChecksum(v33);
        v313 = (__int64)v25;
        NtSetInformationFile(FileHandle, &IoStatusBlock, &v313, 8u, FileEndOfFileInformation);
        v254 = FileHandle;
        if ( v118 )
          v254 = v118;
        if ( (unsigned int)BasepWriteRestartState(v254, v33) )
        {
          v253 = 3221226585LL;
          goto LABEL_920;
        }
      }
      else
      {
        v313 = (__int64)v25;
        v252 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v313, 8u, FileEndOfFileInformation);
        if ( v252 >= 0 )
        {
          v282 = 1;
          *(_DWORD *)(v24 + 104) = 0;
        }
        v253 = (unsigned int)v252;
LABEL_920:
        BaseSetLastNTError(v253);
      }
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v388 = FileHandle;
  if ( v409 )
    *v409 = v290;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v336 && v289 )
  {
    v255 = (HANDLE *)((char *)v336 + 72);
    v256 = v289;
    do
    {
      if ( *v255 )
        CloseHandle(*v255);
      v255 += 10;
      --v256;
    }
    while ( v256 );
  }
  if ( v335 )
    PrivCopyOffloadStatus(3LL, 0LL, v335);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpInBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v336);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v368);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v257 = v361;
  if ( v361 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v257);
  }
  v259 = Str;
  if ( Str == (wchar_t *)v485 )
  {
    v260 = NtCurrentTeb()->StaticUnicodeBuffer;
    v261 = v485;
    v262 = 4LL;
    do
    {
      *(_OWORD *)v260 = *(_OWORD *)v261;
      *((_OWORD *)v260 + 1) = *((_OWORD *)v261 + 1);
      *((_OWORD *)v260 + 2) = *((_OWORD *)v261 + 2);
      *((_OWORD *)v260 + 3) = *((_OWORD *)v261 + 3);
      *((_OWORD *)v260 + 4) = *((_OWORD *)v261 + 4);
      *((_OWORD *)v260 + 5) = *((_OWORD *)v261 + 5);
      *((_OWORD *)v260 + 6) = *((_OWORD *)v261 + 6);
      v260 += 64;
      *((_OWORD *)v260 - 1) = *((_OWORD *)v261 + 7);
      v261 += 128;
      --v262;
    }
    while ( v262 );
    *(_QWORD *)v260 = *(_QWORD *)v261;
    v260[4] = *((_WORD *)v261 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v430 )
  {
    v292 = 0;
    DesiredAccess = 0;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v259 )
      wcsrchr(v259, 0x2Eu);
    if ( !v352 )
    {
      memset_0(v452, 0, 0x218uLL);
      memset_0(v454, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v454, 0x218u, FileFsAttributeInformation);
        v265 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v445, 0x28u, FileBasicInformation);
        v266 = j;
        if ( v265 >= 0 )
          v266 = v446;
        j = v266;
      }
      if ( v34 && *v34 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*v34, &IoStatusBlock, v452, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v259 && (v318 & 0x4000) != 0 && !v331 )
        EfsClientGetEncryptedFileVersion(v259, &v292, 0LL);
      if ( SourceString && (j & 0x4000) != 0 && (v332 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &DesiredAccess, 0LL);
    }
    if ( dword_1802303E0 > 5u
      && (qword_1802303F0 & 0x400000000000LL) != 0
      && (qword_1802303F8 & 0x400000000000LL) == qword_1802303F8 )
    {
      v268 = LastWin32Error;
      if ( v282 )
        v268 = 0;
      v277 = v268;
      if ( v274 )
        v389[0] = *(_QWORD *)v274;
      else
        v389[0] = 0LL;
      v312 = (v318 & 0x4000) != 0;
      v311 = (j & 0x4000) != 0;
      v374 = v292;
      v375 = DesiredAccess;
      LODWORD(v364) = v331;
      LODWORD(EaBuffer) = v332;
      v466 = &v277;
      v467 = 4LL;
      v468 = v389;
      v469 = 8LL;
      v470 = &v312;
      v471 = 1LL;
      v472 = &v311;
      v473 = 1LL;
      v474 = &v374;
      v475 = 4LL;
      v476 = &v375;
      v477 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v478, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v479, v455);
      v480 = &v364;
      v481 = 4LL;
      p_EaBuffer = &EaBuffer;
      v483 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v484, v269);
      TlgWrite(
        (TraceLoggingHProvider)&dword_1802303E0,
        &unk_180200307,
        &pActivityId,
        &pRelatedActivityId,
        0xDu,
        (EVENT_DATA_DESCRIPTOR *)v465);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v282;
}
