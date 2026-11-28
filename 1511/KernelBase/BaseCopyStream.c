/*
 * XREFs of BaseCopyStream @ 0x180049F14
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x18004626C (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x18009F840 (CreateDirectoryExW.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     GetOverlappedResult @ 0x180019FA0 (GetOverlappedResult.c)
 *     WaitForSingleObjectEx @ 0x18001AA50 (WaitForSingleObjectEx.c)
 *     ReadFile @ 0x18001C2B0 (ReadFile.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     DeviceIoControl @ 0x18001C7C0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepDisableLocalFileBuffering @ 0x18004476C (BasepDisableLocalFileBuffering.c)
 *     _PrivCopyOffloadStatus @ 0x180046944 (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x1800469A0 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x180046B10 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x1800472E0 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x1800473F4 (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180047844 (BasepCopyEncryptionIfNeeded.c)
 *     WriteFile @ 0x180049910 (WriteFile.c)
 *     BasepQueryDeviceCharacteristics @ 0x180049B78 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     BasepRemoteFile @ 0x180049D08 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x180049D50 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180049DF0 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x180049E38 (BasepSelectReadyChunk.c)
 *     CreateEventW @ 0x180053310 (CreateEventW.c)
 *     BasepRemoteIsSMBv1 @ 0x18005D660 (BasepRemoteIsSMBv1.c)
 *     CreateThreadpoolWait @ 0x180067A20 (CreateThreadpoolWait.c)
 *     BasepCopyCompression @ 0x180077C7C (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18007BF10 (IsEfsClientQueryProtectorsPresent.c)
 *     __chkstk_1 @ 0x18007D130 (__chkstk_1.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009CC60 (BaseMarkFileForDelete.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009CD24 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x18009CDC8 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x18009D138 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x18009D324 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x18009D474 (BasepCopyIsServerSku.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009D528 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009D838 (BasepCsvEnableDirectIO.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x18009D980 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x18009DBF4 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x18009E260 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x18009EC10 (CopyReparsePoint.c)
 *     _TlgCreateWsz @ 0x18009EDCC (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18009EE08 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009EE40 (_TlgWrite.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        PLARGE_INTEGER a7,
        int *a8,
        HANDLE *a9,
        int *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION SecurityInfo,
        const signed __int32 *a17)
{
  LARGE_INTEGER *v19; // r12
  __int64 v20; // rsi
  char *v21; // rbx
  int v22; // edi
  unsigned int v23; // r13d
  int v24; // eax
  int v25; // edi
  DWORD v26; // r12d
  int v27; // edi
  int ready; // r15d
  char *v29; // r14
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  char **v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdi
  char **v37; // rax
  DWORD LastError; // eax
  __int64 v39; // rcx
  char **v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  char **v44; // rcx
  __int64 v45; // rcx
  char **v46; // rax
  DWORD v47; // edi
  DWORD v48; // r13d
  DWORD v49; // r12d
  __int64 v50; // rdi
  char **v51; // rax
  HANDLE *v52; // r14
  _QWORD *v53; // r12
  HANDLE v54; // r13
  char **v55; // rdi
  int v56; // r15d
  HANDLE *v57; // rdi
  int v58; // r14d
  int v59; // edi
  HANDLE *v60; // rdi
  unsigned __int64 v61; // rcx
  int *v62; // rax
  void **v63; // rsi
  int v64; // edi
  int v65; // ebx
  int v66; // esi
  int v67; // edi
  _DWORD *v68; // r15
  unsigned __int64 v69; // rcx
  DWORD v70; // eax
  __int64 v71; // rdx
  unsigned int v72; // r8d
  __int64 *v73; // rcx
  unsigned int v74; // esi
  SIZE_T v75; // rax
  int v76; // r15d
  const signed __int32 *v77; // r13
  HANDLE *v78; // r15
  __int64 v79; // rdi
  int v80; // r12d
  char *v81; // r14
  DWORD *v82; // r8
  char *v83; // rdi
  HANDLE v84; // rax
  char *v85; // rax
  int v86; // ebx
  int v87; // eax
  bool v88; // zf
  char *v89; // r13
  int v90; // r12d
  NTSTATUS v91; // edi
  int *v92; // rax
  int v93; // edx
  int v94; // r15d
  ULONG v95; // r15d
  int v96; // eax
  ULONG v97; // edi
  unsigned int v98; // r12d
  int v99; // eax
  unsigned int v100; // r14d
  NTSTATUS inited; // eax
  int v102; // eax
  ULONG v103; // r14d
  ULONG Information; // r9d
  ULONG v105; // edx
  PVOID v106; // r8
  ULONG v107; // r13d
  int v108; // r14d
  unsigned int v109; // r14d
  NTSTATUS v110; // edi
  int v111; // ecx
  signed __int32 *v112; // rdi
  unsigned int v113; // ecx
  int *v114; // rdi
  unsigned int v115; // eax
  HANDLE v116; // rdi
  HANDLE v117; // r14
  int *v118; // r14
  ULONG v119; // edi
  BOOL v120; // r14d
  HANDLE EventA; // r12
  int v122; // edi
  ACCESS_MASK v123; // r13d
  int v124; // eax
  PVOID Heap; // rbx
  NTSTATUS v126; // eax
  unsigned int v127; // edi
  NTSTATUS v128; // r14d
  int v129; // eax
  NTSTATUS v130; // ecx
  ULONG v131; // ecx
  NTSTATUS v132; // ecx
  unsigned int v133; // r14d
  int v134; // r14d
  int EncryptedFileVersion; // eax
  ULONG v136; // ecx
  ULONG v137; // edi
  HANDLE v138; // rcx
  HANDLE EventW; // rax
  void *v140; // r14
  int v141; // edi
  _DWORD *v142; // rax
  NTSTATUS Status; // eax
  unsigned int *v144; // rax
  unsigned int *v145; // rbx
  NTSTATUS v146; // eax
  unsigned int *v147; // rdi
  int v148; // ecx
  ULONG v149; // edi
  _QWORD *v150; // r9
  ULONG v151; // r15d
  signed int v152; // r14d
  int v153; // r13d
  int v154; // r12d
  NTSTATUS v155; // eax
  NTSTATUS v156; // eax
  NTSTATUS v157; // ecx
  HANDLE v158; // rcx
  NTSTATUS v159; // r12d
  NTSTATUS v160; // eax
  NTSTATUS v161; // edi
  unsigned int v162; // eax
  int v163; // edi
  bool v164; // cf
  int v165; // ecx
  _DWORD *v166; // rdi
  int IsServerSku; // eax
  int v168; // eax
  char *v169; // rcx
  _BYTE *v170; // r14
  unsigned __int64 v171; // rcx
  char *v172; // rax
  char *v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rax
  BOOL IsCopyCancelled; // eax
  NTSTATUS v177; // edi
  char v178; // al
  HANDLE v179; // r14
  int v180; // eax
  unsigned __int64 v181; // rdi
  LPCVOID v182; // r10
  int v183; // eax
  _DWORD *v184; // r10
  __int64 v185; // rax
  BOOL v186; // eax
  int v187; // eax
  _DWORD *v188; // r14
  _DWORD *v189; // rax
  DWORD v190; // ecx
  int v191; // r12d
  int v192; // r13d
  unsigned int v193; // r8d
  int v194; // ecx
  char *v195; // rdx
  __int64 v196; // rcx
  BOOL v197; // eax
  __int64 v198; // r15
  char v199; // al
  HANDLE v200; // rdi
  LPCVOID v201; // r10
  int v202; // eax
  _DWORD *v203; // r10
  DWORD v204; // r14d
  _TP_WAIT *v205; // rax
  __int64 v206; // rcx
  char **v207; // rax
  int v208; // eax
  int v209; // r13d
  unsigned int v210; // r12d
  __int64 v211; // rdi
  char *v212; // r14
  __int64 v213; // rcx
  char **v214; // rax
  __int64 v215; // rax
  DWORD v216; // r15d
  BOOL v217; // eax
  const void *v218; // rdi
  DWORD v219; // r8d
  char v220; // al
  _QWORD *v221; // r15
  HANDLE v222; // r15
  LPCVOID v223; // r10
  int v224; // eax
  _DWORD *v225; // r10
  BOOL v226; // eax
  _TP_WAIT *v227; // r15
  unsigned int k; // ebx
  wchar_t *v229; // r15
  void *v231; // rcx
  WCHAR *StaticUnicodeBuffer; // rcx
  __int16 *v233; // rdx
  __int64 v234; // rax
  NTSTATUS v235; // eax
  NTSTATUS v236; // ecx
  HANDLE v237; // rcx
  WCHAR *v238; // rcx
  __int16 *v239; // rdx
  __int64 v240; // rax
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v243; // eax
  unsigned int v244; // ecx
  ULONGLONG v245; // rdx
  const struct _TlgProvider_t *v246; // rcx
  ULONG v247; // eax
  LPCWSTR v248; // r10
  TraceLoggingHProvider v249; // rcx
  __int64 v250; // [rsp+78h] [rbp-1218h] BYREF
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+98h] [rbp-11F8h]
  ULONG FsControlCode[2]; // [rsp+A0h] [rbp-11F0h]
  PVOID InputBuffer; // [rsp+A8h] [rbp-11E8h]
  ULONG InputBufferLength[2]; // [rsp+B0h] [rbp-11E0h]
  PVOID OutputBuffer; // [rsp+B8h] [rbp-11D8h]
  ULONG OutputBufferLength[2]; // [rsp+C0h] [rbp-11D0h]
  ULONG EaLength[2]; // [rsp+C8h] [rbp-11C8h]
  int v258; // [rsp+D0h] [rbp-11C0h]
  unsigned int v259; // [rsp+D8h] [rbp-11B8h]
  __int64 *v260; // [rsp+E0h] [rbp-11B0h]
  int v261; // [rsp+E8h] [rbp-11A8h]
  GUID *p_pRelatedActivityId; // [rsp+F0h] [rbp-11A0h]
  HANDLE hFile; // [rsp+F8h] [rbp-1198h] BYREF
  NTSTATUS v264; // [rsp+100h] [rbp-1190h]
  HANDLE *v265; // [rsp+108h] [rbp-1188h]
  __int64 v266; // [rsp+110h] [rbp-1180h]
  HANDLE v267; // [rsp+118h] [rbp-1178h]
  LPCVOID v268; // [rsp+120h] [rbp-1170h]
  unsigned int v269; // [rsp+128h] [rbp-1168h] BYREF
  int OverlappedResult; // [rsp+12Ch] [rbp-1164h]
  DWORD NumberOfBytesTransferred; // [rsp+130h] [rbp-1160h] BYREF
  ULONG v272; // [rsp+134h] [rbp-115Ch] BYREF
  ULONG ShareAccess; // [rsp+138h] [rbp-1158h]
  unsigned int v274; // [rsp+13Ch] [rbp-1154h]
  ACCESS_MASK DesiredAccess; // [rsp+140h] [rbp-1150h] BYREF
  LONG lDistanceToMove[2]; // [rsp+148h] [rbp-1148h] BYREF
  unsigned int v277; // [rsp+150h] [rbp-1140h] BYREF
  unsigned int j; // [rsp+154h] [rbp-113Ch] BYREF
  DWORD v279; // [rsp+158h] [rbp-1138h]
  int v280; // [rsp+15Ch] [rbp-1134h]
  unsigned int v281; // [rsp+160h] [rbp-1130h] BYREF
  int v282; // [rsp+164h] [rbp-112Ch]
  ULONG v283; // [rsp+168h] [rbp-1128h]
  int v284; // [rsp+16Ch] [rbp-1124h]
  ACCESS_MASK v285; // [rsp+170h] [rbp-1120h]
  ACCESS_MASK v286; // [rsp+174h] [rbp-111Ch]
  PVOID EaBuffer; // [rsp+178h] [rbp-1118h] BYREF
  int *v288; // [rsp+180h] [rbp-1110h]
  int v289; // [rsp+188h] [rbp-1108h]
  int v290; // [rsp+18Ch] [rbp-1104h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+190h] [rbp-1100h] BYREF
  __int64 v292; // [rsp+1A0h] [rbp-10F0h] BYREF
  int v293; // [rsp+1A8h] [rbp-10E8h] BYREF
  unsigned int v294; // [rsp+1ACh] [rbp-10E4h]
  int v295; // [rsp+1B0h] [rbp-10E0h]
  int IsCopyOverSMBCAWithLargeMTU; // [rsp+1B4h] [rbp-10DCh] BYREF
  int v297; // [rsp+1B8h] [rbp-10D8h]
  int v298; // [rsp+1BCh] [rbp-10D4h]
  int v299; // [rsp+1C0h] [rbp-10D0h]
  int v300; // [rsp+1C4h] [rbp-10CCh]
  bool v301; // [rsp+1C8h] [rbp-10C8h] BYREF
  bool v302; // [rsp+1C9h] [rbp-10C7h] BYREF
  int v303; // [rsp+1CCh] [rbp-10C4h]
  DWORD v304; // [rsp+1D0h] [rbp-10C0h]
  char v305[4]; // [rsp+1D4h] [rbp-10BCh] BYREF
  unsigned int v306; // [rsp+1D8h] [rbp-10B8h]
  unsigned __int64 v307; // [rsp+1E0h] [rbp-10B0h] BYREF
  int v308; // [rsp+1E8h] [rbp-10A8h]
  unsigned int v309; // [rsp+1ECh] [rbp-10A4h]
  int v310; // [rsp+1F0h] [rbp-10A0h]
  signed __int32 *v311; // [rsp+1F8h] [rbp-1098h]
  ULONG Length; // [rsp+200h] [rbp-1090h]
  PLARGE_INTEGER AllocationSize; // [rsp+208h] [rbp-1088h]
  PCWSTR SourceString; // [rsp+210h] [rbp-1080h]
  int v315; // [rsp+218h] [rbp-1078h]
  BOOL v316; // [rsp+21Ch] [rbp-1074h]
  PVOID v317; // [rsp+220h] [rbp-1070h]
  ULONG v318; // [rsp+228h] [rbp-1068h]
  __int64 v319; // [rsp+230h] [rbp-1060h] BYREF
  int v320; // [rsp+238h] [rbp-1058h]
  int v321; // [rsp+23Ch] [rbp-1054h] BYREF
  DWORD BytesReturned; // [rsp+240h] [rbp-1050h] BYREF
  int v323; // [rsp+244h] [rbp-104Ch]
  char *v324; // [rsp+248h] [rbp-1048h] BYREF
  unsigned int v325; // [rsp+250h] [rbp-1040h]
  DWORD *v326; // [rsp+258h] [rbp-1038h]
  int v327; // [rsp+260h] [rbp-1030h] BYREF
  int v328; // [rsp+264h] [rbp-102Ch]
  LPVOID lpBuffer; // [rsp+268h] [rbp-1028h]
  wchar_t *Str; // [rsp+270h] [rbp-1020h]
  _IO_STATUS_BLOCK v331; // [rsp+278h] [rbp-1018h] BYREF
  PVOID P; // [rsp+288h] [rbp-1008h]
  ULONG v333; // [rsp+290h] [rbp-1000h]
  int v334; // [rsp+294h] [rbp-FFCh]
  int v335; // [rsp+298h] [rbp-FF8h]
  int v336; // [rsp+29Ch] [rbp-FF4h] BYREF
  int v337; // [rsp+2A0h] [rbp-FF0h]
  int v338; // [rsp+2A4h] [rbp-FECh]
  int v339; // [rsp+2A8h] [rbp-FE8h] BYREF
  int v340; // [rsp+2ACh] [rbp-FE4h]
  int v341; // [rsp+2B0h] [rbp-FE0h]
  int v342; // [rsp+2B4h] [rbp-FDCh]
  __int64 v343; // [rsp+2B8h] [rbp-FD8h]
  HANDLE FileHandle; // [rsp+2C0h] [rbp-FD0h] BYREF
  PTP_WAIT Wait; // [rsp+2C8h] [rbp-FC8h]
  LPVOID lpInBuffer; // [rsp+2D0h] [rbp-FC0h]
  DWORD v347; // [rsp+2D8h] [rbp-FB8h]
  int v348; // [rsp+2DCh] [rbp-FB4h]
  int v349; // [rsp+2E0h] [rbp-FB0h]
  _DWORD v350[2]; // [rsp+2E8h] [rbp-FA8h] BYREF
  DWORD v351; // [rsp+2F0h] [rbp-FA0h] BYREF
  PVOID Buffer; // [rsp+2F8h] [rbp-F98h]
  int v353; // [rsp+300h] [rbp-F90h] BYREF
  DWORD v354; // [rsp+304h] [rbp-F8Ch] BYREF
  DWORD NumberOfBytesWritten; // [rsp+308h] [rbp-F88h] BYREF
  int v356; // [rsp+30Ch] [rbp-F84h]
  ACCESS_MASK v357; // [rsp+310h] [rbp-F80h] BYREF
  ULONG v358; // [rsp+314h] [rbp-F7Ch] BYREF
  int v359; // [rsp+318h] [rbp-F78h]
  BOOL v360; // [rsp+31Ch] [rbp-F74h]
  struct _OVERLAPPED ApcContext; // [rsp+320h] [rbp-F70h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+340h] [rbp-F50h] BYREF
  HANDLE *v363; // [rsp+350h] [rbp-F40h]
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+358h] [rbp-F38h] BYREF
  HANDLE *v365; // [rsp+380h] [rbp-F10h]
  __int64 v366; // [rsp+388h] [rbp-F08h]
  HANDLE v367; // [rsp+390h] [rbp-F00h]
  SIZE_T Size; // [rsp+398h] [rbp-EF8h]
  void *v369; // [rsp+3A0h] [rbp-EF0h]
  LONG DistanceToMoveHigh[2]; // [rsp+3A8h] [rbp-EE8h] BYREF
  char FsInformation[4]; // [rsp+3B0h] [rbp-EE0h] BYREF
  int v372; // [rsp+3B4h] [rbp-EDCh]
  __int64 v373; // [rsp+3B8h] [rbp-ED8h]
  wchar_t *v374; // [rsp+3C0h] [rbp-ED0h]
  unsigned __int64 v375; // [rsp+3C8h] [rbp-EC8h] BYREF
  PVOID v376; // [rsp+3D0h] [rbp-EC0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+3D8h] [rbp-EB8h] BYREF
  __int64 v378; // [rsp+408h] [rbp-E88h]
  _WORD v379[4]; // [rsp+410h] [rbp-E80h] BYREF
  unsigned int *v380; // [rsp+418h] [rbp-E78h]
  unsigned int *i; // [rsp+420h] [rbp-E70h]
  LONG v382[2]; // [rsp+428h] [rbp-E68h] BYREF
  const void *v383; // [rsp+430h] [rbp-E60h]
  __int64 v384; // [rsp+438h] [rbp-E58h]
  int *v385; // [rsp+440h] [rbp-E50h]
  PLARGE_INTEGER v386; // [rsp+448h] [rbp-E48h]
  LONG v387[2]; // [rsp+450h] [rbp-E40h] BYREF
  HANDLE *v388; // [rsp+458h] [rbp-E38h]
  _OBJECT_ATTRIBUTES v389; // [rsp+460h] [rbp-E30h] BYREF
  _IO_STATUS_BLOCK v390; // [rsp+490h] [rbp-E00h] BYREF
  _UNICODE_STRING v391; // [rsp+4A0h] [rbp-DF0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+4B0h] [rbp-DE0h] BYREF
  _OBJECT_ATTRIBUTES v393; // [rsp+4C0h] [rbp-DD0h] BYREF
  _IO_STATUS_BLOCK v394; // [rsp+4F0h] [rbp-DA0h] BYREF
  _BYTE FileInformation[32]; // [rsp+500h] [rbp-D90h] BYREF
  int v396; // [rsp+520h] [rbp-D70h]
  _DWORD v397[2]; // [rsp+528h] [rbp-D68h] BYREF
  __int16 v398; // [rsp+530h] [rbp-D60h]
  int OutBuffer; // [rsp+538h] [rbp-D58h] BYREF
  __int64 v400; // [rsp+53Ch] [rbp-D54h]
  char v401[8]; // [rsp+548h] [rbp-D48h] BYREF
  __int64 v402; // [rsp+550h] [rbp-D40h]
  GUID pRelatedActivityId; // [rsp+558h] [rbp-D38h] BYREF
  GUID pActivityId; // [rsp+568h] [rbp-D28h] BYREF
  int v405; // [rsp+578h] [rbp-D18h]
  _QWORD v406[4]; // [rsp+580h] [rbp-D10h] BYREF
  __int128 v407; // [rsp+5A0h] [rbp-CF0h] BYREF
  __int64 v408; // [rsp+5B0h] [rbp-CE0h]
  __int64 v409; // [rsp+5B8h] [rbp-CD8h]
  _BYTE v410[20]; // [rsp+5C0h] [rbp-CD0h] BYREF
  unsigned int v411; // [rsp+5D4h] [rbp-CBCh]
  unsigned __int16 v412[2]; // [rsp+5D8h] [rbp-CB8h] BYREF
  int v413; // [rsp+5DCh] [rbp-CB4h]
  _BYTE v414[32]; // [rsp+5E8h] [rbp-CA8h] BYREF
  unsigned int v415; // [rsp+608h] [rbp-C88h]
  int v416[4]; // [rsp+610h] [rbp-C80h] BYREF
  _BYTE v417[32]; // [rsp+620h] [rbp-C70h] BYREF
  int v418; // [rsp+640h] [rbp-C50h]
  _BYTE v419[32]; // [rsp+648h] [rbp-C48h] BYREF
  int v420; // [rsp+668h] [rbp-C28h]
  _BYTE v421[40]; // [rsp+670h] [rbp-C20h] BYREF
  char v422[32]; // [rsp+698h] [rbp-BF8h] BYREF
  unsigned int v423; // [rsp+6B8h] [rbp-BD8h]
  ULONG v424[2]; // [rsp+6C8h] [rbp-BC8h] BYREF
  char *v425; // [rsp+6D0h] [rbp-BC0h]
  unsigned __int64 v426; // [rsp+6D8h] [rbp-BB8h]
  char *v427; // [rsp+6E0h] [rbp-BB0h]
  char v428; // [rsp+6E8h] [rbp-BA8h] BYREF
  _DWORD v429[3]; // [rsp+8E8h] [rbp-9A8h] BYREF
  WCHAR v430[266]; // [rsp+8F4h] [rbp-99Ch] BYREF
  _BYTE v431[12]; // [rsp+B08h] [rbp-788h] BYREF
  WCHAR pwsz[266]; // [rsp+B14h] [rbp-77Ch] BYREF
  int v433; // [rsp+D28h] [rbp-568h] BYREF
  char *v434; // [rsp+D30h] [rbp-560h]
  char v435; // [rsp+D38h] [rbp-558h] BYREF
  __int64 v436; // [rsp+F38h] [rbp-358h] BYREF
  char *v437; // [rsp+F40h] [rbp-350h]
  char v438; // [rsp+F48h] [rbp-348h] BYREF
  char *v439; // [rsp+F50h] [rbp-340h]
  char v440; // [rsp+F58h] [rbp-338h] BYREF
  char *v441; // [rsp+F60h] [rbp-330h]
  char v442[32]; // [rsp+F68h] [rbp-328h] BYREF
  ULONG *v443; // [rsp+F88h] [rbp-308h]
  __int64 v444; // [rsp+F90h] [rbp-300h]
  HANDLE *v445; // [rsp+F98h] [rbp-2F8h]
  __int64 v446; // [rsp+FA0h] [rbp-2F0h]
  bool *v447; // [rsp+FA8h] [rbp-2E8h]
  __int64 v448; // [rsp+FB0h] [rbp-2E0h]
  bool *v449; // [rsp+FB8h] [rbp-2D8h]
  __int64 v450; // [rsp+FC0h] [rbp-2D0h]
  int *v451; // [rsp+FC8h] [rbp-2C8h]
  __int64 v452; // [rsp+FD0h] [rbp-2C0h]
  ACCESS_MASK *v453; // [rsp+FD8h] [rbp-2B8h]
  __int64 v454; // [rsp+FE0h] [rbp-2B0h]
  char v455[16]; // [rsp+FE8h] [rbp-2A8h] BYREF
  char v456[16]; // [rsp+FF8h] [rbp-298h] BYREF
  int *v457; // [rsp+1008h] [rbp-288h]
  __int64 v458; // [rsp+1010h] [rbp-280h]
  PVOID *p_EaBuffer; // [rsp+1018h] [rbp-278h]
  __int64 v460; // [rsp+1020h] [rbp-270h]
  char v461[16]; // [rsp+1028h] [rbp-268h] BYREF
  __int16 v462; // [rsp+1038h] [rbp-258h] BYREF
  char v463[478]; // [rsp+103Ah] [rbp-256h] BYREF

  SourceString = a4;
  v339 = a3;
  v265 = a2;
  Str = a1;
  v374 = a1;
  v388 = a2;
  v267 = a5;
  v369 = a5;
  v266 = (__int64)a7;
  v386 = a7;
  v288 = a8;
  v363 = a9;
  v378 = (__int64)a9;
  v385 = a10;
  v384 = (__int64)a10;
  v326 = a11;
  v268 = a13;
  v383 = a13;
  v311 = (signed __int32 *)a17;
  hFile = (HANDLE)-1LL;
  v316 = 0;
  v315 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v281 = 0;
  v317 = 0LL;
  v324 = 0LL;
  v279 = 0;
  v306 = 0;
  v292 = *a12;
  CriticalSection.DebugInfo = 0LL;
  memset_0(&CriticalSection.LockCount, 0, 0x38uLL);
  v280 = 0;
  Wait = 0LL;
  OverlappedResult = 0;
  v274 = 0;
  v299 = 0;
  v327 = 0;
  v321 = 0;
  j = 0;
  NtFileName.Length = 0;
  *(_QWORD *)&NtFileName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&NtFileName.Buffer + 2) = 0;
  HIWORD(NtFileName.Buffer) = 0;
  Buffer = 0LL;
  P = 0LL;
  v341 = 0;
  v462 = 0;
  memset_0(v463, 0, 0x208uLL);
  v308 = 0;
  v289 = 0;
  v304 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v334 = 0;
  v407 = 0uLL;
  v408 = 0LL;
  v409 = 0LL;
  lpInBuffer = 0LL;
  OutBuffer = 0;
  v400 = 0LL;
  v340 = 0;
  IsCopyOverSMBCAWithLargeMTU = 0;
  v282 = *a8 & 0x11000;
  v338 = 0;
  v319 = 0LL;
  pRelatedActivityId.Data1 = 0;
  memset_0(&pRelatedActivityId.Data2, 0, 0x20uLL);
  v298 = 1;
  v310 = (*a8 & 0x40000) == 0 && a7->QuadPart >= 0x40000;
  v19 = a7;
  AllocationSize = a7;
  if ( a7 )
  {
    if ( a7->QuadPart < 4096 )
      v19 = 0LL;
    AllocationSize = v19;
  }
  *a11 = 0x10000;
  if ( a1 == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v233 = &v462;
    v234 = 4LL;
    do
    {
      *(_OWORD *)v233 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v233 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v233 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v233 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v233 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v233 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v233 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v233 += 64;
      *((_OWORD *)v233 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v234;
    }
    while ( v234 );
    *(_QWORD *)v233 = *(_QWORD *)StaticUnicodeBuffer;
    v233[4] = StaticUnicodeBuffer[4];
    Str = (wchar_t *)&v462;
    v374 = (wchar_t *)&v462;
  }
  v20 = v292;
  v21 = *(char **)lDistanceToMove;
  if ( v292 )
  {
    *(_DWORD *)(v292 + 48) = 2;
    *(LARGE_INTEGER *)(v20 + 56) = *a7;
    *(_QWORD *)(v20 + 64) = v21;
    ++*(_DWORD *)(v20 + 16);
    *(_DWORD *)(v20 + 20) = 1;
    *(_DWORD *)(v20 + 24) = 1235;
    *(_QWORD *)(v20 + 32) = *a2;
    *(_QWORD *)(v20 + 40) = hFile;
    *(_QWORD *)(v20 + 80) = 0LL;
    *(_QWORD *)(v20 + 96) = 0LL;
  }
  v22 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v23 = 0;
  if ( v22 >= 0 )
    v23 = v396;
  v309 = v23;
  if ( (v23 & 0x4010) == 0x4000 )
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
  if ( v267 )
  {
    v396 = 0;
  }
  else if ( v22 < 0 )
  {
    BaseSetLastNTError(v22);
    return 0LL;
  }
  v24 = *v288;
  if ( (*v288 & 2) == 0 )
    goto LABEL_17;
  v25 = 1;
  v284 = 1;
  if ( (v23 & 0x10) != 0 )
  {
    *v288 = v24 & 0xFFFFFFFD;
    *(_WORD *)v268 = 19139;
LABEL_17:
    v284 = 0;
    v25 = 0;
  }
  RtlInitializeCriticalSection(&CriticalSection);
  if ( v267 )
  {
    if ( v20 )
      *(_DWORD *)(v20 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v391, SourceString);
    v264 = inited;
    if ( inited < 0 )
      goto LABEL_370;
    v389.Length = 48;
    v389.RootDirectory = v267;
    v389.Attributes = 0;
    v389.ObjectName = &v391;
    *(_OWORD *)&v389.SecurityDescriptor = 0LL;
    v148 = *v288 & 1;
    v149 = v148 != 0 ? 2 : 5;
    v335 = v149;
    if ( v284 || (*v288 & 0x4000) != 0 )
    {
      v150 = v268;
      v149 = *((_QWORD *)v268 + 5) != 0LL ? 1 : 5;
      v335 = v149;
    }
    else
    {
      v150 = v268;
    }
    v151 = 36;
    v342 = 36;
    v152 = 1074790400;
    v290 = 1074790400;
    if ( (*v288 & 0x180) != 0 )
      v151 = 16420;
    v342 = v151;
    if ( a14 )
    {
      if ( (v151 |= 0x200000u, v342 = v151, v152 = -1072693248, v290 = -1072693248, !v148)
        || !v284 && (*v288 & 0x4000) == 0
        || !v150[5] )
      {
        v149 = 3;
        v335 = 3;
      }
    }
    if ( v152 < 0 )
      v289 = 1;
    EaLength[0] = 0;
    *(_QWORD *)OutputBufferLength = 0LL;
    LODWORD(OutputBuffer) = v151;
    InputBufferLength[0] = v149;
    LODWORD(InputBuffer) = 7;
    FsControlCode[0] = 0;
    *(_QWORD *)FileInformationClass = v19;
    if ( v289 )
    {
      v155 = NtCreateFile(
               &hFile,
               v152,
               &v389,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               FsControlCode[0],
               (ULONG)InputBuffer,
               InputBufferLength[0],
               (ULONG)OutputBuffer,
               *(PVOID *)OutputBufferLength,
               EaLength[0]);
    }
    else
    {
      v153 = v152 | 1;
      v154 = NtCreateFile(
               &hFile,
               v152 | 1,
               &v389,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               FsControlCode[0],
               (ULONG)InputBuffer,
               InputBufferLength[0],
               (ULONG)OutputBuffer,
               *(PVOID *)OutputBufferLength,
               EaLength[0]);
      v264 = v154;
      if ( v154 >= 0 )
      {
        v289 = 1;
        v152 |= 1u;
        v290 = v153;
        goto LABEL_507;
      }
      v155 = NtCreateFile(&hFile, v152, &v389, &IoStatusBlock, AllocationSize, 0, 7u, v149, v151, 0LL, 0);
    }
    v264 = v155;
    v154 = v155;
LABEL_507:
    if ( v154 >= 0 )
      goto LABEL_537;
    BaseSetLastNTError(v154);
    if ( v154 == -1073741773 && (unsigned __int16)(v391.Buffer[1] - 1) <= 0x1Eu )
    {
      inited = NtQueryVolumeInformationFile(v267, &v394, v416, 0x10u, FileFsAttributeInformation);
      if ( ((inited + 0x80000000) & 0x80000000) == 0 && inited != -2147483643 )
      {
        v264 = inited;
LABEL_370:
        v130 = inited;
        goto LABEL_372;
      }
      if ( (v416[0] & 0x10000) == 0 )
      {
        v264 = 0;
LABEL_514:
        v274 = 1;
        goto LABEL_90;
      }
    }
    if ( v154 != -1073741790 )
    {
      v130 = v154;
      goto LABEL_372;
    }
    v54 = v267;
    v156 = NtQueryInformationFile(v267, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v264 = v156;
    if ( v156 < 0 )
    {
      v157 = v156;
      goto LABEL_522;
    }
    v323 = v396;
    if ( (v396 & 1) == 0 )
      goto LABEL_536;
    memset_0(FileInformation, 0, 0x28uLL);
    v396 = 128;
    NtSetInformationFile(v54, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    EaLength[0] = 0;
    *(_QWORD *)OutputBufferLength = 0LL;
    LODWORD(OutputBuffer) = v151;
    InputBufferLength[0] = v149;
    LODWORD(InputBuffer) = 7;
    FsControlCode[0] = 0;
    *(_QWORD *)FileInformationClass = AllocationSize;
    if ( v289 )
    {
      v160 = NtCreateFile(
               &hFile,
               v152,
               &v389,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               FsControlCode[0],
               (ULONG)InputBuffer,
               InputBufferLength[0],
               (ULONG)OutputBuffer,
               *(PVOID *)OutputBufferLength,
               EaLength[0]);
    }
    else
    {
      v159 = NtCreateFile(
               &hFile,
               v152 | 1,
               &v389,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               FsControlCode[0],
               (ULONG)InputBuffer,
               InputBufferLength[0],
               (ULONG)OutputBuffer,
               *(PVOID *)OutputBufferLength,
               EaLength[0]);
      v264 = v159;
      if ( v159 >= 0 )
      {
        v289 = 1;
        v290 = v152 | 1;
        v54 = v267;
        goto LABEL_533;
      }
      v160 = NtCreateFile(&hFile, v152, &v389, &IoStatusBlock, AllocationSize, 0, 7u, v149, v151, 0LL, 0);
      v54 = v267;
    }
    v264 = v160;
    v159 = v160;
LABEL_533:
    v396 = v323;
    NtSetInformationFile(v54, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v159 < 0 )
    {
      v157 = v159;
      goto LABEL_522;
    }
LABEL_537:
    v282 = 0;
    v316 = 1;
    v118 = v288;
    if ( a14 && ((*(_BYTE *)v288 & 1) == 0 || !v284 && (*v288 & 0x4000) == 0 || !*((_QWORD *)v268 + 5)) )
      SetFilePointer(hFile, 0, 0LL, 0);
    v303 = 0x1000000;
    goto LABEL_100;
  }
  v283 = 0;
  v376 = 0LL;
  v333 = 0;
  if ( v25 || (v92 = v288, (*v288 & 0x4000) != 0) )
  {
    v53 = v268;
    v52 = v265;
    v129 = BasepOpenRestartableFile(
             *v265,
             SourceString,
             *v288,
             (__int64)v268,
             v266,
             (__int64)a12,
             v396,
             a14,
             (__int64)&IsCopyOverSMBCAWithLargeMTU);
    OverlappedResult = v129;
    if ( v129 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v265) )
        *a11 = 61440;
      v274 = 2;
      goto LABEL_92;
    }
    if ( !v129 )
    {
LABEL_92:
      v54 = v267;
      goto LABEL_93;
    }
    v92 = v288;
  }
  if ( hFile != (HANDLE)-1LL )
  {
    v303 = 0x1000000;
LABEL_361:
    v118 = v288;
    goto LABEL_275;
  }
  *v92 &= ~0x4000u;
  v93 = *v92;
  v94 = dword_1801C23F8;
  if ( v25 )
    v94 = 32;
  dword_1801C23F8 = v94;
  v283 = 0;
  if ( (v23 & 0x10) != 0 )
  {
    v95 = 16417;
  }
  else
  {
    v95 = v94 | 0x44;
    v283 = v95;
    if ( (v93 & 0x11000) == 0 )
      goto LABEL_216;
    v95 |= 8u;
  }
  v283 = v95;
LABEL_216:
  if ( (v93 & 0x140) != 0 )
  {
    v95 |= 0x4000u;
    v283 = v95;
  }
  v96 = v93 & 1;
  if ( (v23 & 0x10) != 0 )
    v97 = 3 - (v96 != 0);
  else
    v97 = v96 != 0 ? 2 : 5;
  v295 = v97;
  v98 = -1072365440;
  v285 = -1072365440;
  v290 = -1072365440;
  if ( (v23 & 0x10) != 0 )
  {
    v98 = -2146106989;
    v285 = -2146106989;
    v290 = -2146106989;
  }
  v99 = v289;
  if ( (v93 & 0x2010) != 0 )
    v99 = 1;
  v289 = v99;
  if ( (v93 & 0x2040) != 0 )
  {
    v98 |= 0x80000u;
    v285 = v98;
    v290 = v98;
  }
  v303 = 0x1000000;
  if ( (((v93 & 0x2020) != 0) & _bittest(&v339, 0x18u)) != 0 )
  {
    v98 |= 0x1000000u;
    v285 = v98;
    v290 = v98;
  }
  v297 = -1;
  v100 = -1;
  if ( (v93 & 0x800000) != 0 )
    v100 = -16385;
  v269 = v100;
  v297 = v100;
  if ( a14 )
  {
    v95 |= 0x200000u;
    v283 = v95;
    v98 = v98 & 0x7FFEFFFF | 0x80000000;
    v285 = v98;
    v290 = v98;
    v97 = 3 - ((v93 & 1) != 0);
    v295 = v97;
    v289 = 1;
  }
  v318 = v95;
  v323 = v97;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v264 = inited;
  if ( inited < 0 )
    goto LABEL_370;
  v360 = SourceString[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92;
  v102 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
  if ( v102 < 0 )
  {
    if ( v102 != -1073741801 && v102 != -1073741670 )
    {
      v131 = 3;
      goto LABEL_376;
    }
LABEL_377:
    BaseSetLastNTError(v102);
    goto LABEL_343;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v398 = 257;
  v397[1] = 2;
  v397[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v397;
  EaBuffer = 0LL;
  P = 0LL;
  v272 = 0;
  Length = 0;
  v264 = NtQueryInformationFile(*v265, &v331, &v358, 4u, FileEaInformation);
  if ( v264 >= 0 )
  {
    v103 = v358;
    if ( v358 )
    {
      Length = v358;
      do
      {
        Length = 2 * v103;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v103);
        EaBuffer = Heap;
        P = Heap;
        if ( !Heap )
        {
LABEL_378:
          v132 = -1073741801;
          goto LABEL_380;
        }
        v103 = Length;
        v126 = NtQueryEaFile(*v265, &v331, Heap, Length, 0, 0LL, 0, 0LL, 1u);
        v264 = v126;
        if ( v126 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          EaBuffer = 0LL;
          P = 0LL;
          v331.Information = 0LL;
          v103 = Length;
          v126 = v264;
        }
      }
      while ( v126 == -2147483643 || v126 == -1073741789 );
      Information = v331.Information;
      v272 = v331.Information;
      Length = v331.Information;
      v21 = *(char **)lDistanceToMove;
      v20 = v292;
      v23 = v309;
      v97 = v295;
      v98 = v290;
      v285 = v290;
      v100 = v297;
      v269 = v297;
      goto LABEL_238;
    }
    v100 = v269;
  }
  Information = 0;
LABEL_238:
  DesiredAccess = v98;
  v286 = v98;
  v105 = 0;
  ShareAccess = 0;
  v106 = EaBuffer;
  v376 = EaBuffer;
  v333 = Information;
  v23 &= ~0x1000u;
  v277 = v23;
  v309 = v23;
  if ( (v23 & 0x4010) == 0x4000 && (v100 & 0x4000) != 0 && (v97 == 2 || v97 == 5) )
  {
    if ( v97 == 2 )
      v133 = 1;
    else
      v133 = 2;
    v264 = 0;
    v269 &= ~1u;
    v297 = v269;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      v134 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v133, v23 & v269 & 0x2FFB7, 0LL);
    else
      v134 = 50;
    if ( v134 )
    {
      v293 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v293, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v293 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v269 &= ~0x4000u;
          v297 = v269;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v136 = EncryptedFileVersion;
      else
        v136 = v134;
    }
    else
    {
      v97 = 1;
      v295 = 1;
      v136 = 0;
    }
    RtlSetLastWin32Error(v136);
    v100 = v269;
    Information = v272;
    v106 = EaBuffer;
    v105 = ShareAccess;
  }
  v293 = v340;
  while ( 1 )
  {
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      goto LABEL_259;
    v282 = ((unsigned __int8)v95 >> 3) & 1;
    BytesReturned = v23 & v100;
    v107 = v23 & v100 & 0x2FFB7;
    v98 |= 1u;
    v108 = NtCreateFile(&hFile, v98, &ObjectAttributes, &v331, AllocationSize, v107, v105, v97, v95, v106, Information);
    v264 = v108;
    if ( v108 >= 0 )
    {
LABEL_242:
      v289 = 1;
      DesiredAccess = v98;
      v286 = v98;
      goto LABEL_243;
    }
    if ( v289 )
    {
      v98 = DesiredAccess;
    }
    else
    {
      DesiredAccess &= ~0x80000000;
      v286 = DesiredAccess;
      v98 = DesiredAccess | 1;
      v108 = NtCreateFile(
               &hFile,
               DesiredAccess | 1,
               &ObjectAttributes,
               &v331,
               AllocationSize,
               v107,
               ShareAccess,
               v97,
               v95,
               EaBuffer,
               v272);
      v264 = v108;
      if ( v108 >= 0 )
        goto LABEL_242;
      v98 = DesiredAccess;
      v108 = NtCreateFile(
               &hFile,
               DesiredAccess,
               &ObjectAttributes,
               &v331,
               AllocationSize,
               v107,
               ShareAccess,
               v97,
               v95,
               EaBuffer,
               v272);
      v264 = v108;
    }
LABEL_243:
    if ( v108 >= 0 )
      break;
    BaseSetLastNTError(v108);
    if ( (*v288 & 1) != 0 && v108 == -1073741771 )
    {
      v131 = 80;
      goto LABEL_376;
    }
    if ( v108 == -1073741638 )
    {
      v131 = 3;
      if ( !v360 )
        v131 = 5;
LABEL_376:
      RtlSetLastWin32Error(v131);
LABEL_343:
      hFile = (HANDLE)-1LL;
      goto LABEL_90;
    }
    if ( *(char *)v288 < 0 && v108 == -1073741565 && (*v288 & 1) == 0 )
    {
      v102 = NtCreateFile(&hFile, 0x110000u, &ObjectAttributes, &v331, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
      v264 = v102;
      if ( v102 < 0 )
        goto LABEL_377;
      NtClose(hFile);
      hFile = (HANDLE)-1LL;
LABEL_427:
      v105 = ShareAccess;
LABEL_322:
      v23 = v277;
LABEL_298:
      v100 = v269;
      goto LABEL_299;
    }
    if ( GetLastError() == 32 || GetLastError() == 5 )
    {
      v105 = ShareAccess;
      if ( (ShareAccess & 3) != 3 )
      {
        v105 = 3;
        ShareAccess = 3;
        goto LABEL_322;
      }
      if ( (v98 & 0x10000) != 0 )
      {
        v98 &= ~0x10000u;
        DesiredAccess = v98;
        v286 = v98;
        goto LABEL_322;
      }
    }
    if ( EaBuffer && GetLastError() == 282 )
    {
      v341 = 1;
      v106 = 0LL;
      EaBuffer = 0LL;
      v376 = 0LL;
      Information = 0;
      v272 = 0;
      v333 = 0;
      v98 = v285;
      DesiredAccess = v285;
      v286 = v285;
      v105 = 0;
      ShareAccess = 0;
      v23 = v277;
      v100 = v269;
    }
    else
    {
      if ( (GetLastError() == 1314 || GetLastError() == 5) && (v98 & 0x1000000) != 0 )
      {
        v98 &= ~0x1000000u;
        goto LABEL_426;
      }
      if ( GetLastError() == 5 && (v98 & 0xC0000) != 0 )
      {
        if ( (v98 & 0x40000) != 0 )
        {
          v98 &= ~0x40000u;
          goto LABEL_320;
        }
        if ( (v98 & 0x80000) != 0 )
        {
          v286 = v98 & 0xFFF7FFFF;
          v98 = v285 & 0x40000 | v98 & 0xFFF7FFFF;
LABEL_320:
          v286 = v98;
          DesiredAccess = v98;
        }
        v105 = 0;
        ShareAccess = 0;
        v23 = v277;
        goto LABEL_298;
      }
      v100 = v269;
      if ( _bittest((const signed __int32 *)&BytesReturned, 0xEu) )
      {
        v100 = v269 & 0xFFFFBFFF;
        v269 = v100;
        v297 = v100;
        v95 = v318;
        v283 = v318;
        v98 = v285;
        DesiredAccess = v285;
        v286 = v285;
        v105 = 0;
        ShareAccess = 0;
        v23 = v277;
        goto LABEL_299;
      }
      v23 = v277;
      if ( (v277 & 0x110) == 272 && (v269 & 0x100) != 0 )
      {
        v100 = v269 & 0xFFFFFEFF;
        v269 = v100;
        v297 = v100;
        v98 = v285;
        v286 = v285;
LABEL_416:
        v95 = v318;
        DesiredAccess = v98;
        v283 = v318;
        v105 = 0;
        ShareAccess = 0;
LABEL_299:
        v106 = EaBuffer;
        Information = v272;
      }
      else
      {
        if ( GetLastError() != 87 && GetLastError() != 183 || (v23 & 0x10) == 0 || v97 != 3 )
        {
          v23 = v277;
          if ( ((unsigned __int8)v285 & (unsigned __int8)DesiredAccess & 2) == 0 || (v277 & 0x10) == 0 )
            goto LABEL_343;
          v98 = v285 & 0xFFFFFFFD;
          v285 = v98;
          v290 = v98;
          v286 = v98;
          v97 = v323;
          v295 = v323;
          goto LABEL_416;
        }
        v97 = 1;
        v295 = 1;
        v100 = -1;
        v269 = -1;
        v297 = -1;
        v95 = v318;
        v283 = v318;
        v98 = v285;
        DesiredAccess = v285;
        v286 = v285;
        v105 = 0;
        ShareAccess = 0;
        v106 = EaBuffer;
        Information = v272;
      }
    }
  }
  v109 = v277 & 0x10;
  if ( (v277 & 0x10) != 0 && v97 == 1 && (v98 & 2) != 0 && (v95 & 1) != 0 )
  {
    v95 &= ~1u;
    v283 = v95;
    NtClose(hFile);
    v137 = ShareAccess;
    v264 = NtCreateFile(
             &hFile,
             v98,
             &ObjectAttributes,
             &v331,
             AllocationSize,
             v107,
             ShareAccess,
             1u,
             v95,
             EaBuffer,
             v272);
    if ( v264 < 0 )
    {
      v95 |= 1u;
      v283 = v95;
      inited = NtCreateFile(&hFile, v98, &ObjectAttributes, &v331, AllocationSize, v107, v137, 1u, v95, EaBuffer, v272);
      v264 = inited;
      if ( inited < 0 )
      {
        hFile = (HANDLE)-1LL;
        goto LABEL_370;
      }
    }
  }
  else if ( (v277 & 0x10) != 0 && v97 == 3 )
  {
    v110 = NtQueryInformationFile(hFile, &IoStatusBlock, v421, 0x28u, FileBasicInformation);
    v264 = v110;
    if ( v110 < 0 )
      goto LABEL_424;
    if ( (v421[32] & 0x10) == 0 )
    {
      BaseMarkFileForDelete(hFile);
      NtClose(hFile);
      hFile = (HANDLE)-1LL;
      v97 = 2;
      v295 = 2;
      v98 &= ~2u;
LABEL_426:
      DesiredAccess = v98;
      v286 = v98;
      goto LABEL_427;
    }
  }
  v110 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  v264 = v110;
  if ( v110 < 0 )
    goto LABEL_424;
  v111 = (v372 & 0x10) != 0 && (v372 & 0x1000) == 0;
  v293 = v111;
  v340 = v111;
  if ( v111 && *(__int64 *)v266 > 0x800000 )
  {
    IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(hFile);
    v111 = v293;
  }
  else
  {
    IsCopyOverSMBCAWithLargeMTU = 0;
  }
  if ( v284 || (v95 & 8) != 0 )
    goto LABEL_258;
  v316 = v111 == 0;
  if ( !v111 )
  {
    if ( (v95 & 0x20) != 0 )
      goto LABEL_255;
LABEL_292:
    v23 = v277;
    if ( (v277 & 1) != 0 && (v269 & 1) != 0 )
    {
      v110 = NtQueryInformationFile(hFile, &IoStatusBlock, v417, 0x28u, FileBasicInformation);
      v264 = v110;
      if ( v110 < 0 )
        goto LABEL_424;
      v418 &= ~1u;
      v418 |= 0x80u;
      v110 = NtSetInformationFile(hFile, &IoStatusBlock, v417, 0x28u, FileBasicInformation);
      v264 = v110;
      if ( v110 < 0 )
        goto LABEL_424;
      v269 &= ~1u;
      v297 = v269;
    }
    NtClose(hFile);
    hFile = (HANDLE)-1LL;
    if ( IsCopyOverSMBCAWithLargeMTU )
    {
      v95 |= 8u;
      v283 = v95;
    }
    v97 = v109 != 0 ? 1 : 3;
    v295 = v97;
    if ( v293 )
    {
      v95 &= ~0x20u;
      dword_1801C23F8 = 0;
    }
    else
    {
      v95 |= 0x20u;
      dword_1801C23F8 = 32;
    }
    v283 = v95;
    v105 = ShareAccess;
    goto LABEL_298;
  }
  if ( (v95 & 0x20) != 0 )
    goto LABEL_292;
LABEL_255:
  if ( IsCopyOverSMBCAWithLargeMTU )
    goto LABEL_292;
  if ( v111 )
    BasepDisableLocalFileBuffering(hFile);
LABEL_258:
  v100 = v269;
  v23 = v277;
  if ( (v269 & 1) == 0 && (v277 & 1) != 0 )
  {
    v110 = NtQueryInformationFile(hFile, &IoStatusBlock, v419, 0x28u, FileBasicInformation);
    v264 = v110;
    v138 = hFile;
    if ( v110 < 0 )
      goto LABEL_425;
    v420 |= 1u;
    v110 = NtSetInformationFile(hFile, &IoStatusBlock, v419, 0x28u, FileBasicInformation);
    v264 = v110;
    if ( v110 < 0 )
      goto LABEL_424;
  }
LABEL_259:
  if ( v341 && (*(_BYTE *)v288 & 0x10) != 0 )
  {
    if ( v20 )
    {
      *(_DWORD *)(v20 + 20) = 1;
      *(_DWORD *)(v20 + 24) = 282;
      *(_QWORD *)(v20 + 64) = 0LL;
      *(_QWORD *)(v20 + 32) = *v265;
      *(_QWORD *)(v20 + 40) = -1LL;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v20) )
    {
      if ( BasepIsCopyCancelled(v20) )
        BaseMarkFileForDelete(hFile);
      NtClose(hFile);
      goto LABEL_343;
    }
  }
  if ( a14 && hFile != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v140 = EventW;
    if ( !EventW )
      goto LABEL_90;
    v141 = CopyReparsePoint(*v265, hFile, EventW);
    CloseHandle(v140);
    if ( !v141 )
    {
      if ( (*(_BYTE *)v288 & 1) != 0 )
      {
        v305[0] = 1;
        NtSetInformationFile(hFile, &IoStatusBlock, v305, 1u, FileDispositionInformation);
      }
      *v363 = hFile;
      goto LABEL_90;
    }
    v100 = v269;
  }
  v112 = v311;
  *v311 = 0;
  j = 0;
  memset_0(v431, 0, 0x218uLL);
  memset_0(v429, 0, 0x218uLL);
  v264 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v429, 0x218u, FileFsAttributeInformation);
  if ( v264 >= 0 )
    *v112 = v429[0];
  v264 = NtQueryInformationFile(hFile, &IoStatusBlock, v414, 0x28u, FileBasicInformation);
  v113 = j;
  if ( v264 >= 0 )
    v113 = v415;
  j = v113;
  v110 = NtQueryVolumeInformationFile(*v265, &IoStatusBlock, v431, 0x218u, FileFsAttributeInformation);
  v264 = v110;
  if ( v110 < 0 )
    goto LABEL_424;
  v338 = 1;
  v114 = v311;
  if ( (v431[0] & 8) != 0 )
  {
    if ( SecurityInfo )
    {
      v336 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v265,
                            v339,
                            (__int64)SourceString,
                            hFile,
                            v98,
                            SecurityInfo,
                            v20,
                            *v311,
                            &v336,
                            0) )
      {
        if ( v336 )
        {
          BaseMarkFileForDelete(hFile);
          if ( v20 )
          {
            v142 = *(_DWORD **)(v20 + 112);
            if ( v142 )
              *v142 = 1;
          }
        }
        goto LABEL_90;
      }
    }
  }
  v115 = *v288;
  if ( (*v288 & 0x10) != 0 )
  {
    v337 = 0;
    v120 = (j & 0x800) != 0;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v122 = 0;
    v123 = DesiredAccess;
    while ( 1 )
    {
      v337 = v122;
      if ( v122 >= 2 )
        break;
      if ( v120 )
      {
        v120 = 0;
        v124 = BasepCopyCompression(*v265, hFile, v277, j, *v311, *v288, EventA, &v292);
        OverlappedResult = v124;
      }
      else
      {
        v120 = 1;
        v124 = BasepCopyEncryptionIfNeeded(
                 (__int64)*v265,
                 (__int64)Str,
                 (__int64)SourceString,
                 &hFile,
                 &ObjectAttributes,
                 v123,
                 ShareAccess,
                 v95,
                 v277,
                 v269,
                 &j,
                 *v311,
                 *v288,
                 &v292,
                 v293,
                 &pRelatedActivityId);
        OverlappedResult = v124;
        v20 = v292;
      }
      if ( !v124 )
      {
        CloseHandle(EventA);
        goto LABEL_90;
      }
      ++v122;
    }
    CloseHandle(EventA);
    v23 = v277;
  }
  else
  {
    p_pRelatedActivityId = &pRelatedActivityId;
    v261 = v293;
    v260 = &v292;
    v259 = v115;
    v258 = *v114;
    OutputBufferLength[0] = v100;
    v52 = v265;
    OverlappedResult = BasepCopyEncryptionIfNeeded(
                         (__int64)*v265,
                         (__int64)Str,
                         (__int64)SourceString,
                         &hFile,
                         &ObjectAttributes,
                         v98,
                         ShareAccess,
                         v95,
                         v23,
                         OutputBufferLength[0],
                         &j,
                         v258,
                         v115,
                         &v292,
                         v293,
                         &pRelatedActivityId);
    v20 = v292;
    if ( !OverlappedResult )
      goto LABEL_91;
  }
  v116 = CreateEventA(0LL, 0, 0, 0LL);
  v117 = hFile;
  if ( (((v23 & 0x8000) != 0) & _bittest(v311, 0x1Au) & !_bittest((const signed __int32 *)&j, 0xFu)) != 0 )
  {
    Status = NtFsControlFile(*v265, v116, 0LL, 0LL, &v390, 0x9027Cu, 0LL, 0, v412, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v116, 0xFFFFFFFF, 0);
      Status = v390.Status;
    }
    if ( Status >= 0 )
    {
      v350[0] = v412[0];
      v350[1] = v413;
      if ( NtFsControlFile(v117, v116, 0LL, 0LL, &v390, 0x9C280u, v350, 8u, 0LL, 0) == 259 )
        WaitForSingleObjectEx(v116, 0xFFFFFFFF, 0);
    }
  }
  CloseHandle(v116);
  v118 = v288;
  if ( (*v288 & 0x200) == 0 || (v23 & 0x10) == 0 )
    goto LABEL_273;
  v119 = 4096;
  v356 = 4096;
  while ( 2 )
  {
    v144 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v119);
    v145 = v144;
    if ( !v144 )
      goto LABEL_378;
    v146 = NtQueryInformationFile(hFile, &IoStatusBlock, v144, v119, FileStreamInformation);
    v264 = v146;
    if ( v146 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
      v119 *= 2;
      v356 = v119;
      goto LABEL_464;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
LABEL_464:
      v146 = v264;
      v145 = 0LL;
    }
    if ( v146 == -2147483643 || v146 == -1073741789 )
      continue;
    break;
  }
  if ( v145 )
  {
    v147 = v145;
    for ( i = v145; ; i = v147 )
    {
      v379[0] = *((_WORD *)v147 + 2);
      v379[1] = v379[0];
      v380 = v147 + 6;
      v393.Length = 48;
      v393.RootDirectory = hFile;
      v393.Attributes = 64;
      v393.ObjectName = (PUNICODE_STRING)v379;
      *(_OWORD *)&v393.SecurityDescriptor = 0LL;
      v264 = NtCreateFile(&FileHandle, 0x110000u, &v393, &v331, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
      if ( v264 < 0 )
        break;
      NtClose(FileHandle);
      if ( !*v147 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
        v21 = *(char **)lDistanceToMove;
        v20 = v292;
        v23 = v309;
        goto LABEL_273;
      }
      v147 = (unsigned int *)((char *)v147 + *v147);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v145);
    BaseMarkFileForDelete(hFile);
    v132 = v264;
LABEL_380:
    BaseSetLastNTError(v132);
    v21 = *(char **)lDistanceToMove;
    v20 = v292;
    goto LABEL_90;
  }
  v21 = *(char **)lDistanceToMove;
  v20 = v292;
  v23 = v309;
LABEL_273:
  if ( v23 != j && (v23 & 0x10) != 0 || (v23 & 0xFFFF0000) != 0 && (v23 & 0xFFFF0000) != (j & 0xFFFF0000) )
  {
    if ( (v23 & 0x10) != 0 )
      v127 = v23 | j;
    else
      v127 = v23 & 0xFFFF0000 | j;
    for ( j = v127; ; j &= ~0x100u )
    {
      memset_0(v414, 0, 0x28uLL);
      v415 = v127;
      v128 = NtSetInformationFile(hFile, &IoStatusBlock, v414, 0x28u, FileBasicInformation);
      v264 = v128;
      if ( v128 >= 0 )
        break;
      if ( (v23 & 0x10) == 0 || (j & 0x100) == 0 )
      {
        BaseMarkFileForDelete(hFile);
        v130 = v128;
        goto LABEL_372;
      }
      v127 = j & 0xFFFFFEFF;
    }
    j = 0;
    v110 = NtQueryInformationFile(hFile, &IoStatusBlock, v414, 0x28u, FileBasicInformation);
    v264 = v110;
    if ( v110 >= 0 )
    {
      j = v415;
      goto LABEL_361;
    }
LABEL_424:
    v138 = hFile;
LABEL_425:
    BaseMarkFileForDelete(v138);
    v130 = v110;
LABEL_372:
    BaseSetLastNTError(v130);
    goto LABEL_90;
  }
LABEL_275:
  if ( (*v118 & 0x100000) != 0 || (v23 & 0x10) != 0 )
  {
    v315 = 1;
    if ( v20 )
    {
      *(_DWORD *)(v20 + 48) = 4;
      *(_DWORD *)(v20 + 20) = 1;
      *(_DWORD *)(v20 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v20 + 64) = 0LL;
      v52 = v265;
      *(_QWORD *)(v20 + 32) = *v265;
      *(_QWORD *)(v20 + 40) = hFile;
    }
    else
    {
      v52 = v265;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v20) || BasepIsCopyCancelled(v20) )
    {
      v274 = 0;
      if ( BasepIsCopyCancelled(v20) )
        BaseMarkFileForDelete(hFile);
      goto LABEL_91;
    }
LABEL_280:
    v274 = 1;
    goto LABEL_91;
  }
LABEL_100:
  v56 = v284;
  v57 = v265;
  if ( v284 && !(unsigned int)BasepRemoteFile(*v265) && !(unsigned int)BasepRemoteFile(hFile) )
  {
    *v118 &= ~2u;
    v56 = 0;
    v284 = 0;
    *(_WORD *)v268 = 19139;
  }
  v54 = v267;
  if ( v267 || v282 )
  {
    v161 = NtQueryVolumeInformationFile(*v57, &IoStatusBlock, v410, 0x18u, FileFsSizeInformation);
    v264 = v161;
    if ( v161 >= 0 )
    {
      v306 = v411;
      v161 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v410, 0x18u, FileFsSizeInformation);
      v264 = v161;
      if ( v161 >= 0 )
      {
        v162 = v306;
        if ( v411 > v306 )
          v162 = v411;
        v306 = v162;
        goto LABEL_103;
      }
    }
    if ( !v54 && !v56 && (*v118 & 0x4000) == 0 )
      BaseMarkFileForDelete(hFile);
    v157 = v161;
    goto LABEL_522;
  }
LABEL_103:
  v58 = 1;
  if ( v282 )
    v58 = v306;
  v285 = v58;
  v59 = BasepQueryDeviceCharacteristics(hFile, &v321);
  if ( !(unsigned int)BasepQueryDeviceCharacteristics(*v265, &v327)
    || (v327 & 0x10) == 0 && (v327 & 0x10000) == 0
    || !v59
    || (v321 & 0x10) == 0 && (v321 & 0x10000) == 0 )
  {
    goto LABEL_108;
  }
  v163 = v327 & v321;
  if ( ((unsigned __int8)v327 & (unsigned __int8)v321 & 0x10) != 0 )
    v308 = BasepCheckCopyChunkFile(*v265, hFile, &v407);
  if ( !v308 )
  {
    v164 = (v163 & 0x10000) != 0;
    v60 = v265;
    if ( v164 )
    {
      v308 = BasepCsvCheckCopyChunkFile(*v265, hFile, &v407);
      v165 = v304;
      if ( v308 )
        v165 = 1;
      v304 = v165;
    }
  }
  else
  {
LABEL_108:
    v60 = v265;
  }
  if ( !v56 || !*((_QWORD *)v268 + 5) )
  {
    v61 = *(_QWORD *)v266;
    if ( *(_QWORD *)v266 )
    {
      if ( v282 )
        v61 = ~(v306 - 1LL) & (v306 + v61 - 1);
      v307 = v61;
      v264 = NtSetInformationFile(hFile, &IoStatusBlock, &v307, 8u, FileEndOfFileInformation);
      if ( v264 == -1073741697 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v288 & 0x4000) == 0 )
          BaseMarkFileForDelete(hFile);
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
LABEL_523:
        v52 = v265;
        goto LABEL_525;
      }
    }
  }
  v62 = v288;
  if ( (*v288 & 0x4000) != 0 )
    v21 = (char *)*((_QWORD *)v268 + 5);
  else
    v21 = 0LL;
  *(_QWORD *)lDistanceToMove = v21;
  v315 = 1;
  if ( v20 )
  {
    *(_DWORD *)(v20 + 20) = 1;
    *(_DWORD *)(v20 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v20 + 56) = *(_QWORD *)v266;
    *(_QWORD *)(v20 + 64) = v21;
    *(_QWORD *)(v20 + 32) = *v60;
    *(_QWORD *)(v20 + 40) = hFile;
    if ( (unsigned int)BasepCopyFileCallback(3u, v20) && !BasepIsCopyCancelled(v20) )
    {
      v62 = v288;
      goto LABEL_120;
    }
    if ( BasepIsCopyCancelled(v20) )
    {
      v158 = hFile;
      if ( v54 )
        v158 = v54;
      BaseMarkFileForDelete(v158);
    }
LABEL_521:
    v157 = -1073741248;
LABEL_522:
    BaseSetLastNTError(v157);
    goto LABEL_523;
  }
LABEL_120:
  v55 = (char **)v266;
  if ( !*(_QWORD *)v266 )
  {
    v274 = 1;
    goto LABEL_575;
  }
  if ( v56 || (*v62 & 0x4000) != 0 )
  {
    v166 = v268;
    v63 = v265;
    SetFilePointer(*v265, *((_DWORD *)v268 + 10), (PLONG)v268 + 11, 0);
    SetFilePointer(hFile, v166[10], v166 + 11, 0);
    *(_QWORD *)lDistanceToMove = *((_QWORD *)v166 + 5);
  }
  else
  {
    v63 = v265;
  }
  v64 = v310;
  if ( v310 )
  {
    v86 = BasepRemoteFile(hFile);
    v87 = BasepRemoteFile(*v63);
    v310 = (unsigned int)PrivCopyOffloadCapable(*v63, hFile, v87, v86, &v319) != 0 ? v64 : 0;
  }
  if ( v56 )
  {
    v52 = v265;
    v168 = BasepRemoteFile(*v265);
    v68 = v326;
    if ( v168 )
      *v326 = 61440;
    v75 = (unsigned int)*v68;
  }
  else
  {
    v65 = 0;
    v348 = 0;
    v66 = BasepRemoteFile(*v63);
    v67 = BasepRemoteFile(hFile);
    if ( v66 && (unsigned int)BasepRemoteIsSMBv1(*v265) || v67 && (unsigned int)BasepRemoteIsSMBv1(hFile) )
    {
      v65 = 1;
      v348 = 1;
    }
    v68 = v326;
    if ( IsCopyOverSMBCAWithLargeMTU )
      BasepCopyGetSMBCAChunkInfo(v326, &v281);
    else
      BasepCopyGetChunkInfo(v326, &v281);
    if ( !*v68 )
    {
      v69 = *(_QWORD *)v266;
      FileHandle = *(HANDLE *)v266;
      if ( &v250 != (__int64 *)-184LL )
      {
        if ( v65 )
        {
          NumberOfBytesTransferred = 0x8000;
        }
        else if ( IsCopyOverSMBCAWithLargeMTU )
        {
          NumberOfBytesTransferred = 0x800000;
        }
        else if ( v69 > 0x80000 )
        {
          if ( v69 > 0x200000 )
          {
            if ( v69 > 0x800000 )
            {
              if ( v69 <= 0x40000000
                || !v282
                || (IsServerSku = BasepCopyIsServerSku(), NumberOfBytesTransferred = 0x2000000, !IsServerSku) )
              {
                NumberOfBytesTransferred = 0x100000;
              }
            }
            else
            {
              NumberOfBytesTransferred = 0x80000;
            }
          }
          else
          {
            NumberOfBytesTransferred = 0x40000;
          }
        }
        else
        {
          v70 = 0x20000;
          if ( v69 < 0x20000 )
            v70 = v69;
          NumberOfBytesTransferred = v70;
        }
      }
      *v68 = NumberOfBytesTransferred;
    }
    LODWORD(v71) = v281;
    if ( !v281 )
    {
      if ( v65 )
      {
        LODWORD(v71) = 16;
      }
      else if ( IsCopyOverSMBCAWithLargeMTU && *v68 >= 0x800000u || *v68 >= 0x2000000u )
      {
        LODWORD(v71) = 2;
      }
      else
      {
        if ( *(_QWORD *)v266 <= (__int64)(unsigned int)(7 * *v68) )
        {
          v71 = ((unsigned int)*v68 + *(_QWORD *)v266 - 1LL) / (unsigned int)*v68;
          v281 = v71;
          goto LABEL_146;
        }
        LODWORD(v71) = 8;
      }
      v281 = v71;
    }
LABEL_146:
    if ( !v282 && !v66 )
    {
      if ( !v67 )
        LODWORD(v71) = 1;
      v281 = v71;
    }
    *v68 = ~(v58 - 1) & (v58 + *v68 - 1);
    v72 = 0;
    v294 = 0;
    while ( v72 < 3 )
    {
      v73 = &v436 + 2 * v72;
      v73[1] = (__int64)v73;
      *v73 = (__int64)v73;
      v294 = ++v72;
    }
    v317 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v71);
    if ( !v317 )
    {
      if ( !v54 && !v284 && (*v288 & 0x4000) == 0 )
        BaseMarkFileForDelete(hFile);
      BaseSetLastNTError(-1073741801);
      v21 = *(char **)lDistanceToMove;
      goto LABEL_597;
    }
    v74 = 0;
    v294 = 0;
    v21 = *(char **)lDistanceToMove;
    while ( v74 < v281 )
    {
      v83 = (char *)v317 + 80 * v74;
      v324 = v83;
      v84 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v83 + 9) = v84;
      if ( !v84 )
      {
        if ( !v54 && !v284 && (*v288 & 0x4000) == 0 )
          BaseMarkFileForDelete(hFile);
        BaseSetLastNTError(-1073741801);
LABEL_597:
        v20 = v292;
        goto LABEL_523;
      }
      *((_DWORD *)v83 + 5) = v74;
      *((_QWORD *)v83 + 3) = &v21[v74 * *v68];
      *((_DWORD *)v83 + 10) = *v68;
      *((_DWORD *)v83 + 4) = 0;
      v85 = v437;
      *(_QWORD *)v83 = &v436;
      *((_QWORD *)v83 + 1) = v85;
      if ( *(__int64 **)v85 != &v436 )
        __fastfail(3u);
      *(_QWORD *)v85 = v83;
      v437 = v83;
      v294 = ++v74;
    }
    v75 = v281 * *v68;
    v52 = v265;
  }
  Size = v75;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v75);
  if ( !lpBuffer )
  {
    if ( !v54 && !v284 && (*v288 & 0x4000) == 0 )
      BaseMarkFileForDelete(hFile);
    BaseSetLastNTError(-1073741801);
    v21 = *(char **)lDistanceToMove;
    v20 = v292;
    goto LABEL_525;
  }
  v20 = v292;
  v21 = *(char **)lDistanceToMove;
  if ( v292 )
  {
    v34 = *(_QWORD *)lDistanceToMove % (__int64)(unsigned int)*v68;
    *(_QWORD *)(v292 + 96) = *(_QWORD *)lDistanceToMove / (__int64)(unsigned int)*v68;
  }
  if ( !v310 && !v308 )
  {
    v76 = 1;
    goto LABEL_164;
  }
  v76 = 1;
  ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !ApcContext.hEvent )
  {
    if ( !v54 && !v284 && (*v288 & 0x4000) == 0 )
      BaseMarkFileForDelete(hFile);
    BaseSetLastNTError(-1073741801);
LABEL_525:
    v53 = v268;
    goto LABEL_93;
  }
LABEL_164:
  v77 = (const signed __int32 *)v284;
  v311 = (signed __int32 *)v284;
  v55 = (char **)v266;
  if ( !v310 || (v88 = *(_QWORD *)v266 == (_QWORD)v21, *(_QWORD *)v266 < (__int64)v21) )
  {
    v78 = v265;
    goto LABEL_166;
  }
  v89 = v21;
  v90 = 0;
  v328 = 0;
  if ( v88 )
  {
    v274 = 1;
    v54 = v267;
    goto LABEL_579;
  }
  if ( v20 )
  {
    *(_DWORD *)(v20 + 20) = 1;
    *(_DWORD *)(v20 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v20 + 32) = *v52;
    *(_QWORD *)(v20 + 40) = hFile;
  }
  while ( 2 )
  {
    v406[0] = 32LL;
    v406[1] = 0LL;
    v406[2] = v21;
    v406[3] = (*v55 - v21 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v91 = NtFsControlFile(*v52, ApcContext.hEvent, 0LL, &ApcContext, &v331, 0x94264u, v406, 0x20u, &v433, 0x210u);
    v264 = v91;
    if ( v91 == 259 )
      WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
    if ( v91 >= 0 )
      v91 = v331.Status;
    v264 = v91;
    PrivCopyOffloadStatus(1, v91, (_QWORD *)v319);
    if ( v91 < 0 || v433 != 528 )
    {
      v328 = 1;
LABEL_189:
      if ( v20 )
        *(_DWORD *)(v20 + 88) &= ~1u;
      v264 = 0;
      goto LABEL_192;
    }
    v169 = v434;
    if ( !v434 )
      goto LABEL_280;
    while ( 2 )
    {
      v170 = v21;
      FileHandle = v21;
      *(_QWORD *)v424 = 544LL;
      v425 = v21;
      v171 = (unsigned __int64)&v89[v169 - v21];
      v426 = v171;
      if ( v171 > 0x10000000 )
        v171 = 0x10000000LL;
      v426 = v171;
      v427 = (char *)(v21 - v89);
      v172 = &v428;
      v173 = &v435;
      v174 = 4LL;
      do
      {
        *(_OWORD *)v172 = *(_OWORD *)v173;
        *((_OWORD *)v172 + 1) = *((_OWORD *)v173 + 1);
        *((_OWORD *)v172 + 2) = *((_OWORD *)v173 + 2);
        *((_OWORD *)v172 + 3) = *((_OWORD *)v173 + 3);
        *((_OWORD *)v172 + 4) = *((_OWORD *)v173 + 4);
        *((_OWORD *)v172 + 5) = *((_OWORD *)v173 + 5);
        *((_OWORD *)v172 + 6) = *((_OWORD *)v173 + 6);
        v172 += 128;
        *((_OWORD *)v172 - 1) = *((_OWORD *)v173 + 7);
        v173 += 128;
        --v174;
      }
      while ( v174 );
      if ( v20 )
      {
        *(_DWORD *)(v20 + 48) = 3;
        *(_QWORD *)(v20 + 64) = v21;
        *(_QWORD *)(v20 + 72) = v426;
        *(_QWORD *)(v20 + 80) = *(_QWORD *)(v20 + 96);
        *(_DWORD *)(v20 + 88) |= 1u;
        v55 = (char **)v266;
        v175 = *(_QWORD *)v266 - (_QWORD)v21;
        if ( *(_QWORD *)(v20 + 72) > v175 )
          *(_QWORD *)(v20 + 72) = v175;
        if ( v298 && !(unsigned int)BasepCopyFileCallback(1u, v20) || BasepIsCopyCancelled(v20) )
        {
LABEL_630:
          IsCopyCancelled = BasepIsCopyCancelled(v20);
          v54 = v267;
          if ( IsCopyCancelled && !v267 )
            BaseMarkFileForDelete(hFile);
          BaseSetLastNTError(-1073741248);
          goto LABEL_636;
        }
        v298 = 0;
      }
      v177 = NtFsControlFile(hFile, ApcContext.hEvent, 0LL, &ApcContext, &v331, 0x98268u, v424, v424[0], v401, 0x10u);
      v264 = v177;
      if ( v177 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v177 >= 0 )
        v177 = v331.Status;
      v264 = v177;
      PrivCopyOffloadStatus(2, v177, (_QWORD *)v319);
      if ( v177 >= 0 )
      {
        v76 = 0;
        v21 += v402;
        *(_QWORD *)lDistanceToMove = v21;
        v178 = ++v299;
        if ( !v311 )
          goto LABEL_656;
        if ( (v178 & 3) == 0 && v21 )
        {
          v55 = (char **)v266;
          goto LABEL_647;
        }
        v55 = (char **)v266;
        if ( v21 == *(char **)v266 )
        {
LABEL_647:
          v179 = hFile;
          if ( v267 )
            v179 = v267;
          v180 = NtFlushBuffersFile(v179, &IoStatusBlock);
          v264 = v180;
          if ( v180 < 0 )
          {
            BaseSetLastNTError(v180);
LABEL_635:
            v54 = v267;
LABEL_636:
            v52 = v265;
            v53 = v268;
            goto LABEL_842;
          }
          *(_QWORD *)DistanceToMoveHigh = v21;
          v181 = (unsigned __int64)v21;
          if ( (__int64)v21 > *(_QWORD *)v266 )
            v181 = *(_QWORD *)v266;
          *(_QWORD *)DistanceToMoveHigh = v181;
          SetFilePointer(v179, 0, 0LL, 0);
          v182 = v268;
          *((_QWORD *)v268 + 5) = v181;
          v183 = BasepChecksum(v182);
          v184[13] = v183;
          OverlappedResult = WriteFile(v179, v184, 0x38u, &NumberOfBytesWritten, 0LL);
          if ( !OverlappedResult || NumberOfBytesWritten != 56 )
          {
            v55 = (char **)v266;
            goto LABEL_574;
          }
          inited = NtFlushBuffersFile(v179, &IoStatusBlock);
          v264 = inited;
          if ( inited < 0 )
            goto LABEL_370;
          SetFilePointer(v179, v181, &DistanceToMoveHigh[1], 0);
          v170 = FileHandle;
LABEL_656:
          v55 = (char **)v266;
        }
        if ( v20 )
        {
          *(_DWORD *)(v20 + 48) = 4;
          *(_QWORD *)(v20 + 8) += v402;
          *(_QWORD *)(v20 + 64) = v21;
          *(_QWORD *)(v20 + 72) = v402;
          v185 = *v55 - v170;
          if ( v402 > v185 )
            *(_QWORD *)(v20 + 72) = v185;
          if ( !(unsigned int)BasepCopyFileCallback(2u, v20) || BasepIsCopyCancelled(v20) )
          {
            v186 = BasepIsCopyCancelled(v20);
            v54 = v267;
            if ( v186 && !v267 )
              BaseMarkFileForDelete(hFile);
            BaseSetLastNTError(-1073741248);
            if ( (__int64)v21 <= (__int64)*v55 )
            {
LABEL_574:
              v54 = v267;
            }
            else
            {
              v21 = *v55;
              *(_QWORD *)lDistanceToMove = *v55;
            }
LABEL_575:
            v52 = v265;
LABEL_579:
            v53 = v268;
            goto LABEL_842;
          }
          ++*(_QWORD *)(v20 + 96);
          v298 = 1;
        }
        v169 = v434;
        if ( v21 - v89 >= (unsigned __int64)v434 )
          goto LABEL_674;
        continue;
      }
      break;
    }
    v90 = v76;
    v328 = v76;
    if ( v76 && v177 == -1073740699 && !v21 )
      PrivCopyOffloadStatus(2, -1073740700, (_QWORD *)v319);
LABEL_674:
    if ( v90 )
      goto LABEL_189;
    v89 = v21;
    v55 = (char **)v266;
    v52 = v265;
    if ( (unsigned __int64)v21 < *(_QWORD *)v266 )
    {
      v76 = 1;
      continue;
    }
    break;
  }
  if ( (__int64)v21 <= *(_QWORD *)v266
    || !v282
    || v308
    || (v307 = *(_QWORD *)v266,
        v187 = NtSetInformationFile(hFile, &IoStatusBlock, &v307, 8u, FileEndOfFileInformation),
        v264 = v187,
        v187 >= 0) )
  {
    if ( (__int64)v21 > (__int64)*v55 )
      v21 = *v55;
    *(_QWORD *)lDistanceToMove = v21;
    v274 = 1;
    v54 = v267;
    goto LABEL_579;
  }
  BaseSetLastNTError(v187);
  v274 = 0;
LABEL_192:
  if ( v319 )
  {
    PrivCopyOffloadStatus(3, 0, (_QWORD *)v319);
    v319 = 0LL;
  }
  v299 = 0;
  v78 = v265;
  SetFilePointer(*v265, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(hFile, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v21 = *(char **)lDistanceToMove;
  v77 = v311;
  v55 = (char **)v266;
LABEL_166:
  if ( !v308 )
  {
    LODWORD(v79) = NumberOfBytesTransferred;
    goto LABEL_168;
  }
  v188 = lpInBuffer;
  if ( !lpInBuffer )
  {
    v189 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
    v188 = v189;
    lpInBuffer = v189;
    if ( !v189 )
    {
      BaseSetLastNTError(-1073741801);
      v21 = *(char **)lDistanceToMove;
      v20 = v292;
      goto LABEL_635;
    }
    memset_0(v189, 0, 0x1B8uLL);
    v21 = *(char **)lDistanceToMove;
    v20 = v292;
  }
  *(_OWORD *)v188 = v407;
  *((_QWORD *)v188 + 2) = v408;
  v190 = 0x1000000;
  v320 = 0x1000000;
  v191 = v334;
  v192 = v284;
  while ( 2 )
  {
    v79 = *v55 - v21;
    if ( v79 <= v190 )
    {
      NumberOfBytesTransferred = v79;
      if ( v282 )
      {
        LODWORD(v79) = ~(v285 - 1) & v79;
        NumberOfBytesTransferred = v79;
      }
    }
    else
    {
      LODWORD(v79) = v190;
      NumberOfBytesTransferred = v190;
    }
    if ( (_DWORD)v79 )
    {
      v188[6] = 0;
      v193 = v79;
      v349 = v79;
      while ( v193 )
      {
        v194 = 0x100000;
        if ( v193 < 0x100000 )
          v194 = v193;
        v188[6 * v188[6] + 12] = v194;
        v195 = &v21[v188[6] << 20];
        *(_QWORD *)&v188[6 * v188[6] + 8] = v195;
        *(_QWORD *)&v188[6 * v188[6] + 10] = v195;
        v196 = (unsigned int)v188[6];
        v193 -= v188[6 * v196 + 12];
        v349 = v193;
        v188[6] = v196 + 1;
      }
      if ( v20 )
      {
        *(_DWORD *)(v20 + 48) = 5;
        *(_QWORD *)(v20 + 56) = *(_QWORD *)v266;
        *(_QWORD *)(v20 + 64) = v21;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)(v20 + 24) = 1235;
        *(_QWORD *)(v20 + 32) = *v265;
        *(_QWORD *)(v20 + 40) = hFile;
        *(_QWORD *)(v20 + 72) = (unsigned int)v79;
        *(_QWORD *)(v20 + 80) = *(_QWORD *)(v20 + 96);
        if ( v298 && !(unsigned int)BasepCopyFileCallback(1u, v20) || BasepIsCopyCancelled(v20) )
        {
          v197 = BasepIsCopyCancelled(v20);
          v54 = v267;
          if ( v197 && !v267 )
            BaseMarkFileForDelete(hFile);
          OverlappedResult = 0;
          goto LABEL_521;
        }
        v298 = 0;
      }
      OverlappedResult = DeviceIoControl(
                           hFile,
                           v289 != 0 ? 1328152 : 1344540,
                           v188,
                           24 * v188[6] + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      if ( !OverlappedResult && GetLastError() == 997 )
        OverlappedResult = GetOverlappedResult(hFile, &ApcContext, &BytesReturned, 1);
      if ( !OverlappedResult )
      {
        if ( GetLastError() == 87 && !v191 )
        {
          v190 = v400;
          if ( (unsigned int)(v400 - 0x10000) <= 0xF0000 )
          {
            v303 = v400;
            v320 = v400;
            v191 = 1;
            v334 = 1;
            v55 = (char **)v266;
            continue;
          }
        }
        if ( !OverlappedResult )
          break;
      }
      v198 = (unsigned int)v79;
      v21 += (unsigned int)v79;
      *(_QWORD *)lDistanceToMove = v21;
      v199 = ++v299;
      if ( v192 )
      {
        if ( (v199 & 3) == 0 && v21 || (v55 = (char **)v266, v21 == *(char **)v266) )
        {
          v200 = hFile;
          if ( v267 )
            v200 = v267;
          inited = NtFlushBuffersFile(v200, &IoStatusBlock);
          v264 = inited;
          if ( inited < 0 )
            goto LABEL_370;
          *(_QWORD *)v382 = v21;
          SetFilePointer(v200, 0, 0LL, 0);
          v201 = v268;
          *((_QWORD *)v268 + 5) = v21;
          v202 = BasepChecksum(v201);
          v203[13] = v202;
          OverlappedResult = WriteFile(v200, v203, 0x38u, &v354, 0LL);
          if ( !OverlappedResult || v354 != 56 )
            goto LABEL_90;
          inited = NtFlushBuffersFile(v200, &IoStatusBlock);
          v264 = inited;
          if ( inited < 0 )
            goto LABEL_370;
          SetFilePointer(v200, lDistanceToMove[0], &v382[1], 0);
          goto LABEL_725;
        }
      }
      else
      {
LABEL_725:
        v55 = (char **)v266;
      }
      v190 = v303;
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8) += v198;
        *(_QWORD *)(v20 + 56) = *v55;
        *(_QWORD *)(v20 + 64) = v21;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)(v20 + 24) = 1235;
        *(_QWORD *)(v20 + 32) = *v265;
        *(_QWORD *)(v20 + 40) = hFile;
        *(_QWORD *)(v20 + 72) = v198;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v20) || BasepIsCopyCancelled(v20) )
          goto LABEL_630;
        ++*(_QWORD *)(v20 + 96);
        v298 = 1;
        v190 = v303;
      }
      continue;
    }
    break;
  }
  v204 = v304;
  v78 = v265;
  if ( v304 )
    BasepCsvEnableDirectIO(*v265, hFile);
  if ( OverlappedResult )
  {
    if ( *(char **)v266 == v21 )
      goto LABEL_514;
  }
  else if ( v299 && !v204 )
  {
    if ( !v267 && GetLastError() != 1112 && !v192 && (*v288 & 0x4000) == 0 )
      BaseMarkFileForDelete(hFile);
    goto LABEL_90;
  }
  SetFilePointer(*v78, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(hFile, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v21 = *(char **)lDistanceToMove;
  v77 = v311;
LABEL_168:
  v80 = v284;
  if ( v284 )
  {
    v81 = v324;
  }
  else
  {
    v34 = 0LL;
    v294 = 0;
    v81 = v324;
    v82 = v326;
    while ( (unsigned int)v34 < v281 )
    {
      v81 = (char *)v317 + 80 * (unsigned int)v34;
      v324 = v81;
      *((_DWORD *)v81 + 5) = v34;
      *((_QWORD *)v81 + 3) = &v21[(unsigned int)v34 * *v82];
      *((_DWORD *)v81 + 10) = *v82;
      v34 = (unsigned int)(v34 + 1);
      v294 = v34;
    }
  }
  if ( v20 && *(_QWORD *)(v20 + 128) )
  {
    v365 = v78;
    v366 = *(_QWORD *)(v20 + 136);
    v367 = hFile;
    v205 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v205;
    if ( !v205 )
      goto LABEL_90;
    TpSetWait(v205, *(HANDLE *)(v20 + 128), 0LL);
  }
  if ( v80 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v280 = 9857;
      v216 = *v326;
      v320 = *v326;
      if ( v20 )
      {
        *(_DWORD *)(v20 + 48) = 3;
        *(_QWORD *)(v20 + 56) = *(_QWORD *)v266;
        *(_QWORD *)(v20 + 64) = v21;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)(v20 + 24) = 1235;
        *(_QWORD *)(v20 + 32) = *v265;
        *(_QWORD *)(v20 + 40) = hFile;
        *(_QWORD *)(v20 + 72) = (unsigned int)v79;
        if ( !(unsigned int)BasepCopyFileCallback(1u, v20) || BasepIsCopyCancelled(v20) )
        {
          v217 = BasepIsCopyCancelled(v20);
          v54 = v267;
          if ( v217 && !v267 )
            BaseMarkFileForDelete(hFile);
          if ( *(_DWORD *)(v20 + 104) )
            *(_DWORD *)(v20 + 104) = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_QWORD *)v81 + 1) = v81;
          *(_QWORD *)v81 = v81;
LABEL_808:
          v280 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_523;
        }
      }
      *(_QWORD *)FileInformationClass = 0LL;
      v218 = lpBuffer;
      ready = ReadFile(*v265, lpBuffer, v216, &NumberOfBytesTransferred, 0LL);
      OverlappedResult = ready;
      v280 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( !ready || (v219 = NumberOfBytesTransferred) == 0 )
      {
LABEL_88:
        if ( !ready )
          goto LABEL_838;
        v274 = 1;
LABEL_90:
        v52 = v265;
LABEL_91:
        v53 = v268;
        goto LABEL_92;
      }
      if ( v20 )
        *(_DWORD *)(v20 + 48) = 4;
      if ( !WriteFile(hFile, v218, v219, &NumberOfBytesTransferred, 0LL) )
      {
        v54 = v267;
        if ( !v267 )
        {
          GetLastError();
          goto LABEL_523;
        }
        goto LABEL_536;
      }
      v79 = NumberOfBytesTransferred;
      v21 += NumberOfBytesTransferred;
      *(_QWORD *)lDistanceToMove = v21;
      v220 = ++v299;
      if ( !v77 )
        goto LABEL_825;
      if ( (v220 & 3) == 0 && v21 )
        break;
      v221 = (_QWORD *)v266;
      if ( v21 == *(char **)v266 )
        break;
LABEL_826:
      RtlEnterCriticalSection(&CriticalSection);
      v280 = 10001;
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8) += v79;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)(v20 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v20 + 56) = *v221;
        *(_QWORD *)(v20 + 64) = v21;
        *(_QWORD *)(v20 + 32) = *v265;
        *(_QWORD *)(v20 + 40) = hFile;
        *(_QWORD *)(v20 + 72) = v79;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v20) || BasepIsCopyCancelled(v20) )
        {
          v226 = BasepIsCopyCancelled(v20);
          v54 = v267;
          if ( v226 && !v267 )
            BaseMarkFileForDelete(hFile);
          if ( *(_DWORD *)(v20 + 104) )
            *(_DWORD *)(v20 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          goto LABEL_808;
        }
        ++*(_QWORD *)(v20 + 80);
      }
      v280 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
    }
    v222 = hFile;
    if ( v267 )
      v222 = v267;
    inited = NtFlushBuffersFile(v222, &IoStatusBlock);
    v264 = inited;
    if ( inited < 0 )
      goto LABEL_370;
    *(_QWORD *)v387 = v21;
    SetFilePointer(v222, 0, 0LL, 0);
    v223 = v268;
    *((_QWORD *)v268 + 5) = v21;
    v224 = BasepChecksum(v223);
    v225[13] = v224;
    OverlappedResult = WriteFile(v222, v225, 0x38u, &v351, 0LL);
    if ( !OverlappedResult || v351 != 56 )
      goto LABEL_535;
    inited = NtFlushBuffersFile(v222, &IoStatusBlock);
    v264 = inited;
    if ( inited < 0 )
      goto LABEL_370;
    SetFilePointer(v222, lDistanceToMove[0], &v387[1], 0);
LABEL_825:
    v221 = (_QWORD *)v266;
    goto LABEL_826;
  }
  v26 = *v326;
  v304 = v26;
  v320 = v26;
  NumberOfBytesTransferred = 0;
  v27 = 0;
  v300 = 0;
  OverlappedResult = 1;
  do
  {
    ready = BasepSelectReadyChunk(&v436, v34, &v324);
    OverlappedResult = ready;
    if ( !ready )
    {
      LastError = GetLastError();
      v279 = LastError;
      ready = LastError == 259;
      OverlappedResult = ready;
      break;
    }
    v29 = v324;
    v30 = *((_DWORD *)v324 + 4);
    if ( !v30 )
    {
      v39 = *(_QWORD *)v324;
      v40 = (char **)*((_QWORD *)v324 + 1);
      if ( *(char **)(*(_QWORD *)v324 + 8LL) != v324 || *v40 != v324 )
        __fastfail(3u);
      *v40 = (char *)v39;
      *(_QWORD *)(v39 + 8) = v40;
      RtlEnterCriticalSection(&CriticalSection);
      v280 = 9365;
      if ( v27 || (v41 = (_QWORD *)v266, *((_QWORD *)v29 + 3) >= *(_QWORD *)v266) )
      {
        v27 = 1;
        v300 = 1;
        *((_DWORD *)v29 + 4) = 3;
        *((_QWORD *)v29 + 1) = v29;
        *(_QWORD *)v29 = v29;
        v280 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        LastError = v279;
        continue;
      }
      *((_DWORD *)v29 + 16) = *((_DWORD *)v29 + 6);
      *((_DWORD *)v29 + 17) = *((_DWORD *)v29 + 7);
      if ( v20 )
      {
        *(_DWORD *)(v20 + 48) = 3;
        *((_QWORD *)v29 + 4) = (*(_QWORD *)(v20 + 96))++;
        *(_QWORD *)(v20 + 56) = *v41;
        *(_QWORD *)(v20 + 64) = v21;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)(v20 + 24) = 1235;
        *(_QWORD *)(v20 + 32) = *v265;
        *(_QWORD *)(v20 + 40) = hFile;
        *(_QWORD *)(v20 + 80) = *((_QWORD *)v29 + 4);
        v42 = *v41 - *((_QWORD *)v29 + 3);
        v43 = v26;
        if ( v26 > v42 )
          v43 = v42;
        *(_QWORD *)(v20 + 72) = v43;
        if ( v298 && !(unsigned int)BasepCopyFileCallback(1u, v20) || BasepIsCopyCancelled(v20) )
        {
          if ( BasepIsCopyCancelled(v20) && !v267 )
            BaseMarkFileForDelete(hFile);
          ready = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v29 + 4) = 3;
          *((_QWORD *)v29 + 1) = v29;
          *(_QWORD *)v29 = v29;
          v280 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_750;
        }
        v298 = 1;
      }
      ready = ReadFile(*v265, (char *)lpBuffer + v26 * *((_DWORD *)v29 + 5), v26, 0LL, (LPOVERLAPPED)(v29 + 48));
      OverlappedResult = ready;
      v280 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( ready )
      {
        LastError = v279;
LABEL_56:
        *((_DWORD *)v29 + 4) = 1;
        v44 = (char **)v439;
        *(_QWORD *)v29 = &v438;
        *((_QWORD *)v29 + 1) = v44;
        v34 = (__int64)&v438;
        if ( *v44 != &v438 )
          __fastfail(3u);
        *v44 = v29;
        v439 = v29;
        continue;
      }
      LastError = GetLastError();
      v279 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        OverlappedResult = 1;
        v27 = 1;
        v300 = 1;
      }
      else if ( LastError == 997 )
      {
        ready = 1;
        OverlappedResult = 1;
        goto LABEL_56;
      }
      *((_DWORD *)v29 + 4) = 3;
      *((_QWORD *)v29 + 1) = v29;
      *(_QWORD *)v29 = v29;
      continue;
    }
    v31 = v30 - 1;
    if ( v31 )
    {
      if ( v31 == 1 )
      {
        if ( v20 )
          *(_DWORD *)(v20 + 48) = 4;
        v32 = *(_QWORD *)v29;
        v33 = (char **)*((_QWORD *)v29 + 1);
        if ( *(char **)(*(_QWORD *)v29 + 8LL) != v29 || *v33 != v29 )
          __fastfail(3u);
        *v33 = (char *)v32;
        *(_QWORD *)(v32 + 8) = v33;
        ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v29 + 48), &NumberOfBytesTransferred, 1);
        OverlappedResult = ready;
        if ( !ready )
        {
          *((_DWORD *)v29 + 4) = 3;
          *((_QWORD *)v29 + 1) = v29;
          *(_QWORD *)v29 = v29;
          LastError = v279;
          continue;
        }
        v35 = *((unsigned int *)v29 + 10);
        if ( NumberOfBytesTransferred > (unsigned int)v35 )
        {
          NumberOfBytesTransferred = *((_DWORD *)v29 + 10);
          v36 = v35;
          v21 += v35;
          *(_QWORD *)lDistanceToMove = v21;
          v307 = (unsigned __int64)v21;
          v208 = NtSetInformationFile(hFile, &IoStatusBlock, &v307, 8u, FileEndOfFileInformation);
          v264 = v208;
          if ( v208 < 0 )
          {
            ready = 0;
            OverlappedResult = 0;
            BaseSetLastNTError(v208);
            *((_DWORD *)v29 + 4) = 3;
            *((_QWORD *)v29 + 1) = v29;
            *(_QWORD *)v29 = v29;
            goto LABEL_757;
          }
        }
        else
        {
          v36 = NumberOfBytesTransferred;
          v21 += NumberOfBytesTransferred;
          *(_QWORD *)lDistanceToMove = v21;
        }
        RtlEnterCriticalSection(&CriticalSection);
        v280 = 9706;
        if ( !v20 )
          goto LABEL_38;
        *(_QWORD *)(v20 + 8) += v36;
        *(_QWORD *)(v20 + 56) = *(_QWORD *)v266;
        *(_QWORD *)(v20 + 64) = v21;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)(v20 + 24) = 1235;
        *(_QWORD *)(v20 + 32) = *v265;
        *(_QWORD *)(v20 + 40) = hFile;
        *(_QWORD *)(v20 + 80) = *((_QWORD *)v29 + 4);
        *(_QWORD *)(v20 + 72) = v36;
        if ( (unsigned int)BasepCopyFileCallback(2u, v20) )
        {
          if ( !BasepIsCopyCancelled(v20) )
          {
LABEL_38:
            v280 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
            *((_QWORD *)v29 + 3) += v281 * v26;
            *((_DWORD *)v29 + 10) = v26;
            *((_DWORD *)v29 + 4) = 0;
            v37 = (char **)v437;
            *(_QWORD *)v29 = &v436;
            *((_QWORD *)v29 + 1) = v37;
            if ( *v37 != (char *)&v436 )
              __fastfail(3u);
            *v37 = v29;
            v437 = v29;
            LastError = v279;
            goto LABEL_40;
          }
        }
        if ( BasepIsCopyCancelled(v20) && !v267 )
          BaseMarkFileForDelete(hFile);
        ready = 0;
        OverlappedResult = 0;
        BaseSetLastNTError(-1073741248);
        *((_DWORD *)v29 + 4) = 3;
        *((_QWORD *)v29 + 1) = v29;
        *(_QWORD *)v29 = v29;
        v280 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
LABEL_757:
        LastError = v279;
        goto LABEL_40;
      }
      v206 = *(_QWORD *)v324;
      v207 = (char **)*((_QWORD *)v324 + 1);
      if ( *(char **)(*(_QWORD *)v324 + 8LL) != v324 || *v207 != v324 )
        __fastfail(3u);
      *v207 = (char *)v206;
      *(_QWORD *)(v206 + 8) = v207;
      ready = 0;
      OverlappedResult = 0;
      RtlSetLastWin32Error(0x54Fu);
      *((_DWORD *)v29 + 4) = 3;
      *((_QWORD *)v29 + 1) = v29;
      *(_QWORD *)v29 = v29;
LABEL_750:
      LastError = v279;
      continue;
    }
    if ( v20 )
      *(_DWORD *)(v20 + 48) = 3;
    v45 = *(_QWORD *)v29;
    v46 = (char **)*((_QWORD *)v29 + 1);
    if ( *(char **)(*(_QWORD *)v29 + 8LL) != v29 || *v46 != v29 )
      __fastfail(3u);
    *v46 = (char *)v45;
    *(_QWORD *)(v45 + 8) = v46;
    ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v29 + 48), &NumberOfBytesTransferred, 1);
    OverlappedResult = ready;
    if ( !ready )
    {
      LastError = GetLastError();
      v279 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        OverlappedResult = 1;
        v27 = 1;
        v300 = 1;
      }
      *((_DWORD *)v29 + 4) = 3;
      *((_QWORD *)v29 + 1) = v29;
      *(_QWORD *)v29 = v29;
      continue;
    }
    v47 = NumberOfBytesTransferred;
    if ( v282 )
      v48 = ~(v285 - 1) & (v285 + NumberOfBytesTransferred - 1);
    else
      v48 = NumberOfBytesTransferred;
    if ( v48 > NumberOfBytesTransferred )
      memset_0(
        (char *)lpBuffer + v26 * *((_DWORD *)v29 + 5) + NumberOfBytesTransferred,
        0,
        v48 - NumberOfBytesTransferred);
    *((_DWORD *)v29 + 10) = v47;
    v49 = v48;
    if ( v316 )
      v49 = 0x100000;
    v347 = v49;
    v50 = *((_QWORD *)v29 + 3);
    v373 = v50;
    v34 = 0LL;
    v325 = 0;
    while ( 1 )
    {
      if ( v49 > v48 - (unsigned int)v34 )
        v49 = v48 - v34;
      v347 = v49;
      *((_DWORD *)v29 + 16) = v50;
      *((_DWORD *)v29 + 17) = HIDWORD(v373);
      ready = WriteFile(hFile, (char *)lpBuffer + *((_DWORD *)v29 + 5) * v304 + v34, v49, 0LL, (LPOVERLAPPED)(v29 + 48));
      OverlappedResult = ready;
      if ( ready )
        goto LABEL_73;
      LastError = GetLastError();
      v279 = LastError;
      if ( LastError != 997 )
        break;
      ready = 1;
      OverlappedResult = 1;
LABEL_73:
      v34 = v49 + v325;
      v325 = v34;
      v50 += v49;
      v373 = v50;
      if ( (unsigned int)v34 >= v48 )
      {
        LastError = v279;
        goto LABEL_75;
      }
    }
    *((_DWORD *)v29 + 4) = 3;
    *((_QWORD *)v29 + 1) = v29;
    *(_QWORD *)v29 = v29;
    v34 = v325;
LABEL_75:
    if ( ready )
    {
      if ( v316 )
        *((_QWORD *)v29 + 7) = (unsigned int)v34;
      *((_DWORD *)v29 + 4) = 2;
      v51 = (char **)v441;
      *(_QWORD *)v29 = &v440;
      *((_QWORD *)v29 + 1) = v51;
      if ( *v51 != &v440 )
        __fastfail(3u);
      *v51 = v29;
      v441 = v29;
      LastError = v279;
    }
    v26 = v304;
LABEL_40:
    v27 = v300;
  }
  while ( ready );
  if ( !ready )
  {
    v343 = 0LL;
    v209 = 1;
    v359 = 1;
    v210 = 0;
    v294 = 0;
    v211 = 0LL;
    while ( v210 < v281 )
    {
      v212 = (char *)v317 + 80 * v210;
      v324 = v212;
      if ( *((_DWORD *)v212 + 4) != 3 )
      {
        v213 = *(_QWORD *)v212;
        v214 = (char **)*((_QWORD *)v212 + 1);
        if ( *(char **)(*(_QWORD *)v212 + 8LL) != v212 || *v214 != v212 )
          __fastfail(3u);
        *v214 = (char *)v213;
        *(_QWORD *)(v213 + 8) = v214;
        if ( (unsigned int)(*((_DWORD *)v212 + 4) - 1) <= 1 )
        {
          if ( GetOverlappedResult(0LL, (LPOVERLAPPED)(v212 + 48), &NumberOfBytesTransferred, 1) )
          {
            if ( v20 && *(_DWORD *)(v20 + 104) && *((_DWORD *)v212 + 4) == 2 && v209 )
            {
              v215 = NumberOfBytesTransferred;
              if ( NumberOfBytesTransferred > *((_DWORD *)v212 + 10) )
                v215 = *((unsigned int *)v212 + 10);
              v211 += v215;
              v343 = v211;
            }
          }
          else
          {
            v209 = 0;
            v359 = 0;
          }
        }
        *((_DWORD *)v212 + 4) = 3;
        *((_QWORD *)v212 + 1) = v212;
        *(_QWORD *)v212 = v212;
      }
      v294 = ++v210;
    }
    if ( v209 )
    {
      v21 += v211;
      *(_QWORD *)lDistanceToMove = v21;
      if ( v20 )
        *(_QWORD *)(v20 + 8) += v211;
    }
    LastError = v279;
  }
  if ( LastError == 1112 || v20 && *(_DWORD *)(v20 + 104) )
  {
LABEL_535:
    v54 = v267;
    goto LABEL_536;
  }
  if ( ready )
  {
    BaseSetLastNTError(0);
    goto LABEL_88;
  }
LABEL_838:
  v54 = v267;
  if ( !v267 && !v284 && (*v288 & 0x4000) == 0 )
  {
    BaseMarkFileForDelete(hFile);
    goto LABEL_523;
  }
LABEL_536:
  v52 = v265;
  v53 = v268;
LABEL_93:
  v55 = (char **)v266;
LABEL_842:
  if ( v280 )
    RtlLeaveCriticalSection(&CriticalSection);
  v227 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v227);
  }
  if ( v20 )
  {
    if ( v315 )
    {
      *(_QWORD *)(v20 + 56) = *v55;
      *(_QWORD *)(v20 + 64) = v21;
      *(_DWORD *)(v20 + 20) = 1;
      *(_DWORD *)(v20 + 24) = 1235;
      *(_QWORD *)(v20 + 32) = *v52;
      *(_QWORD *)(v20 + 40) = hFile;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v20) || BasepIsCopyCancelled(v20) )
      {
        if ( v274 )
        {
          if ( BasepIsCopyCancelled(v20) && !v54 )
            BaseMarkFileForDelete(hFile);
          BaseSetLastNTError(-1073741248);
          v274 = 0;
        }
      }
    }
  }
  if ( v20 && *(_DWORD *)(v20 + 104) )
  {
    v274 = 0;
    if ( *(_QWORD *)(v20 + 8) < *(_QWORD *)v20 || BasepIsCopyCancelled(v20) )
    {
      v53[5] = v21;
      *((_DWORD *)v53 + 13) = BasepChecksum(v53);
      v307 = (unsigned __int64)v21;
      NtSetInformationFile(hFile, &IoStatusBlock, &v307, 8u, FileEndOfFileInformation);
      v237 = hFile;
      if ( v54 )
        v237 = v54;
      if ( !(unsigned int)BasepWriteRestartState(v237, v53) )
        goto LABEL_852;
      v236 = -1073740711;
    }
    else
    {
      v307 = (unsigned __int64)v21;
      v235 = NtSetInformationFile(hFile, &IoStatusBlock, &v307, 8u, FileEndOfFileInformation);
      if ( v235 >= 0 )
      {
        v274 = 1;
        *(_DWORD *)(v20 + 104) = 0;
      }
      v236 = v235;
    }
    BaseSetLastNTError(v236);
  }
LABEL_852:
  if ( hFile != (HANDLE)-1LL )
    *v363 = hFile;
  if ( v385 )
    *v385 = v282;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v317 )
  {
    for ( k = 0; k < v281; ++k )
    {
      v231 = (void *)*((_QWORD *)v317 + 10 * k + 9);
      if ( v231 )
        CloseHandle(v231);
    }
  }
  if ( v319 )
    PrivCopyOffloadStatus(3, 0, (_QWORD *)v319);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpInBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v317);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v229 = Str;
  if ( Str == (wchar_t *)&v462 )
  {
    v238 = NtCurrentTeb()->StaticUnicodeBuffer;
    v239 = &v462;
    v240 = 4LL;
    do
    {
      *(_OWORD *)v238 = *(_OWORD *)v239;
      *((_OWORD *)v238 + 1) = *((_OWORD *)v239 + 1);
      *((_OWORD *)v238 + 2) = *((_OWORD *)v239 + 2);
      *((_OWORD *)v238 + 3) = *((_OWORD *)v239 + 3);
      *((_OWORD *)v238 + 4) = *((_OWORD *)v239 + 4);
      *((_OWORD *)v238 + 5) = *((_OWORD *)v239 + 5);
      *((_OWORD *)v238 + 6) = *((_OWORD *)v239 + 6);
      v238 += 64;
      *((_OWORD *)v238 - 1) = *((_OWORD *)v239 + 7);
      v239 += 64;
      --v240;
    }
    while ( v240 );
    *(_QWORD *)v238 = *(_QWORD *)v239;
    v238[4] = v239[4];
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v405 )
  {
    v277 = 0;
    DesiredAccess = 0;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v229 )
      wcsrchr(v229, 0x2Eu);
    if ( !v338 )
    {
      memset_0(v431, 0, 0x218uLL);
      memset_0(v429, 0, 0x218uLL);
      if ( hFile != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(hFile, &IoStatusBlock, v429, 0x218u, FileFsAttributeInformation);
        v243 = NtQueryInformationFile(hFile, &IoStatusBlock, v422, 0x28u, FileBasicInformation);
        v244 = j;
        if ( v243 >= 0 )
          v244 = v423;
        j = v244;
      }
      if ( v52 && *v52 != (HANDLE)-1LL )
        NtQueryVolumeInformationFile(*v52, &IoStatusBlock, v431, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v229 )
        EfsClientGetEncryptedFileVersion(v229, &v277, 0LL);
      if ( SourceString && (j & 0x4000) != 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &DesiredAccess, 0LL);
    }
    if ( (unsigned int)dword_1801BF220 > 5 && TlgKeywordOn(v246, v245) )
    {
      v247 = LastWin32Error;
      if ( v274 )
        v247 = 0;
      v272 = v247;
      if ( v266 )
        v375 = *(_QWORD *)v266;
      else
        v375 = 0LL;
      v301 = (v309 & 0x4000) != 0;
      v302 = (j & 0x4000) != 0;
      v269 = v277;
      v357 = DesiredAccess;
      v353 = v327;
      LODWORD(EaBuffer) = v321;
      v443 = &v272;
      v444 = 4LL;
      v445 = (HANDLE *)&v375;
      v446 = 8LL;
      v447 = &v301;
      v448 = 1LL;
      v449 = &v302;
      v450 = 1LL;
      v451 = (int *)&v269;
      v452 = 4LL;
      v453 = &v357;
      v454 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v455, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v456, v430);
      v457 = &v353;
      v458 = 4LL;
      p_EaBuffer = &EaBuffer;
      v460 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v461, v248);
      TlgWrite(v249, &unk_180196911, &pActivityId, &pRelatedActivityId, 0xDu, (EVENT_DATA_DESCRIPTOR *)v442);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v274;
}
