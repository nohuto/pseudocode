/*
 * XREFs of BaseCopyStream @ 0x18004BAB4
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x18004798C (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x18009E980 (CreateDirectoryExW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180026C90 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     ReadFile @ 0x18002E700 (ReadFile.c)
 *     DeviceIoControl @ 0x18002EEF0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     GetOverlappedResult @ 0x180030750 (GetOverlappedResult.c)
 *     _PrivCopyOffloadStatus @ 0x180048030 (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x180048090 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x1800482F8 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x180048AE0 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x180048DC4 (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 *     WriteFile @ 0x18004B4C0 (WriteFile.c)
 *     BasepQueryDeviceCharacteristics @ 0x18004B644 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 *     BasepRemoteFile @ 0x18004B8AC (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x18004B8F0 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x18004B990 (BasepIsCopyCancelled.c)
 *     BasepSelectReadyChunk @ 0x18004B9D8 (BasepSelectReadyChunk.c)
 *     CreateEventW @ 0x180057E80 (CreateEventW.c)
 *     CreateThreadpoolWait @ 0x180069580 (CreateThreadpoolWait.c)
 *     BasepDisableLocalFileBuffering @ 0x1800774CC (BasepDisableLocalFileBuffering.c)
 *     BasepRemoteIsSMBv1 @ 0x180077598 (BasepRemoteIsSMBv1.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18007C080 (IsEfsClientQueryProtectorsPresent.c)
 *     __chkstk_1 @ 0x18007D640 (__chkstk_1.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x18009B9F4 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009BAE0 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x18009BB84 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x18009BEF4 (BasepChecksum.c)
 *     BasepCopyCompression @ 0x18009BF2C (BasepCopyCompression.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x18009C444 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x18009C594 (BasepCopyIsServerSku.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009C648 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009C958 (BasepCsvEnableDirectIO.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x18009CAA0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x18009CD10 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x18009D51C (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x18009DED4 (CopyReparsePoint.c)
 *     _TlgCreateWsz @ 0x18009E090 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18009E0CC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009E104 (_TlgWrite.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        HANDLE *a7,
        unsigned int *a8,
        HANDLE *a9,
        int *a10,
        DWORD *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION SecurityInfo,
        int *a17)
{
  ULONG v18; // r12d
  LARGE_INTEGER *v19; // r15
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rsi
  _BYTE *v24; // rbx
  int v25; // edi
  int v26; // r13d
  HANDLE v27; // rax
  unsigned int v29; // eax
  int v30; // edi
  unsigned int *v31; // rax
  _QWORD *v32; // r14
  void **v33; // r12
  int v34; // eax
  unsigned int v35; // edx
  int v36; // r12d
  ULONG v37; // r12d
  int v38; // eax
  int v39; // r14d
  unsigned int v40; // r15d
  int v41; // eax
  int v42; // edi
  NTSTATUS inited; // eax
  NTSTATUS v44; // ecx
  int v45; // eax
  ULONG v46; // ecx
  ULONG v47; // edi
  PVOID Heap; // rax
  NTSTATUS v49; // eax
  ULONG Information; // r8d
  ULONG v51; // ecx
  PVOID v52; // rdx
  unsigned int v53; // edi
  int v54; // edi
  int EncryptedFileVersion; // eax
  ULONG v56; // ecx
  ULONG v57; // r13d
  int v58; // edi
  ULONG v59; // ecx
  int v60; // r15d
  ACCESS_MASK v61; // edi
  ULONG v62; // r14d
  NTSTATUS v63; // edi
  int v64; // r13d
  int v65; // edi
  HANDLE *v66; // r14
  char v67; // al
  int v68; // r14d
  int v69; // edi
  HANDLE v70; // rcx
  HANDLE EventW; // rax
  void *v72; // r14
  int v73; // edi
  int *v74; // r14
  unsigned int v75; // ecx
  wchar_t *v76; // rdi
  _DWORD *v77; // rax
  unsigned int v78; // eax
  BOOL v79; // r14d
  HANDLE EventA; // r15
  int v81; // edi
  ACCESS_MASK v82; // r13d
  int v83; // eax
  HANDLE v84; // rdi
  HANDLE v85; // r14
  NTSTATUS Status; // eax
  ULONG v87; // edi
  unsigned int *v88; // rax
  unsigned int *v89; // rbx
  NTSTATUS v90; // eax
  unsigned int *v91; // rdi
  NTSTATUS v92; // ecx
  unsigned int v93; // edi
  int v94; // r14d
  int v95; // edi
  unsigned int *v96; // r14
  int v97; // ecx
  ULONG v98; // edi
  int v99; // eax
  _QWORD *v100; // r8
  signed int v101; // r14d
  int v102; // r13d
  int v103; // r15d
  NTSTATUS v104; // eax
  HANDLE v105; // r13
  NTSTATUS v106; // eax
  NTSTATUS v107; // ecx
  NTSTATUS v108; // r15d
  NTSTATUS v109; // eax
  NTSTATUS v110; // ecx
  int v111; // r15d
  HANDLE *v112; // rdi
  NTSTATUS v113; // edi
  unsigned int v114; // eax
  int v115; // r14d
  int v116; // edi
  int v117; // edi
  bool v118; // cf
  HANDLE *v119; // rdi
  int v120; // ecx
  __int64 v121; // rcx
  unsigned int *v122; // rax
  HANDLE v123; // rcx
  HANDLE *v124; // rdi
  _DWORD *v125; // rdi
  void **v126; // rsi
  int v127; // edi
  int v128; // ebx
  int v129; // eax
  int v130; // ebx
  int v131; // esi
  int v132; // edi
  _DWORD *v133; // r15
  unsigned int v134; // r8d
  unsigned __int64 v135; // rcx
  DWORD v136; // eax
  int IsServerSku; // eax
  __int64 v138; // rdx
  __int64 *v139; // rcx
  __int64 v140; // rsi
  char *v141; // rdi
  HANDLE v142; // rax
  char *v143; // rax
  SIZE_T v144; // rax
  int v145; // eax
  __int64 v146; // rdx
  int v147; // r15d
  int *v148; // r13
  bool v149; // zf
  _BYTE *v150; // r13
  NTSTATUS v151; // edi
  char *v152; // rcx
  int v153; // r12d
  _BYTE *v154; // r14
  unsigned __int64 v155; // rcx
  char *v156; // rax
  char *v157; // rcx
  __int64 v158; // rdx
  signed __int64 v159; // rax
  BOOL IsCopyCancelled; // eax
  NTSTATUS v161; // edi
  char v162; // al
  HANDLE v163; // r14
  int v164; // eax
  HANDLE v165; // rdi
  LPCVOID v166; // r10
  int v167; // eax
  _DWORD *v168; // r10
  signed __int64 v169; // rax
  BOOL v170; // eax
  int v171; // eax
  _DWORD *v172; // r14
  _DWORD *v173; // rax
  DWORD v174; // ecx
  int v175; // r12d
  int v176; // r13d
  __int64 v177; // rdi
  unsigned int v178; // r8d
  int v179; // ecx
  char *v180; // rdx
  __int64 v181; // rcx
  BOOL v182; // eax
  __int64 v183; // r15
  char v184; // al
  HANDLE v185; // rdi
  LPCVOID v186; // r10
  int v187; // eax
  _DWORD *v188; // r10
  DWORD v189; // r14d
  int v190; // r12d
  char *v191; // r14
  DWORD *v192; // r8
  _TP_WAIT *v193; // rax
  DWORD v194; // r12d
  int v195; // edi
  int ready; // r15d
  DWORD LastError; // eax
  char *v198; // r14
  int v199; // ecx
  int v200; // ecx
  __int64 v201; // rcx
  char **v202; // rax
  char *v203; // rcx
  char **v204; // rax
  __int64 v205; // rax
  __int64 v206; // rdi
  int v207; // eax
  char **v208; // rax
  char *v209; // rcx
  char **v210; // rax
  DWORD v211; // edi
  DWORD v212; // r13d
  DWORD v213; // r12d
  __int64 v214; // rdi
  char **v215; // rax
  __int64 v216; // rcx
  char **v217; // rax
  HANDLE *v218; // rcx
  __int64 v219; // rcx
  __int64 v220; // rax
  char **v221; // rcx
  int v222; // r13d
  unsigned int v223; // r12d
  __int64 v224; // rdi
  char *v225; // r14
  __int64 v226; // rcx
  char **v227; // rax
  __int64 v228; // rax
  DWORD v229; // r15d
  BOOL v230; // eax
  const void *v231; // rdi
  DWORD v232; // r8d
  char v233; // al
  HANDLE *v234; // r15
  HANDLE v235; // r15
  LPCVOID v236; // r10
  int v237; // eax
  _DWORD *v238; // r10
  BOOL v239; // eax
  _TP_WAIT *v240; // r15
  NTSTATUS v241; // eax
  NTSTATUS v242; // ecx
  HANDLE v243; // rcx
  HANDLE *v244; // rbx
  __int64 v245; // rdi
  wchar_t *v246; // r14
  WCHAR *v247; // rcx
  _BYTE *v248; // rdx
  __int64 v249; // rax
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v252; // eax
  unsigned int v253; // ecx
  ULONGLONG v254; // rdx
  const struct _TlgProvider_t *v255; // rcx
  ULONG v256; // eax
  LPCWSTR v257; // r10
  TraceLoggingHProvider v258; // rcx
  __int64 v259; // [rsp+0h] [rbp-1228h] BYREF
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+20h] [rbp-1208h]
  PVOID EaList; // [rsp+28h] [rbp-1200h]
  ULONG EaListLength[2]; // [rsp+30h] [rbp-11F8h]
  PULONG EaIndex; // [rsp+38h] [rbp-11F0h]
  BOOLEAN RestartScan[8]; // [rsp+40h] [rbp-11E8h]
  PVOID EaBuffer; // [rsp+48h] [rbp-11E0h]
  ULONG EaLength[2]; // [rsp+50h] [rbp-11D8h]
  int v267; // [rsp+60h] [rbp-11C8h]
  int v268; // [rsp+68h] [rbp-11C0h]
  __int64 v269; // [rsp+70h] [rbp-11B8h]
  int v270; // [rsp+78h] [rbp-11B0h]
  __int64 p_pRelatedActivityId; // [rsp+80h] [rbp-11A8h]
  HANDLE FileHandle; // [rsp+90h] [rbp-1198h] BYREF
  NTSTATUS v273; // [rsp+98h] [rbp-1190h]
  HANDLE *v274; // [rsp+A0h] [rbp-1188h]
  HANDLE *v275; // [rsp+A8h] [rbp-1180h]
  HANDLE hFile; // [rsp+B0h] [rbp-1178h]
  LPCVOID v277; // [rsp+B8h] [rbp-1170h]
  int v278; // [rsp+C0h] [rbp-1168h] BYREF
  int OverlappedResult; // [rsp+C4h] [rbp-1164h]
  DWORD NumberOfBytesTransferred; // [rsp+C8h] [rbp-1160h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+CCh] [rbp-115Ch] BYREF
  ULONG v282; // [rsp+D0h] [rbp-1158h] BYREF
  ULONG ShareAccess; // [rsp+D4h] [rbp-1154h]
  unsigned int v284; // [rsp+D8h] [rbp-1150h]
  LONG lDistanceToMove[2]; // [rsp+E0h] [rbp-1148h] BYREF
  unsigned int j; // [rsp+E8h] [rbp-1140h] BYREF
  unsigned int v287; // [rsp+ECh] [rbp-113Ch] BYREF
  DWORD v288; // [rsp+F0h] [rbp-1138h]
  int v289; // [rsp+F4h] [rbp-1134h]
  int v290; // [rsp+F8h] [rbp-1130h]
  unsigned int v291; // [rsp+FCh] [rbp-112Ch] BYREF
  int v292; // [rsp+100h] [rbp-1128h] BYREF
  ULONG v293; // [rsp+104h] [rbp-1124h]
  ACCESS_MASK v294; // [rsp+108h] [rbp-1120h] BYREF
  ACCESS_MASK v295; // [rsp+10Ch] [rbp-111Ch]
  PVOID v296; // [rsp+110h] [rbp-1118h] BYREF
  int v297; // [rsp+118h] [rbp-1110h]
  unsigned int *v298; // [rsp+120h] [rbp-1108h]
  int v299; // [rsp+128h] [rbp-1100h]
  __int64 v300; // [rsp+130h] [rbp-10F8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp-10F0h] BYREF
  unsigned int v302; // [rsp+148h] [rbp-10E0h]
  int v303; // [rsp+14Ch] [rbp-10DCh]
  int v304; // [rsp+150h] [rbp-10D8h]
  ULONG CreateDisposition; // [rsp+154h] [rbp-10D4h]
  int v306; // [rsp+158h] [rbp-10D0h]
  int IsCopyOverSMBCAWithLargeMTU; // [rsp+15Ch] [rbp-10CCh] BYREF
  int v308; // [rsp+160h] [rbp-10C8h]
  int v309; // [rsp+164h] [rbp-10C4h]
  int v310; // [rsp+168h] [rbp-10C0h]
  unsigned int v311; // [rsp+16Ch] [rbp-10BCh]
  DWORD v312; // [rsp+170h] [rbp-10B8h]
  bool v313; // [rsp+174h] [rbp-10B4h] BYREF
  bool v314; // [rsp+175h] [rbp-10B3h] BYREF
  char v315[2]; // [rsp+176h] [rbp-10B2h] BYREF
  __int64 v316; // [rsp+178h] [rbp-10B0h] BYREF
  int v317; // [rsp+180h] [rbp-10A8h]
  int v318; // [rsp+184h] [rbp-10A4h] BYREF
  int v319; // [rsp+188h] [rbp-10A0h]
  int v320; // [rsp+18Ch] [rbp-109Ch]
  ULONG Length; // [rsp+190h] [rbp-1098h]
  PLARGE_INTEGER AllocationSize; // [rsp+198h] [rbp-1090h]
  int v323; // [rsp+1A0h] [rbp-1088h]
  ULONG v324; // [rsp+1A4h] [rbp-1084h]
  BOOL v325; // [rsp+1A8h] [rbp-1080h]
  int v326; // [rsp+1ACh] [rbp-107Ch] BYREF
  PCWSTR SourceString; // [rsp+1B0h] [rbp-1078h]
  wchar_t *Str; // [rsp+1B8h] [rbp-1070h]
  int v329; // [rsp+1C0h] [rbp-1068h] BYREF
  __int64 v330; // [rsp+1C8h] [rbp-1060h] BYREF
  DWORD *v331; // [rsp+1D0h] [rbp-1058h]
  PVOID v332; // [rsp+1D8h] [rbp-1050h]
  int *v333; // [rsp+1E0h] [rbp-1048h]
  int v334; // [rsp+1E8h] [rbp-1040h]
  unsigned int v335; // [rsp+1ECh] [rbp-103Ch]
  int v336; // [rsp+1F0h] [rbp-1038h]
  DWORD BytesReturned; // [rsp+1F4h] [rbp-1034h] BYREF
  ULONG v338; // [rsp+1F8h] [rbp-1030h]
  char *v339; // [rsp+200h] [rbp-1028h] BYREF
  LPVOID lpBuffer; // [rsp+208h] [rbp-1020h]
  _IO_STATUS_BLOCK v341; // [rsp+210h] [rbp-1018h] BYREF
  PVOID P; // [rsp+220h] [rbp-1008h]
  int v343; // [rsp+228h] [rbp-1000h]
  int v344; // [rsp+22Ch] [rbp-FFCh]
  int v345; // [rsp+230h] [rbp-FF8h]
  int v346[2]; // [rsp+238h] [rbp-FF0h] BYREF
  int v347; // [rsp+240h] [rbp-FE8h]
  ULONG v348; // [rsp+244h] [rbp-FE4h]
  int v349; // [rsp+248h] [rbp-FE0h]
  int v350; // [rsp+24Ch] [rbp-FDCh]
  int v351; // [rsp+250h] [rbp-FD8h]
  int v352; // [rsp+254h] [rbp-FD4h]
  int v353; // [rsp+258h] [rbp-FD0h] BYREF
  int v354; // [rsp+25Ch] [rbp-FCCh]
  __int64 v355; // [rsp+260h] [rbp-FC8h]
  PTP_WAIT Wait; // [rsp+268h] [rbp-FC0h]
  LPVOID lpInBuffer; // [rsp+270h] [rbp-FB8h]
  PVOID Buffer; // [rsp+278h] [rbp-FB0h]
  HANDLE Handle; // [rsp+280h] [rbp-FA8h] BYREF
  BOOL v360; // [rsp+288h] [rbp-FA0h]
  ULONG v361; // [rsp+28Ch] [rbp-F9Ch] BYREF
  DWORD v362; // [rsp+290h] [rbp-F98h] BYREF
  int v363; // [rsp+294h] [rbp-F94h]
  DWORD v364; // [rsp+298h] [rbp-F90h]
  DWORD v365; // [rsp+29Ch] [rbp-F8Ch] BYREF
  int v366; // [rsp+2A0h] [rbp-F88h]
  int v367; // [rsp+2A4h] [rbp-F84h]
  _DWORD InputBuffer[2]; // [rsp+2A8h] [rbp-F80h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+2B0h] [rbp-F78h] BYREF
  int v370; // [rsp+2B4h] [rbp-F74h]
  struct _OVERLAPPED ApcContext; // [rsp+2B8h] [rbp-F70h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+2D8h] [rbp-F50h] BYREF
  _QWORD v373[2]; // [rsp+2E8h] [rbp-F40h] BYREF
  wchar_t *v374; // [rsp+2F8h] [rbp-F30h]
  PVOID v375; // [rsp+300h] [rbp-F28h]
  SIZE_T Size; // [rsp+308h] [rbp-F20h]
  LONG DistanceToMoveHigh[2]; // [rsp+310h] [rbp-F18h] BYREF
  __int64 v378; // [rsp+318h] [rbp-F10h]
  HANDLE *v379; // [rsp+320h] [rbp-F08h]
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+330h] [rbp-EF8h] BYREF
  HANDLE *v381; // [rsp+358h] [rbp-ED0h]
  __int64 v382; // [rsp+360h] [rbp-EC8h]
  HANDLE v383; // [rsp+368h] [rbp-EC0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+370h] [rbp-EB8h] BYREF
  int *v385; // [rsp+3A0h] [rbp-E88h]
  PLARGE_INTEGER v386; // [rsp+3A8h] [rbp-E80h]
  HANDLE *v387; // [rsp+3B0h] [rbp-E78h]
  const void *v388; // [rsp+3B8h] [rbp-E70h]
  __int64 v389; // [rsp+3C0h] [rbp-E68h]
  __int64 v390; // [rsp+3C8h] [rbp-E60h]
  char FsInformation[4]; // [rsp+3D0h] [rbp-E58h] BYREF
  int v392; // [rsp+3D4h] [rbp-E54h]
  unsigned int *i; // [rsp+3D8h] [rbp-E50h]
  LONG v394[2]; // [rsp+3E0h] [rbp-E48h] BYREF
  _WORD v395[4]; // [rsp+3E8h] [rbp-E40h] BYREF
  unsigned int *v396; // [rsp+3F0h] [rbp-E38h]
  LONG v397[2]; // [rsp+3F8h] [rbp-E30h] BYREF
  _OBJECT_ATTRIBUTES v398; // [rsp+400h] [rbp-E28h] BYREF
  _UNICODE_STRING v399; // [rsp+430h] [rbp-DF8h] BYREF
  _IO_STATUS_BLOCK v400; // [rsp+440h] [rbp-DE8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+450h] [rbp-DD8h] BYREF
  _OBJECT_ATTRIBUTES v402; // [rsp+460h] [rbp-DC8h] BYREF
  _IO_STATUS_BLOCK v403; // [rsp+490h] [rbp-D98h] BYREF
  _BYTE FileInformation[32]; // [rsp+4A0h] [rbp-D88h] BYREF
  int v405; // [rsp+4C0h] [rbp-D68h]
  _DWORD v406[2]; // [rsp+4C8h] [rbp-D60h] BYREF
  __int16 v407; // [rsp+4D0h] [rbp-D58h]
  int OutBuffer; // [rsp+4D8h] [rbp-D50h] BYREF
  __int64 v409; // [rsp+4DCh] [rbp-D4Ch]
  char v410[8]; // [rsp+4E8h] [rbp-D40h] BYREF
  signed __int64 v411; // [rsp+4F0h] [rbp-D38h]
  _QWORD v412[4]; // [rsp+4F8h] [rbp-D30h] BYREF
  __int128 v413; // [rsp+518h] [rbp-D10h] BYREF
  __int64 v414; // [rsp+528h] [rbp-D00h]
  __int64 v415; // [rsp+530h] [rbp-CF8h]
  GUID pRelatedActivityId; // [rsp+538h] [rbp-CF0h] BYREF
  GUID pActivityId; // [rsp+548h] [rbp-CE0h] BYREF
  int v418; // [rsp+558h] [rbp-CD0h]
  _BYTE v419[20]; // [rsp+560h] [rbp-CC8h] BYREF
  unsigned int v420; // [rsp+574h] [rbp-CB4h]
  unsigned __int16 OutputBuffer[2]; // [rsp+578h] [rbp-CB0h] BYREF
  int v422; // [rsp+57Ch] [rbp-CACh]
  _BYTE v423[32]; // [rsp+588h] [rbp-CA0h] BYREF
  unsigned int v424; // [rsp+5A8h] [rbp-C80h]
  int v425[4]; // [rsp+5B0h] [rbp-C78h] BYREF
  _BYTE v426[32]; // [rsp+5C0h] [rbp-C68h] BYREF
  int v427; // [rsp+5E0h] [rbp-C48h]
  _BYTE v428[32]; // [rsp+5E8h] [rbp-C40h] BYREF
  int v429; // [rsp+608h] [rbp-C20h]
  _BYTE v430[40]; // [rsp+610h] [rbp-C18h] BYREF
  char v431[32]; // [rsp+638h] [rbp-BF0h] BYREF
  unsigned int v432; // [rsp+658h] [rbp-BD0h]
  ULONG InputBufferLength[2]; // [rsp+660h] [rbp-BC8h] BYREF
  _BYTE *v434; // [rsp+668h] [rbp-BC0h]
  unsigned __int64 v435; // [rsp+670h] [rbp-BB8h]
  char *v436; // [rsp+678h] [rbp-BB0h]
  char v437; // [rsp+680h] [rbp-BA8h] BYREF
  _BYTE v438[12]; // [rsp+880h] [rbp-9A8h] BYREF
  WCHAR pwsz[266]; // [rsp+88Ch] [rbp-99Ch] BYREF
  _DWORD v440[3]; // [rsp+AA0h] [rbp-788h] BYREF
  WCHAR v441[266]; // [rsp+AACh] [rbp-77Ch] BYREF
  int v442; // [rsp+CC0h] [rbp-568h] BYREF
  char *v443; // [rsp+CC8h] [rbp-560h]
  char v444; // [rsp+CD0h] [rbp-558h] BYREF
  __int64 v445; // [rsp+ED0h] [rbp-358h] BYREF
  char *v446; // [rsp+ED8h] [rbp-350h]
  char v447; // [rsp+EE0h] [rbp-348h] BYREF
  char *v448; // [rsp+EE8h] [rbp-340h]
  char v449; // [rsp+EF0h] [rbp-338h] BYREF
  char *v450; // [rsp+EF8h] [rbp-330h]
  char v451[32]; // [rsp+F00h] [rbp-328h] BYREF
  ULONG *v452; // [rsp+F20h] [rbp-308h]
  __int64 v453; // [rsp+F28h] [rbp-300h]
  _QWORD *v454; // [rsp+F30h] [rbp-2F8h]
  __int64 v455; // [rsp+F38h] [rbp-2F0h]
  bool *v456; // [rsp+F40h] [rbp-2E8h]
  __int64 v457; // [rsp+F48h] [rbp-2E0h]
  bool *v458; // [rsp+F50h] [rbp-2D8h]
  __int64 v459; // [rsp+F58h] [rbp-2D0h]
  ACCESS_MASK *p_DesiredAccess; // [rsp+F60h] [rbp-2C8h]
  __int64 v461; // [rsp+F68h] [rbp-2C0h]
  int *v462; // [rsp+F70h] [rbp-2B8h]
  __int64 v463; // [rsp+F78h] [rbp-2B0h]
  char v464[16]; // [rsp+F80h] [rbp-2A8h] BYREF
  char v465[16]; // [rsp+F90h] [rbp-298h] BYREF
  int *v466; // [rsp+FA0h] [rbp-288h]
  __int64 v467; // [rsp+FA8h] [rbp-280h]
  PVOID *v468; // [rsp+FB0h] [rbp-278h]
  __int64 v469; // [rsp+FB8h] [rbp-270h]
  char v470[16]; // [rsp+FC0h] [rbp-268h] BYREF
  _BYTE v471[448]; // [rsp+FD0h] [rbp-258h] BYREF

  SourceString = a4;
  v352 = a3;
  v275 = a2;
  Str = a1;
  v374 = a1;
  v387 = a2;
  hFile = a5;
  v373[1] = a5;
  v274 = a7;
  v386 = (PLARGE_INTEGER)a7;
  v298 = a8;
  v379 = a9;
  v389 = (__int64)a9;
  v385 = a10;
  v390 = (__int64)a10;
  v331 = a11;
  v277 = a13;
  v388 = a13;
  v333 = a17;
  FileHandle = (HANDLE)-1LL;
  v325 = 0;
  v323 = 0;
  lpBuffer = 0LL;
  *(_QWORD *)lDistanceToMove = 0LL;
  NumberOfBytesTransferred = 0;
  v291 = 0;
  v332 = 0LL;
  v339 = 0LL;
  v288 = 0;
  v311 = 0;
  v300 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v290 = 0;
  Wait = 0LL;
  OverlappedResult = 0;
  v284 = 0;
  v309 = 0;
  v326 = 0;
  v329 = 0;
  j = 0;
  NtFileName.Length = 0;
  *(_QWORD *)&NtFileName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&NtFileName.Buffer + 2) = 0;
  HIWORD(NtFileName.Buffer) = 0;
  Buffer = 0LL;
  P = 0LL;
  v351 = 0;
  memset_0(v471, 0, 0x20AuLL);
  v320 = 0;
  v297 = 0;
  v312 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v345 = 0;
  v413 = 0uLL;
  v414 = 0LL;
  v415 = 0LL;
  lpInBuffer = 0LL;
  OutBuffer = 0;
  v409 = 0LL;
  v349 = 0;
  v350 = 0;
  IsCopyOverSMBCAWithLargeMTU = 0;
  v292 = *a8 & 0x11000;
  v347 = 0;
  v330 = 0LL;
  v18 = 36;
  memset_0(&pRelatedActivityId, 0, 0x24uLL);
  v308 = 1;
  v319 = (*a8 & 0x40000) == 0 && (__int64)*a7 >= 0x40000;
  v19 = (LARGE_INTEGER *)a7;
  AllocationSize = (PLARGE_INTEGER)a7;
  if ( a7 )
  {
    if ( (__int64)*a7 < 4096 )
      v19 = 0LL;
    AllocationSize = v19;
  }
  *a11 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v21 = v471;
    v22 = 4LL;
    do
    {
      *(_OWORD *)v21 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v21 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v21 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v21 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v21 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v21 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v21 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v21 += 128;
      *((_OWORD *)v21 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v22;
    }
    while ( v22 );
    *(_QWORD *)v21 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v21 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v471;
    v374 = (wchar_t *)v471;
  }
  v23 = v300;
  v24 = *(_BYTE **)lDistanceToMove;
  if ( v300 )
  {
    *(_DWORD *)(v300 + 48) = 2;
    *(_QWORD *)(v23 + 56) = *v274;
    *(_QWORD *)(v23 + 64) = v24;
    ++*(_DWORD *)(v23 + 16);
    *(_DWORD *)(v23 + 20) = 1;
    *(_DWORD *)(v23 + 24) = 1235;
    *(_QWORD *)(v23 + 32) = *a2;
    *(_QWORD *)(v23 + 40) = FileHandle;
    *(_QWORD *)(v23 + 80) = 0LL;
    *(_QWORD *)(v23 + 96) = 0LL;
  }
  v25 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v26 = 0;
  if ( v25 >= 0 )
    v26 = v405;
  v317 = v26;
  v27 = hFile;
  if ( (v26 & 0x4010) == 0x4000 )
  {
    if ( hFile )
    {
LABEL_22:
      v405 = 0;
      goto LABEL_23;
    }
    BasepBaseCopyStreamStartActivity(&pRelatedActivityId);
    v27 = 0LL;
  }
  if ( v27 )
    goto LABEL_22;
  if ( v25 < 0 )
  {
    BaseSetLastNTError(v25);
    return 0LL;
  }
LABEL_23:
  v29 = *v298;
  if ( (*v298 & 2) != 0 )
  {
    v30 = 1;
    v289 = 1;
    if ( (v26 & 0x10) == 0 )
      goto LABEL_27;
    *v298 = v29 & 0xFFFFFFFD;
    *(_WORD *)v277 = 19139;
  }
  v289 = 0;
  v30 = 0;
LABEL_27:
  RtlInitializeCriticalSection(&CriticalSection);
  if ( hFile )
  {
    if ( v23 )
      *(_DWORD *)(v23 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v399, SourceString);
    v273 = inited;
    if ( inited < 0 )
      goto LABEL_64;
    v398.Length = 48;
    v398.RootDirectory = hFile;
    v398.Attributes = 0;
    v398.ObjectName = &v399;
    *(_OWORD *)&v398.SecurityDescriptor = 0LL;
    v97 = *v298 & 1;
    v98 = v97 != 0 ? 2 : 5;
    v344 = v98;
    v99 = v289;
    if ( v289 || (*v298 & 0x4000) != 0 )
    {
      v100 = v277;
      v98 = *((_QWORD *)v277 + 5) != 0LL ? 1 : 5;
      v344 = v98;
      v99 = v289;
    }
    else
    {
      v100 = v277;
    }
    v343 = 36;
    v101 = 1074790400;
    v299 = 1074790400;
    if ( (*v298 & 0x180) != 0 )
      v18 = 16420;
    v343 = v18;
    if ( a14 )
    {
      if ( (v18 |= 0x200000u, v343 = v18, v101 = -1072693248, v299 = -1072693248, !v97)
        || !v99 && (*v298 & 0x4000) == 0
        || !v100[5] )
      {
        v98 = 3;
        v344 = 3;
      }
    }
    if ( v101 < 0 )
      v297 = 1;
    EaLength[0] = 0;
    EaBuffer = 0LL;
    *(_DWORD *)RestartScan = v18;
    LODWORD(EaIndex) = v98;
    EaListLength[0] = 7;
    LODWORD(EaList) = 0;
    *(_QWORD *)FileInformationClass = v19;
    if ( v297 )
    {
      v104 = NtCreateFile(
               &FileHandle,
               v101,
               &v398,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               (ULONG)EaList,
               EaListLength[0],
               (ULONG)EaIndex,
               *(ULONG *)RestartScan,
               EaBuffer,
               EaLength[0]);
    }
    else
    {
      v102 = v101 | 1;
      v103 = NtCreateFile(
               &FileHandle,
               v101 | 1,
               &v398,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               (ULONG)EaList,
               EaListLength[0],
               (ULONG)EaIndex,
               *(ULONG *)RestartScan,
               EaBuffer,
               EaLength[0]);
      v273 = v103;
      if ( v103 >= 0 )
      {
        v297 = 1;
        v101 |= 1u;
        v299 = v102;
        goto LABEL_346;
      }
      v104 = NtCreateFile(&FileHandle, v101, &v398, &IoStatusBlock, AllocationSize, 0, 7u, v98, v18, 0LL, 0);
    }
    v273 = v104;
    v103 = v104;
LABEL_346:
    if ( v103 >= 0 )
      goto LABEL_372;
    BaseSetLastNTError(v103);
    if ( v103 == -1073741773 && (unsigned __int16)(v399.Buffer[1] - 1) <= 0x1Eu )
    {
      inited = NtQueryVolumeInformationFile(hFile, &v403, v425, 0x10u, FileFsAttributeInformation);
      if ( ((inited + 0x80000000) & 0x80000000) == 0 && inited != -2147483643 )
      {
        v273 = inited;
LABEL_64:
        v44 = inited;
LABEL_65:
        BaseSetLastNTError(v44);
        goto LABEL_66;
      }
      if ( (v425[0] & 0x10000) == 0 )
      {
        v273 = 0;
        v284 = 1;
        goto LABEL_84;
      }
    }
    if ( v103 != -1073741790 )
    {
      v44 = v103;
      goto LABEL_65;
    }
    v105 = hFile;
    v106 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v273 = v106;
    if ( v106 < 0 )
    {
      v107 = v106;
      goto LABEL_358;
    }
    v338 = v405;
    if ( (v405 & 1) == 0 )
      goto LABEL_359;
    memset_0(FileInformation, 0, 0x28uLL);
    v405 = 128;
    NtSetInformationFile(v105, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    EaLength[0] = 0;
    EaBuffer = 0LL;
    *(_DWORD *)RestartScan = v18;
    LODWORD(EaIndex) = v98;
    EaListLength[0] = 7;
    LODWORD(EaList) = 0;
    *(_QWORD *)FileInformationClass = AllocationSize;
    if ( v297 )
    {
      v109 = NtCreateFile(
               &FileHandle,
               v101,
               &v398,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               (ULONG)EaList,
               EaListLength[0],
               (ULONG)EaIndex,
               *(ULONG *)RestartScan,
               EaBuffer,
               EaLength[0]);
    }
    else
    {
      v108 = NtCreateFile(
               &FileHandle,
               v101 | 1,
               &v398,
               &IoStatusBlock,
               *(PLARGE_INTEGER *)FileInformationClass,
               (ULONG)EaList,
               EaListLength[0],
               (ULONG)EaIndex,
               *(ULONG *)RestartScan,
               EaBuffer,
               EaLength[0]);
      v273 = v108;
      if ( v108 >= 0 )
      {
        v297 = 1;
        v299 = v101 | 1;
        v105 = hFile;
        goto LABEL_368;
      }
      v109 = NtCreateFile(&FileHandle, v101, &v398, &IoStatusBlock, AllocationSize, 0, 7u, v98, v18, 0LL, 0);
      v105 = hFile;
    }
    v273 = v109;
    v108 = v109;
LABEL_368:
    v405 = v338;
    NtSetInformationFile(v105, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v108 < 0 )
    {
      v110 = v108;
      goto LABEL_370;
    }
LABEL_372:
    v292 = 0;
    v325 = 1;
    v96 = v298;
    if ( !a14 || (*(_BYTE *)v298 & 1) != 0 && (v289 || (*v298 & 0x4000) != 0) && *((_QWORD *)v277 + 5) )
    {
      v310 = 0x1000000;
    }
    else
    {
      SetFilePointer(FileHandle, 0, 0LL, 0);
      v310 = 0x1000000;
    }
    goto LABEL_379;
  }
  v293 = 0;
  v375 = 0LL;
  v348 = 0;
  if ( v30 || (v31 = v298, (*v298 & 0x4000) != 0) )
  {
    v32 = v277;
    v33 = v275;
    v34 = BasepOpenRestartableFile(
            (unsigned int)*v275,
            (_DWORD)SourceString,
            (unsigned int)&FileHandle,
            (unsigned int)&v292,
            *v298,
            (__int64)v277,
            (__int64)v274,
            (__int64)a12,
            v405,
            a14,
            (__int64)&IsCopyOverSMBCAWithLargeMTU);
    OverlappedResult = v34;
    if ( v34 == 2 )
    {
      if ( (unsigned int)BasepRemoteFile(*v33) )
        *v331 = 61440;
      v284 = 2;
      goto LABEL_861;
    }
    if ( !v34 )
    {
LABEL_861:
      v105 = hFile;
      goto LABEL_862;
    }
    v31 = v298;
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    v310 = 0x1000000;
    goto LABEL_313;
  }
  *v31 &= ~0x4000u;
  v35 = *v31;
  v36 = dword_1801F3410;
  if ( v30 )
    v36 = 32;
  dword_1801F3410 = v36;
  v293 = 0;
  if ( (v26 & 0x10) != 0 )
  {
    v37 = 16417;
  }
  else
  {
    v37 = v36 | 0x44;
    v293 = v37;
    if ( (v35 & 0x11000) == 0 )
      goto LABEL_44;
    v37 |= 8u;
  }
  v293 = v37;
LABEL_44:
  if ( (v35 & 0x140) != 0 )
  {
    v37 |= 0x4000u;
    v293 = v37;
  }
  v38 = v35 & 1;
  if ( (v26 & 0x10) != 0 )
    v39 = 3 - (v38 != 0);
  else
    v39 = v38 != 0 ? 2 : 5;
  CreateDisposition = v39;
  v40 = -1072365440;
  v294 = -1072365440;
  v299 = -1072365440;
  if ( (v26 & 0x10) != 0 )
  {
    v40 = -2146106989;
    v294 = -2146106989;
    v299 = -2146106989;
  }
  v41 = v297;
  if ( (v35 & 0x2010) != 0 )
    v41 = 1;
  v297 = v41;
  if ( (v35 & 0x2040) != 0 )
  {
    v40 |= 0x80000u;
    v294 = v40;
    v299 = v40;
  }
  if ( (v35 & 0x2020) != 0 )
  {
    v310 = 0x1000000;
    if ( (v352 & 0x1000000) != 0 )
    {
      v40 |= 0x1000000u;
      v294 = v40;
      v299 = v40;
    }
  }
  else
  {
    v310 = 0x1000000;
  }
  v304 = -1;
  v42 = -1;
  if ( (v35 & 0x800000) != 0 )
    v42 = -16385;
  v278 = v42;
  v304 = v42;
  if ( a14 )
  {
    v37 |= 0x200000u;
    v293 = v37;
    v40 = v40 & 0x7FFEFFFF | 0x80000000;
    v294 = v40;
    v299 = v40;
    v39 = 3 - ((v35 & 1) != 0);
    CreateDisposition = v39;
    v297 = 1;
  }
  v324 = v37;
  v338 = v39;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v273 = inited;
  if ( inited < 0 )
    goto LABEL_64;
  v360 = SourceString[(DestinationString.Length >> 1) - 1] == 92;
  v45 = RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &NtFileName, 0LL, 0LL);
  if ( v45 < 0 )
  {
    if ( v45 == -1073741801 || v45 == -1073741670 )
    {
LABEL_72:
      BaseSetLastNTError(v45);
      goto LABEL_73;
    }
    v46 = 3;
LABEL_71:
    RtlSetLastWin32Error(v46);
LABEL_73:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_66;
  }
  *(_QWORD *)v346 = NtFileName.Buffer;
  Buffer = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v407 = 257;
  v406[1] = 2;
  v406[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v406;
  v296 = 0LL;
  P = 0LL;
  v282 = 0;
  Length = 0;
  v273 = NtQueryInformationFile(*v275, &v341, &v361, 4u, FileEaInformation);
  if ( v273 >= 0 )
  {
    v47 = v361;
    if ( v361 )
    {
      Length = v361;
      do
      {
        Length = 2 * v47;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v47);
        v296 = Heap;
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(-1073741801);
          v24 = *(_BYTE **)lDistanceToMove;
          v23 = v300;
          goto LABEL_84;
        }
        v47 = Length;
        v49 = NtQueryEaFile(*v275, &v341, Heap, Length, 0, 0LL, 0, 0LL, 1u);
        v273 = v49;
        if ( v49 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v296 = 0LL;
          P = 0LL;
          v341.Information = 0LL;
          v47 = Length;
          v49 = v273;
        }
      }
      while ( v49 == -2147483643 || v49 == -1073741789 );
      Information = v341.Information;
      v282 = v341.Information;
      Length = v341.Information;
      v24 = *(_BYTE **)lDistanceToMove;
      v23 = v300;
      *(_QWORD *)v346 = Buffer;
      v26 = v317;
      v39 = CreateDisposition;
      v40 = v299;
      v294 = v299;
      v42 = v304;
      v278 = v304;
      goto LABEL_87;
    }
    v42 = v278;
  }
  Information = 0;
LABEL_87:
  DesiredAccess = v40;
  v295 = v40;
  v51 = 0;
  ShareAccess = 0;
  v52 = v296;
  v375 = v296;
  v348 = Information;
  v26 &= ~0x1000u;
  v287 = v26;
  v317 = v26;
  if ( (v26 & 0x4010) == 0x4000 && (v42 & 0x4000) != 0 && (v39 == 2 || v39 == 5) )
  {
    if ( v39 == 2 )
      v53 = 1;
    else
      v53 = 2;
    v273 = 0;
    v278 &= ~1u;
    v304 = v278;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      v54 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v53, v26 & v278 & 0x2FFB7, 0LL);
    else
      v54 = 50;
    if ( v54 )
    {
      v318 = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v318, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v318 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v278 &= ~0x4000u;
          v304 = v278;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      if ( EncryptedFileVersion )
        v56 = EncryptedFileVersion;
      else
        v56 = v54;
    }
    else
    {
      v39 = 1;
      CreateDisposition = 1;
      v56 = 0;
    }
    RtlSetLastWin32Error(v56);
    v42 = v278;
    Information = v282;
    v52 = v296;
    v51 = ShareAccess;
  }
  v303 = v349;
  v318 = v350;
  while ( 1 )
  {
    if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      goto LABEL_229;
    v292 = ((unsigned __int8)v37 >> 3) & 1;
    BytesReturned = v26 & v42;
    v57 = v26 & v42 & 0x2FFB7;
    v40 |= 1u;
    v58 = NtCreateFile(&FileHandle, v40, &ObjectAttributes, &v341, AllocationSize, v57, v51, v39, v37, v52, Information);
    v273 = v58;
    if ( v58 >= 0 )
    {
LABEL_114:
      v297 = 1;
      DesiredAccess = v40;
      v295 = v40;
      goto LABEL_117;
    }
    if ( v297 )
    {
      v40 = DesiredAccess;
    }
    else
    {
      DesiredAccess &= ~0x80000000;
      v295 = DesiredAccess;
      v40 = DesiredAccess | 1;
      v58 = NtCreateFile(
              &FileHandle,
              DesiredAccess | 1,
              &ObjectAttributes,
              &v341,
              AllocationSize,
              v57,
              ShareAccess,
              v39,
              v37,
              v296,
              v282);
      v273 = v58;
      if ( v58 >= 0 )
        goto LABEL_114;
      v40 = DesiredAccess;
      v58 = NtCreateFile(
              &FileHandle,
              DesiredAccess,
              &ObjectAttributes,
              &v341,
              AllocationSize,
              v57,
              ShareAccess,
              v39,
              v37,
              v296,
              v282);
      v273 = v58;
    }
LABEL_117:
    if ( v58 >= 0 )
      break;
    BaseSetLastNTError(v58);
    if ( (*v298 & 1) != 0 && v58 == -1073741771 )
    {
      v46 = 80;
      goto LABEL_71;
    }
    if ( v58 == -1073741638 )
    {
      v59 = 3;
      if ( !v360 )
        v59 = 5;
      RtlSetLastWin32Error(v59);
LABEL_125:
      FileHandle = (HANDLE)-1LL;
      goto LABEL_84;
    }
    if ( *(char *)v298 < 0 && v58 == -1073741565 && (*v298 & 1) == 0 )
    {
      v45 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v341, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
      v273 = v45;
      if ( v45 < 0 )
        goto LABEL_72;
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_182;
    }
    if ( GetLastError() == 32 || GetLastError() == 5 )
    {
      v51 = ShareAccess;
      if ( (ShareAccess & 3) != 3 )
      {
        v51 = 3;
LABEL_135:
        ShareAccess = v51;
LABEL_136:
        v26 = v287;
        v42 = v278;
        goto LABEL_184;
      }
      if ( (v40 & 0x10000) != 0 )
      {
        v40 &= ~0x10000u;
        DesiredAccess = v40;
        v295 = v40;
        goto LABEL_136;
      }
    }
    if ( v296 && GetLastError() == 282 )
    {
      v351 = 1;
      v52 = 0LL;
      v296 = 0LL;
      v375 = 0LL;
      Information = 0;
      v282 = 0;
      v348 = 0;
      v40 = v294;
      DesiredAccess = v294;
      v295 = v294;
      v51 = 0;
      ShareAccess = 0;
      v26 = v287;
      v42 = v278;
    }
    else if ( (GetLastError() == 1314 || GetLastError() == 5) && (v40 & 0x1000000) != 0 )
    {
      v40 &= ~0x1000000u;
LABEL_181:
      DesiredAccess = v40;
      v295 = v40;
LABEL_182:
      v26 = v287;
      v42 = v278;
LABEL_183:
      v51 = ShareAccess;
LABEL_184:
      v52 = v296;
      Information = v282;
    }
    else
    {
      if ( GetLastError() == 5 && (v40 & 0xC0000) != 0 )
      {
        if ( (v40 & 0x40000) != 0 )
        {
          v40 &= ~0x40000u;
          goto LABEL_152;
        }
        if ( (v40 & 0x80000) != 0 )
        {
          v295 = v40 & 0xFFF7FFFF;
          v40 = v294 & 0x40000 | v40 & 0xFFF7FFFF;
LABEL_152:
          v295 = v40;
          DesiredAccess = v40;
        }
        v51 = 0;
        goto LABEL_135;
      }
      v42 = v278;
      if ( _bittest((const signed __int32 *)&BytesReturned, 0xEu) )
      {
        v42 = v278 & 0xFFFFBFFF;
        v278 = v42;
        v304 = v42;
        v37 = v324;
        v293 = v324;
        v40 = v294;
        DesiredAccess = v294;
        v295 = v294;
        v51 = 0;
        ShareAccess = 0;
        v26 = v287;
        goto LABEL_184;
      }
      v26 = v287;
      if ( (v287 & 0x110) == 0x110 && (v278 & 0x100) != 0 )
      {
        v42 = v278 & 0xFFFFFEFF;
        v278 = v42;
        v304 = v42;
        v40 = v294;
        v295 = v294;
LABEL_159:
        v37 = v324;
        DesiredAccess = v40;
        v293 = v324;
        v51 = 0;
        ShareAccess = 0;
        goto LABEL_184;
      }
      if ( GetLastError() != 87 && GetLastError() != 183 )
        goto LABEL_166;
      if ( (v26 & 0x10) == 0 )
        goto LABEL_73;
      if ( v39 != 3 )
      {
LABEL_166:
        if ( (v26 & 0x10) == 0 || ((unsigned __int8)v294 & (unsigned __int8)DesiredAccess & 2) == 0 )
          goto LABEL_73;
        v40 = v294 & 0xFFFFFFFD;
        v294 = v40;
        v299 = v40;
        v295 = v40;
        v39 = v338;
        CreateDisposition = v338;
        goto LABEL_159;
      }
      v39 = 1;
      CreateDisposition = 1;
      v42 = -1;
      v278 = -1;
      v304 = -1;
      v37 = v324;
      v293 = v324;
      v40 = v294;
      DesiredAccess = v294;
      v295 = v294;
      v51 = 0;
      ShareAccess = 0;
      v52 = v296;
      Information = v282;
    }
  }
  v60 = v287 & 0x10;
  if ( (v287 & 0x10) == 0 || v39 != 1 || (v61 = DesiredAccess, (DesiredAccess & 2) == 0) || (v37 & 1) == 0 )
  {
    if ( (v287 & 0x10) == 0 || v39 != 3 )
      goto LABEL_185;
    v63 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v430, 0x28u, FileBasicInformation);
    v273 = v63;
    if ( v63 < 0 )
      goto LABEL_178;
    if ( (v430[32] & 0x10) != 0 )
      goto LABEL_185;
    BaseMarkFileForDelete(FileHandle);
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v39 = 2;
    CreateDisposition = 2;
    v40 = DesiredAccess & 0xFFFFFFFD;
    goto LABEL_181;
  }
  v37 &= ~1u;
  v293 = v37;
  NtClose(FileHandle);
  v62 = ShareAccess;
  v273 = NtCreateFile(&FileHandle, v61, &ObjectAttributes, &v341, AllocationSize, v57, ShareAccess, 1u, v37, v296, v282);
  if ( v273 < 0 )
  {
    v37 |= 1u;
    v293 = v37;
    inited = NtCreateFile(&FileHandle, v61, &ObjectAttributes, &v341, AllocationSize, v57, v62, 1u, v37, v296, v282);
    v273 = inited;
    if ( inited < 0 )
    {
      FileHandle = (HANDLE)-1LL;
      goto LABEL_64;
    }
  }
LABEL_185:
  v63 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  v273 = v63;
  if ( v63 < 0 )
    goto LABEL_178;
  if ( (v392 & 0x10) == 0 || (v392 & 0x1000) != 0 )
  {
    v64 = 0;
    v303 = 0;
  }
  else
  {
    v64 = 1;
    v303 = 1;
  }
  v349 = v64;
  v65 = v392 & 0x10000;
  v66 = v274;
  if ( v64 && (__int64)*v274 > 0x800000 )
    IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
  else
    IsCopyOverSMBCAWithLargeMTU = 0;
  if ( v65 )
  {
    v67 = BasepAllowProduceDirtyPagesOnCsvFs(*v66);
    v68 = v318;
    if ( !v67 )
      v68 = 1;
    v318 = v68;
    v350 = v68;
  }
  else
  {
    v68 = v318;
  }
  if ( v289 || (v37 & 8) != 0 )
    goto LABEL_221;
  v325 = v64 == 0;
  if ( v64 )
  {
    if ( (v37 & 0x20) == 0 )
      goto LABEL_205;
LABEL_209:
    v26 = v287;
    v42 = v278;
    if ( (v287 & 1) != 0 && (v278 & 1) != 0 )
    {
      v63 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v426, 0x28u, FileBasicInformation);
      v273 = v63;
      if ( v63 < 0 )
        goto LABEL_178;
      v427 &= ~1u;
      v427 |= 0x80u;
      v63 = NtSetInformationFile(FileHandle, &IoStatusBlock, v426, 0x28u, FileBasicInformation);
      v273 = v63;
      if ( v63 < 0 )
        goto LABEL_178;
      v42 = v278 & 0xFFFFFFFE;
      v278 = v42;
      v304 = v42;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( IsCopyOverSMBCAWithLargeMTU || v68 )
    {
      v37 |= 8u;
      v293 = v37;
    }
    v39 = v60 != 0 ? 1 : 3;
    CreateDisposition = v39;
    if ( v303 )
    {
      v37 &= ~0x20u;
      dword_1801F3410 = 0;
    }
    else
    {
      v37 |= 0x20u;
      dword_1801F3410 = 32;
    }
    v293 = v37;
    v40 = DesiredAccess;
    goto LABEL_183;
  }
  if ( (v37 & 0x20) == 0 )
    goto LABEL_209;
LABEL_205:
  if ( IsCopyOverSMBCAWithLargeMTU || v68 )
    goto LABEL_209;
  if ( v64 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_221:
  v26 = v287;
  if ( (v287 & 1) == 0 || (v278 & 1) != 0 )
  {
    v40 = DesiredAccess;
  }
  else
  {
    v69 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v428, 0x28u, FileBasicInformation);
    v273 = v69;
    v70 = FileHandle;
    if ( v69 < 0 )
      goto LABEL_224;
    v429 |= 1u;
    v69 = NtSetInformationFile(FileHandle, &IoStatusBlock, v428, 0x28u, FileBasicInformation);
    v273 = v69;
    if ( v69 < 0 )
    {
      v70 = FileHandle;
LABEL_224:
      BaseMarkFileForDelete(v70);
      BaseSetLastNTError(v69);
LABEL_84:
      v33 = v275;
      goto LABEL_860;
    }
    v40 = DesiredAccess;
  }
LABEL_229:
  if ( v351 && (*(_BYTE *)v298 & 0x10) != 0 )
  {
    if ( v23 )
    {
      *(_DWORD *)(v23 + 20) = 1;
      *(_DWORD *)(v23 + 24) = 282;
      *(_QWORD *)(v23 + 64) = 0LL;
      *(_QWORD *)(v23 + 32) = *v275;
      *(_QWORD *)(v23 + 40) = -1LL;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v23) )
    {
      if ( BasepIsCopyCancelled(v23) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      goto LABEL_125;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v72 = EventW;
    if ( !EventW )
      goto LABEL_66;
    v73 = CopyReparsePoint(*v275, FileHandle, EventW);
    CloseHandle(v72);
    if ( !v73 )
    {
      if ( (*(_BYTE *)v298 & 1) != 0 )
      {
        v315[0] = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v315, 1u, FileDispositionInformation);
      }
      *v379 = FileHandle;
      goto LABEL_66;
    }
  }
  v74 = v333;
  *v333 = 0;
  j = 0;
  memset_0(v438, 0, 0x218uLL);
  memset_0(v440, 0, 0x218uLL);
  v273 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v440, 0x218u, FileFsAttributeInformation);
  if ( v273 >= 0 )
    *v74 = v440[0];
  v273 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v423, 0x28u, FileBasicInformation);
  v75 = j;
  if ( v273 >= 0 )
    v75 = v424;
  j = v75;
  v63 = NtQueryVolumeInformationFile(*v275, &IoStatusBlock, v438, 0x218u, FileFsAttributeInformation);
  v273 = v63;
  if ( v63 < 0 )
  {
LABEL_178:
    BaseMarkFileForDelete(FileHandle);
    v44 = v63;
    goto LABEL_65;
  }
  v347 = 1;
  v76 = Str;
  if ( (v438[0] & 8) != 0 )
  {
    if ( SecurityInfo )
    {
      v353 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v275,
                            v352,
                            (__int64)SourceString,
                            FileHandle,
                            v40,
                            SecurityInfo,
                            v23,
                            *v74,
                            &v353,
                            0) )
      {
        if ( v353 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v23 )
          {
            v77 = *(_DWORD **)(v23 + 112);
            if ( v77 )
              *v77 = 1;
          }
        }
        goto LABEL_84;
      }
    }
  }
  v78 = *v298;
  if ( (*v298 & 0x10) != 0 )
  {
    v354 = 0;
    v79 = (j & 0x800) != 0;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v81 = 0;
    v82 = DesiredAccess;
    while ( 1 )
    {
      v354 = v81;
      if ( v81 >= 2 )
        break;
      if ( v79 )
      {
        v79 = 0;
        v83 = BasepCopyCompression(*v275, FileHandle, v287, j, *v333, *v298, EventA, &v300);
        OverlappedResult = v83;
      }
      else
      {
        v79 = 1;
        v83 = BasepCopyEncryptionIfNeeded(
                (__int64)*v275,
                (__int64)Str,
                (__int64)SourceString,
                *(__int64 *)v346,
                &FileHandle,
                &ObjectAttributes,
                v82,
                ShareAccess,
                v37,
                v287,
                v278,
                &j,
                *v333,
                *v298,
                &v300,
                v303,
                &pRelatedActivityId);
        OverlappedResult = v83;
        v23 = v300;
      }
      if ( !v83 )
      {
        CloseHandle(EventA);
        goto LABEL_66;
      }
      ++v81;
    }
    CloseHandle(EventA);
    v26 = v287;
    v33 = v275;
  }
  else
  {
    p_pRelatedActivityId = (__int64)&pRelatedActivityId;
    v270 = v303;
    v269 = (__int64)&v300;
    v268 = v78;
    v267 = *v74;
    *(_DWORD *)RestartScan = v37;
    v33 = v275;
    OverlappedResult = BasepCopyEncryptionIfNeeded(
                         (__int64)*v275,
                         (__int64)v76,
                         (__int64)SourceString,
                         *(__int64 *)v346,
                         &FileHandle,
                         &ObjectAttributes,
                         v40,
                         ShareAccess,
                         *(ULONG *)RestartScan,
                         v26,
                         v278,
                         &j,
                         v267,
                         v78,
                         &v300,
                         v303,
                         &pRelatedActivityId);
    v23 = v300;
    if ( !OverlappedResult )
      goto LABEL_860;
  }
  v84 = CreateEventA(0LL, 0, 0, 0LL);
  v85 = FileHandle;
  if ( (v26 & 0x8000) != 0 && (*v333 & 0x4000000) != 0 && (j & 0x8000) == 0 )
  {
    Status = NtFsControlFile(*v33, v84, 0LL, 0LL, &v400, 0x9027Cu, 0LL, 0, OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v84, 0xFFFFFFFF, 0);
      Status = v400.Status;
    }
    if ( Status >= 0 )
    {
      InputBuffer[0] = OutputBuffer[0];
      InputBuffer[1] = v422;
      if ( NtFsControlFile(v85, v84, 0LL, 0LL, &v400, 0x9C280u, InputBuffer, 8u, 0LL, 0) == 259 )
        WaitForSingleObjectEx(v84, 0xFFFFFFFF, 0);
    }
  }
  CloseHandle(v84);
  if ( (v26 & 0x10) == 0 || (*v298 & 0x200) == 0 )
    goto LABEL_296;
  v87 = 4096;
  v367 = 4096;
  while ( 2 )
  {
    v88 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v87);
    v89 = v88;
    if ( !v88 )
      goto LABEL_295;
    v90 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v88, v87, FileStreamInformation);
    v273 = v90;
    if ( v90 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v89);
      v87 *= 2;
      v367 = v87;
      goto LABEL_283;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v89);
LABEL_283:
      v90 = v273;
      v89 = 0LL;
    }
    if ( v90 == -2147483643 || v90 == -1073741789 )
      continue;
    break;
  }
  if ( v89 )
  {
    v91 = v89;
    for ( i = v89; ; i = v91 )
    {
      v395[0] = *((_WORD *)v91 + 2);
      v395[1] = v395[0];
      v396 = v91 + 6;
      v402.Length = 48;
      v402.RootDirectory = FileHandle;
      v402.Attributes = 64;
      v402.ObjectName = (PUNICODE_STRING)v395;
      *(_OWORD *)&v402.SecurityDescriptor = 0LL;
      v273 = NtCreateFile(&Handle, 0x110000u, &v402, &v341, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
      if ( v273 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v89);
        BaseMarkFileForDelete(FileHandle);
        v92 = v273;
        goto LABEL_290;
      }
      NtClose(Handle);
      if ( !*v91 )
        break;
      v91 = (unsigned int *)((char *)v91 + *v91);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v89);
  }
  v24 = *(_BYTE **)lDistanceToMove;
  v23 = v300;
  v26 = v317;
LABEL_296:
  if ( v26 != j && (v26 & 0x10) != 0 || (v26 & 0xFFFF0000) != 0 && (v26 & 0xFFFF0000) != (j & 0xFFFF0000) )
  {
    if ( (v26 & 0x10) != 0 )
      v93 = v26 | j;
    else
      v93 = v26 & 0xFFFF0000 | j;
    for ( j = v93; ; j &= ~0x100u )
    {
      memset_0(v423, 0, 0x28uLL);
      v424 = v93;
      v94 = NtSetInformationFile(FileHandle, &IoStatusBlock, v423, 0x28u, FileBasicInformation);
      v273 = v94;
      if ( v94 >= 0 )
        break;
      if ( (j & 0x100) == 0 || (v26 & 0x10) == 0 )
      {
        BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(v94);
        goto LABEL_860;
      }
      v93 = j & 0xFFFFFEFF;
    }
    j = 0;
    v95 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v423, 0x28u, FileBasicInformation);
    v273 = v95;
    if ( v95 < 0 )
    {
      BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(v95);
      goto LABEL_860;
    }
    j = v424;
  }
LABEL_313:
  if ( (v26 & 0x10) != 0 || (v96 = v298, (*v298 & 0x100000) != 0) )
  {
    v323 = 1;
    if ( v23 )
    {
      *(_DWORD *)(v23 + 48) = 4;
      *(_DWORD *)(v23 + 20) = 1;
      *(_DWORD *)(v23 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v23 + 64) = 0LL;
      v33 = v275;
      *(_QWORD *)(v23 + 32) = *v275;
      *(_QWORD *)(v23 + 40) = FileHandle;
    }
    else
    {
      v33 = v275;
    }
    if ( (unsigned int)BasepCopyFileCallback(3u, v23) && !BasepIsCopyCancelled(v23) )
    {
      v284 = 1;
      goto LABEL_860;
    }
    v284 = 0;
    if ( BasepIsCopyCancelled(v23) )
      goto LABEL_322;
LABEL_860:
    v32 = v277;
    goto LABEL_861;
  }
LABEL_379:
  v111 = v289;
  v112 = v275;
  if ( v289 && !(unsigned int)BasepRemoteFile(*v275) && !(unsigned int)BasepRemoteFile(FileHandle) )
  {
    *v96 &= ~2u;
    v111 = 0;
    v289 = 0;
    *(_WORD *)v277 = 19139;
  }
  v105 = hFile;
  if ( hFile || v292 )
  {
    v113 = NtQueryVolumeInformationFile(*v112, &IoStatusBlock, v419, 0x18u, FileFsSizeInformation);
    v273 = v113;
    if ( v113 >= 0 )
    {
      v311 = v420;
      v113 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v419, 0x18u, FileFsSizeInformation);
      v273 = v113;
      if ( v113 >= 0 )
      {
        v114 = v311;
        if ( v420 > v311 )
          v114 = v420;
        v311 = v114;
        goto LABEL_395;
      }
    }
    if ( !v105 && !v111 && (*v96 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    v110 = v113;
LABEL_370:
    BaseSetLastNTError(v110);
LABEL_371:
    v33 = v275;
    v32 = v277;
    goto LABEL_862;
  }
LABEL_395:
  v115 = 1;
  if ( v292 )
    v115 = v311;
  v303 = v115;
  v116 = BasepQueryDeviceCharacteristics(FileHandle, &v329);
  if ( !(unsigned int)BasepQueryDeviceCharacteristics(*v275, &v326)
    || (v326 & 0x10) == 0 && (v326 & 0x10000) == 0
    || !v116
    || (v329 & 0x10) == 0 && (v329 & 0x10000) == 0 )
  {
    goto LABEL_410;
  }
  v117 = v326 & v329;
  if ( ((unsigned __int8)v326 & (unsigned __int8)v329 & 0x10) != 0 )
    v320 = BasepCheckCopyChunkFile(*v275, FileHandle, &v413);
  if ( !v320 )
  {
    v118 = (v117 & 0x10000) != 0;
    v119 = v275;
    if ( v118 )
    {
      v320 = BasepCsvCheckCopyChunkFile(*v275, FileHandle, &v413);
      v120 = v312;
      if ( v320 )
        v120 = 1;
      v312 = v120;
    }
  }
  else
  {
LABEL_410:
    v119 = v275;
  }
  if ( !v111 || !*((_QWORD *)v277 + 5) )
  {
    v121 = (__int64)*v274;
    if ( *v274 )
    {
      if ( v292 )
        v121 = ~(v311 - 1LL) & (v311 + v121 - 1);
      v316 = v121;
      v273 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v316, 8u, FileEndOfFileInformation);
      if ( v273 == -1073741697 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v298 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        goto LABEL_371;
      }
    }
  }
  v122 = v298;
  if ( (*v298 & 0x4000) != 0 )
    v24 = (_BYTE *)*((_QWORD *)v277 + 5);
  else
    v24 = 0LL;
  *(_QWORD *)lDistanceToMove = v24;
  v323 = 1;
  if ( v23 )
  {
    *(_DWORD *)(v23 + 20) = 1;
    *(_DWORD *)(v23 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v23 + 56) = *v274;
    *(_QWORD *)(v23 + 64) = v24;
    *(_QWORD *)(v23 + 32) = *v119;
    *(_QWORD *)(v23 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v23) || BasepIsCopyCancelled(v23) )
    {
      if ( BasepIsCopyCancelled(v23) )
      {
        v123 = FileHandle;
        if ( v105 )
          v123 = v105;
        BaseMarkFileForDelete(v123);
      }
      goto LABEL_430;
    }
    v122 = v298;
  }
  v124 = v274;
  if ( !*v274 )
  {
    v284 = 1;
    goto LABEL_434;
  }
  if ( v111 || (*v122 & 0x4000) != 0 )
  {
    v125 = v277;
    v126 = v275;
    SetFilePointer(*v275, *((_DWORD *)v277 + 10), (PLONG)v277 + 11, 0);
    SetFilePointer(FileHandle, v125[10], v125 + 11, 0);
    *(_QWORD *)lDistanceToMove = *((_QWORD *)v125 + 5);
  }
  else
  {
    v126 = v275;
  }
  v127 = v319;
  if ( v319 )
  {
    v128 = BasepRemoteFile(FileHandle);
    v129 = BasepRemoteFile(*v126);
    v319 = (unsigned int)PrivCopyOffloadCapable(*v126, FileHandle, v129, v128, &v330) != 0 ? v127 : 0;
  }
  if ( v111 )
  {
    v33 = v275;
    v145 = BasepRemoteFile(*v275);
    v133 = v331;
    if ( v145 )
      *v331 = 61440;
    v144 = (unsigned int)*v133;
  }
  else
  {
    v130 = 0;
    v370 = 0;
    v131 = BasepRemoteFile(*v126);
    v132 = BasepRemoteFile(FileHandle);
    if ( v131 && (unsigned int)BasepRemoteIsSMBv1(*v275) || v132 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v130 = 1;
      v370 = 1;
    }
    v133 = v331;
    if ( IsCopyOverSMBCAWithLargeMTU )
      BasepCopyGetSMBCAChunkInfo(v331, &v291);
    else
      BasepCopyGetChunkInfo(v331, &v291);
    v134 = 0;
    if ( !*v133 )
    {
      v135 = (unsigned __int64)*v274;
      Handle = *v274;
      if ( &v259 != (__int64 *)-200LL )
      {
        if ( v130 )
        {
          NumberOfBytesTransferred = 0x8000;
        }
        else if ( IsCopyOverSMBCAWithLargeMTU )
        {
          NumberOfBytesTransferred = 0x800000;
        }
        else if ( v135 > 0x80000 )
        {
          if ( v135 > 0x200000 )
          {
            if ( v135 > 0x800000 )
            {
              if ( v135 <= 0x40000000
                || !v292
                || (IsServerSku = BasepCopyIsServerSku(), v134 = 0, NumberOfBytesTransferred = 0x2000000, !IsServerSku) )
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
          v136 = 0x20000;
          if ( v135 < 0x20000 )
            v136 = v135;
          NumberOfBytesTransferred = v136;
        }
      }
      *v133 = NumberOfBytesTransferred;
    }
    LODWORD(v138) = v291;
    if ( !v291 )
    {
      if ( v130 )
      {
        LODWORD(v138) = 16;
        goto LABEL_480;
      }
      if ( IsCopyOverSMBCAWithLargeMTU && *v133 >= 0x800000u || *v133 >= 0x2000000u )
      {
        LODWORD(v138) = 2;
      }
      else
      {
        if ( (__int64)*v274 <= (unsigned int)(7 * *v133) )
        {
          v138 = ((__int64)*v274 + (unsigned int)*v133 - 1) / (unsigned int)*v133;
          v291 = v138;
          goto LABEL_481;
        }
        LODWORD(v138) = 8;
      }
LABEL_480:
      v291 = v138;
    }
LABEL_481:
    if ( !v292 && !v131 )
    {
      if ( !v132 )
        LODWORD(v138) = 1;
      v291 = v138;
    }
    *v133 = ~(v115 - 1) & (v115 + *v133 - 1);
    while ( 1 )
    {
      v302 = v134;
      if ( v134 >= 3 )
        break;
      v139 = &v445 + 2 * v134;
      v139[1] = (__int64)v139;
      *v139 = (__int64)v139;
      ++v134;
    }
    v332 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 80LL * (unsigned int)v138);
    if ( !v332 )
    {
      if ( !v105 && !v289 && (*v298 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(-1073741801);
      v24 = *(_BYTE **)lDistanceToMove;
LABEL_495:
      v23 = v300;
      goto LABEL_359;
    }
    v140 = 0LL;
    v302 = 0;
    v24 = *(_BYTE **)lDistanceToMove;
    while ( (unsigned int)v140 < v291 )
    {
      v141 = (char *)v332 + 80 * v140;
      v339 = v141;
      v142 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v141 + 9) = v142;
      if ( !v142 )
      {
        if ( !v105 && !v289 && (*v298 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle);
        BaseSetLastNTError(-1073741801);
        goto LABEL_495;
      }
      *((_DWORD *)v141 + 5) = v140;
      *((_QWORD *)v141 + 3) = &v24[(unsigned int)(v140 * *v133)];
      *((_DWORD *)v141 + 10) = *v133;
      *((_DWORD *)v141 + 4) = 0;
      v143 = v446;
      if ( *(__int64 **)v446 != &v445 )
        __fastfail(3u);
      *(_QWORD *)v141 = &v445;
      *((_QWORD *)v141 + 1) = v143;
      *(_QWORD *)v143 = v141;
      v446 = v141;
      v140 = (unsigned int)(v140 + 1);
      v302 = v140;
    }
    v144 = v291 * *v133;
    v33 = v275;
  }
  Size = v144;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v144);
  if ( !lpBuffer )
  {
    if ( !v105 && !v289 && (*v298 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(-1073741801);
    v24 = *(_BYTE **)lDistanceToMove;
    v23 = v300;
    goto LABEL_360;
  }
  v23 = v300;
  v24 = *(_BYTE **)lDistanceToMove;
  if ( v300 )
  {
    v146 = *(_QWORD *)lDistanceToMove % (__int64)(unsigned int)*v133;
    *(_QWORD *)(v300 + 96) = *(_QWORD *)lDistanceToMove / (__int64)(unsigned int)*v133;
  }
  v147 = 0;
  if ( v320 || v319 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
      if ( !v105 && !v289 && (*v298 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(-1073741801);
      goto LABEL_360;
    }
  }
  v148 = (int *)v289;
  v333 = (int *)v289;
  if ( !v319 )
    goto LABEL_615;
  v124 = v274;
  v149 = *v274 == v24;
  if ( (__int64)*v274 < (__int64)v24 )
    goto LABEL_615;
  v150 = v24;
  v334 = 0;
  if ( v149 )
  {
    v284 = 1;
    v105 = hFile;
    goto LABEL_531;
  }
  if ( v23 )
  {
    *(_DWORD *)(v23 + 20) = 1;
    *(_DWORD *)(v23 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v23 + 32) = *v33;
    *(_QWORD *)(v23 + 40) = FileHandle;
  }
  while ( 2 )
  {
    v412[0] = 32LL;
    v412[1] = 0LL;
    v412[2] = v24;
    v412[3] = ((_BYTE *)*v124 - v24 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v151 = NtFsControlFile(*v33, ApcContext.hEvent, 0LL, &ApcContext, &v341, 0x94264u, v412, 0x20u, &v442, 0x210u);
    v273 = v151;
    if ( v151 == 259 )
      WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
    if ( v151 >= 0 )
      v151 = v341.Status;
    v273 = v151;
    PrivCopyOffloadStatus(1, v151, v330);
    if ( v151 < 0 || v442 != 528 )
    {
      v334 = 1;
LABEL_609:
      if ( v23 )
        *(_DWORD *)(v23 + 88) &= ~1u;
      v273 = 0;
      goto LABEL_612;
    }
    v152 = v443;
    if ( !v443 )
      goto LABEL_859;
    v153 = 1;
    while ( 2 )
    {
      v154 = v24;
      Handle = v24;
      InputBufferLength[0] = 544;
      InputBufferLength[1] = 0;
      v434 = v24;
      v155 = (unsigned __int64)&v150[v152 - v24];
      v435 = v155;
      if ( v155 > 0x10000000 )
        v155 = 0x10000000LL;
      v435 = v155;
      v436 = (char *)(v24 - v150);
      v156 = &v437;
      v157 = &v444;
      v158 = 4LL;
      do
      {
        *(_OWORD *)v156 = *(_OWORD *)v157;
        *((_OWORD *)v156 + 1) = *((_OWORD *)v157 + 1);
        *((_OWORD *)v156 + 2) = *((_OWORD *)v157 + 2);
        *((_OWORD *)v156 + 3) = *((_OWORD *)v157 + 3);
        *((_OWORD *)v156 + 4) = *((_OWORD *)v157 + 4);
        *((_OWORD *)v156 + 5) = *((_OWORD *)v157 + 5);
        *((_OWORD *)v156 + 6) = *((_OWORD *)v157 + 6);
        v156 += 128;
        *((_OWORD *)v156 - 1) = *((_OWORD *)v157 + 7);
        v157 += 128;
        --v158;
      }
      while ( v158 );
      if ( v23 )
      {
        *(_DWORD *)(v23 + 48) = 3;
        *(_QWORD *)(v23 + 64) = v24;
        *(_QWORD *)(v23 + 72) = v435;
        *(_QWORD *)(v23 + 80) = *(_QWORD *)(v23 + 96);
        *(_DWORD *)(v23 + 88) |= 1u;
        v124 = v274;
        v159 = (_BYTE *)*v274 - v24;
        if ( *(_QWORD *)(v23 + 72) > v159 )
          *(_QWORD *)(v23 + 72) = v159;
        if ( v308 && !(unsigned int)BasepCopyFileCallback(1u, v23) || BasepIsCopyCancelled(v23) )
        {
LABEL_553:
          IsCopyCancelled = BasepIsCopyCancelled(v23);
          v105 = hFile;
          if ( IsCopyCancelled && !hFile )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
LABEL_557:
          v33 = v275;
LABEL_531:
          v32 = v277;
          goto LABEL_863;
        }
        v308 = 0;
      }
      v161 = NtFsControlFile(
               FileHandle,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               &v341,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               v410,
               0x10u);
      v273 = v161;
      if ( v161 == 259 )
        WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
      if ( v161 >= 0 )
        v161 = v341.Status;
      v273 = v161;
      PrivCopyOffloadStatus(2, v161, v330);
      if ( v161 >= 0 )
      {
        v153 = 0;
        v24 += v411;
        *(_QWORD *)lDistanceToMove = v24;
        v162 = ++v309;
        if ( !v333 )
          goto LABEL_579;
        if ( (v162 & 3) == 0 && v24 )
        {
          v124 = v274;
          goto LABEL_569;
        }
        v124 = v274;
        if ( v24 == *v274 )
        {
LABEL_569:
          v163 = FileHandle;
          if ( hFile )
            v163 = hFile;
          v164 = NtFlushBuffersFile(v163, &IoStatusBlock);
          v273 = v164;
          if ( v164 < 0 )
          {
            BaseSetLastNTError(v164);
            v105 = hFile;
LABEL_434:
            v33 = v275;
LABEL_435:
            v32 = v277;
            goto LABEL_863;
          }
          *(_QWORD *)DistanceToMoveHigh = v24;
          v165 = v24;
          if ( (__int64)v24 > (__int64)*v274 )
            v165 = *v274;
          *(_QWORD *)DistanceToMoveHigh = v165;
          SetFilePointer(v163, 0, 0LL, 0);
          v166 = v277;
          *((_QWORD *)v277 + 5) = v165;
          v167 = BasepChecksum(v166);
          v168[13] = v167;
          OverlappedResult = WriteFile(v163, v168, 0x38u, &NumberOfBytesWritten, 0LL);
          if ( !OverlappedResult || NumberOfBytesWritten != 56 )
          {
            v124 = v274;
LABEL_592:
            v105 = hFile;
            goto LABEL_557;
          }
          inited = NtFlushBuffersFile(v163, &IoStatusBlock);
          v273 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          SetFilePointer(v163, (LONG)v165, &DistanceToMoveHigh[1], 0);
          v154 = Handle;
LABEL_579:
          v124 = v274;
        }
        if ( v23 )
        {
          *(_DWORD *)(v23 + 48) = 4;
          *(_QWORD *)(v23 + 8) += v411;
          *(_QWORD *)(v23 + 64) = v24;
          *(_QWORD *)(v23 + 72) = v411;
          v169 = (_BYTE *)*v124 - v154;
          if ( v411 > v169 )
            *(_QWORD *)(v23 + 72) = v169;
          if ( !(unsigned int)BasepCopyFileCallback(2u, v23) || BasepIsCopyCancelled(v23) )
          {
            v170 = BasepIsCopyCancelled(v23);
            v105 = hFile;
            if ( v170 && !hFile )
              BaseMarkFileForDelete(FileHandle);
            BaseSetLastNTError(-1073741248);
            if ( (__int64)v24 > (__int64)*v124 )
            {
              v24 = *v124;
              *(_QWORD *)lDistanceToMove = *v124;
              goto LABEL_557;
            }
            goto LABEL_592;
          }
          ++*(_QWORD *)(v23 + 96);
          v308 = 1;
        }
        v152 = v443;
        if ( v24 - v150 >= (unsigned __int64)v443 )
          goto LABEL_599;
        continue;
      }
      break;
    }
    v147 = v153;
    v334 = v153;
    if ( v153 && v161 == -1073740699 && !v24 )
      PrivCopyOffloadStatus(2, -1073740700, v330);
LABEL_599:
    if ( v147 )
      goto LABEL_609;
    v150 = v24;
    v124 = v274;
    v33 = v275;
    if ( v24 < *v274 )
      continue;
    break;
  }
  if ( (__int64)v24 < (__int64)*v274
    || !v292
    || (v316 = (__int64)*v274,
        v171 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v316, 8u, FileEndOfFileInformation),
        v273 = v171,
        v171 >= 0) )
  {
    if ( (__int64)v24 > (__int64)*v124 )
      v24 = *v124;
    *(_QWORD *)lDistanceToMove = v24;
    v284 = 1;
    v105 = hFile;
    goto LABEL_435;
  }
  BaseSetLastNTError(v171);
  v284 = 0;
LABEL_612:
  if ( v330 )
  {
    PrivCopyOffloadStatus(3, 0, v330);
    v330 = 0LL;
  }
  v309 = 0;
  v33 = v275;
  SetFilePointer(*v275, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v24 = *(_BYTE **)lDistanceToMove;
  v148 = v333;
LABEL_615:
  if ( !v320 )
  {
    LODWORD(v177) = NumberOfBytesTransferred;
    goto LABEL_680;
  }
  v172 = lpInBuffer;
  if ( !lpInBuffer )
  {
    v173 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
    v172 = v173;
    lpInBuffer = v173;
    if ( v173 )
    {
      memset_0(v173, 0, 0x1B8uLL);
      v24 = *(_BYTE **)lDistanceToMove;
      v23 = v300;
      goto LABEL_619;
    }
LABEL_295:
    v92 = -1073741801;
LABEL_290:
    BaseSetLastNTError(v92);
    v24 = *(_BYTE **)lDistanceToMove;
    v23 = v300;
    goto LABEL_860;
  }
LABEL_619:
  *(_OWORD *)v172 = v413;
  *((_QWORD *)v172 + 2) = v414;
  v174 = 0x1000000;
  v336 = 0x1000000;
  v175 = v345;
  v176 = v289;
  v124 = v274;
  while ( 2 )
  {
    v177 = (_BYTE *)*v124 - v24;
    if ( v177 <= v174 )
    {
      NumberOfBytesTransferred = v177;
      if ( v292 )
      {
        LODWORD(v177) = ~(v303 - 1) & v177;
        NumberOfBytesTransferred = v177;
      }
    }
    else
    {
      LODWORD(v177) = v174;
      NumberOfBytesTransferred = v174;
    }
    if ( (_DWORD)v177 )
    {
      v172[6] = 0;
      v178 = v177;
      v366 = v177;
      while ( v178 )
      {
        v179 = 0x100000;
        if ( v178 < 0x100000 )
          v179 = v178;
        v172[6 * v172[6] + 12] = v179;
        v180 = &v24[v172[6] << 20];
        *(_QWORD *)&v172[6 * v172[6] + 8] = v180;
        *(_QWORD *)&v172[6 * v172[6] + 10] = v180;
        v181 = (unsigned int)v172[6];
        v178 -= v172[6 * v181 + 12];
        v366 = v178;
        v172[6] = v181 + 1;
      }
      if ( v23 )
      {
        *(_DWORD *)(v23 + 48) = 5;
        *(_QWORD *)(v23 + 56) = *v274;
        *(_QWORD *)(v23 + 64) = v24;
        *(_DWORD *)(v23 + 20) = 1;
        *(_DWORD *)(v23 + 24) = 1235;
        *(_QWORD *)(v23 + 32) = *v275;
        *(_QWORD *)(v23 + 40) = FileHandle;
        *(_QWORD *)(v23 + 72) = (unsigned int)v177;
        *(_QWORD *)(v23 + 80) = *(_QWORD *)(v23 + 96);
        if ( v308 && !(unsigned int)BasepCopyFileCallback(1u, v23) || BasepIsCopyCancelled(v23) )
        {
          v182 = BasepIsCopyCancelled(v23);
          v105 = hFile;
          if ( v182 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          OverlappedResult = 0;
LABEL_430:
          v107 = -1073741248;
LABEL_358:
          BaseSetLastNTError(v107);
          goto LABEL_359;
        }
        v308 = 0;
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v297 != 0 ? 1328152 : 1344540,
                           v172,
                           24 * v172[6] + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      if ( !OverlappedResult && GetLastError() == 997 )
        OverlappedResult = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, 1);
      if ( !OverlappedResult )
      {
        if ( GetLastError() == 87 && !v175 )
        {
          v174 = v409;
          if ( (unsigned int)(v409 - 0x10000) <= 0xF0000 )
          {
            v310 = v409;
            v336 = v409;
            v175 = 1;
            v345 = 1;
            v124 = v274;
            continue;
          }
        }
        if ( !OverlappedResult )
          break;
      }
      v183 = (unsigned int)v177;
      v24 += (unsigned int)v177;
      *(_QWORD *)lDistanceToMove = v24;
      v184 = ++v309;
      if ( v176 )
      {
        if ( (v184 & 3) == 0 && v24 || (v124 = v274, v24 == *v274) )
        {
          v185 = FileHandle;
          if ( hFile )
            v185 = hFile;
          inited = NtFlushBuffersFile(v185, &IoStatusBlock);
          v273 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          *(_QWORD *)v394 = v24;
          SetFilePointer(v185, 0, 0LL, 0);
          v186 = v277;
          *((_QWORD *)v277 + 5) = v24;
          v187 = BasepChecksum(v186);
          v188[13] = v187;
          OverlappedResult = WriteFile(v185, v188, 0x38u, &v365, 0LL);
          if ( !OverlappedResult || v365 != 56 )
            goto LABEL_84;
          inited = NtFlushBuffersFile(v185, &IoStatusBlock);
          v273 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          SetFilePointer(v185, lDistanceToMove[0], &v394[1], 0);
          goto LABEL_659;
        }
      }
      else
      {
LABEL_659:
        v124 = v274;
      }
      v174 = v310;
      if ( v23 )
      {
        *(_QWORD *)(v23 + 8) += v183;
        *(_QWORD *)(v23 + 56) = *v124;
        *(_QWORD *)(v23 + 64) = v24;
        *(_DWORD *)(v23 + 20) = 1;
        *(_DWORD *)(v23 + 24) = 1235;
        *(_QWORD *)(v23 + 32) = *v275;
        *(_QWORD *)(v23 + 40) = FileHandle;
        *(_QWORD *)(v23 + 72) = v183;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v23) || BasepIsCopyCancelled(v23) )
          goto LABEL_553;
        ++*(_QWORD *)(v23 + 96);
        v308 = 1;
        v174 = v310;
      }
      continue;
    }
    break;
  }
  v189 = v312;
  v33 = v275;
  if ( v312 )
    BasepCsvEnableDirectIO(*v275, FileHandle);
  if ( !OverlappedResult )
  {
    if ( !v309 || v189 )
      goto LABEL_678;
    if ( !hFile && GetLastError() != 1112 && !v176 && (*v298 & 0x4000) == 0 )
    {
LABEL_322:
      BaseMarkFileForDelete(FileHandle);
      goto LABEL_860;
    }
    goto LABEL_84;
  }
  if ( *v274 == v24 )
  {
    v284 = 1;
    goto LABEL_860;
  }
LABEL_678:
  SetFilePointer(*v33, lDistanceToMove[0], &lDistanceToMove[1], 0);
  SetFilePointer(FileHandle, lDistanceToMove[0], &lDistanceToMove[1], 0);
  v24 = *(_BYTE **)lDistanceToMove;
  v148 = v333;
LABEL_680:
  v190 = v289;
  if ( v289 )
  {
    v191 = v339;
  }
  else
  {
    v146 = 0LL;
    v302 = 0;
    v191 = v339;
    v192 = v331;
    while ( (unsigned int)v146 < v291 )
    {
      v191 = (char *)v332 + 80 * (unsigned int)v146;
      v339 = v191;
      *((_DWORD *)v191 + 5) = v146;
      *((_QWORD *)v191 + 3) = &v24[(unsigned int)v146 * *v192];
      *((_DWORD *)v191 + 10) = *v192;
      v146 = (unsigned int)(v146 + 1);
      v302 = v146;
    }
  }
  if ( v23 && *(_QWORD *)(v23 + 128) )
  {
    v381 = v275;
    v382 = *(_QWORD *)(v23 + 136);
    v383 = FileHandle;
    v193 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v193;
    if ( v193 )
    {
      TpSetWait(v193, *(HANDLE *)(v23 + 128), 0LL);
      goto LABEL_689;
    }
LABEL_66:
    v33 = v275;
    goto LABEL_860;
  }
LABEL_689:
  if ( !v190 )
  {
    v194 = *v331;
    v312 = v194;
    v336 = v194;
    NumberOfBytesTransferred = 0;
    v195 = 0;
    v306 = 0;
    OverlappedResult = 1;
    while ( 1 )
    {
      ready = BasepSelectReadyChunk(&v445, v146, &v339);
      OverlappedResult = ready;
      if ( !ready )
      {
        LastError = GetLastError();
        v288 = LastError;
        if ( LastError == 259 )
        {
          ready = 1;
          OverlappedResult = 1;
        }
LABEL_784:
        if ( !ready )
        {
          v355 = 0LL;
          v222 = 1;
          v363 = 1;
          v223 = 0;
          v302 = 0;
          v224 = 0LL;
          while ( v223 < v291 )
          {
            v225 = (char *)v332 + 80 * v223;
            v339 = v225;
            if ( *((_DWORD *)v225 + 4) != 3 )
            {
              v226 = *(_QWORD *)v225;
              v227 = (char **)*((_QWORD *)v225 + 1);
              if ( *(char **)(*(_QWORD *)v225 + 8LL) != v225 || *v227 != v225 )
                __fastfail(3u);
              *v227 = (char *)v226;
              *(_QWORD *)(v226 + 8) = v227;
              if ( (unsigned int)(*((_DWORD *)v225 + 4) - 1) <= 1 )
              {
                if ( GetOverlappedResult(0LL, (LPOVERLAPPED)(v225 + 48), &NumberOfBytesTransferred, 1) )
                {
                  if ( v23 && *(_DWORD *)(v23 + 104) && *((_DWORD *)v225 + 4) == 2 && v222 )
                  {
                    v228 = NumberOfBytesTransferred;
                    if ( NumberOfBytesTransferred > *((_DWORD *)v225 + 10) )
                      v228 = *((unsigned int *)v225 + 10);
                    v224 += v228;
                    v355 = v224;
                  }
                }
                else
                {
                  v222 = 0;
                  v363 = 0;
                }
              }
              *((_DWORD *)v225 + 4) = 3;
              *((_QWORD *)v225 + 1) = v225;
              *(_QWORD *)v225 = v225;
            }
            v302 = ++v223;
          }
          if ( v222 )
          {
            v24 += v224;
            *(_QWORD *)lDistanceToMove = v24;
            if ( v23 )
              *(_QWORD *)(v23 + 8) += v224;
          }
          LastError = v288;
        }
        if ( LastError != 1112 && (!v23 || !*(_DWORD *)(v23 + 104)) )
        {
          if ( ready )
            BaseSetLastNTError(0);
          v33 = v275;
LABEL_853:
          if ( !ready )
          {
LABEL_854:
            v105 = hFile;
            if ( !hFile && !v289 && (*v298 & 0x4000) == 0 )
            {
              BaseMarkFileForDelete(FileHandle);
              goto LABEL_360;
            }
LABEL_359:
            v33 = v275;
            goto LABEL_360;
          }
LABEL_859:
          v284 = 1;
          goto LABEL_860;
        }
LABEL_858:
        v105 = hFile;
        goto LABEL_359;
      }
      v198 = v339;
      v199 = *((_DWORD *)v339 + 4);
      if ( v199 )
        break;
      v216 = *(_QWORD *)v339;
      v217 = (char **)*((_QWORD *)v339 + 1);
      if ( *(char **)(*(_QWORD *)v339 + 8LL) != v339 || *v217 != v339 )
        __fastfail(3u);
      *v217 = (char *)v216;
      *(_QWORD *)(v216 + 8) = v217;
      RtlEnterCriticalSection(&CriticalSection);
      v290 = 9536;
      if ( v195 || (v218 = v274, *((_QWORD *)v198 + 3) >= (__int64)*v274) )
      {
        v195 = 1;
        v306 = 1;
        *((_DWORD *)v198 + 4) = 3;
        *((_QWORD *)v198 + 1) = v198;
        *(_QWORD *)v198 = v198;
        v290 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        LastError = v288;
        goto LABEL_783;
      }
      *((_DWORD *)v198 + 16) = *((_DWORD *)v198 + 6);
      *((_DWORD *)v198 + 17) = *((_DWORD *)v198 + 7);
      if ( v23 )
      {
        *(_DWORD *)(v23 + 48) = 3;
        *((_QWORD *)v198 + 4) = (*(_QWORD *)(v23 + 96))++;
        *(_QWORD *)(v23 + 56) = *v218;
        *(_QWORD *)(v23 + 64) = v24;
        *(_DWORD *)(v23 + 20) = 1;
        *(_DWORD *)(v23 + 24) = 1235;
        *(_QWORD *)(v23 + 32) = *v275;
        *(_QWORD *)(v23 + 40) = FileHandle;
        *(_QWORD *)(v23 + 80) = *((_QWORD *)v198 + 4);
        v219 = (__int64)*v218 - *((_QWORD *)v198 + 3);
        v220 = v194;
        if ( v194 > v219 )
          v220 = v219;
        *(_QWORD *)(v23 + 72) = v220;
        if ( v308 && !(unsigned int)BasepCopyFileCallback(1u, v23) || BasepIsCopyCancelled(v23) )
        {
          if ( BasepIsCopyCancelled(v23) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          ready = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v198 + 4) = 3;
          *((_QWORD *)v198 + 1) = v198;
          *(_QWORD *)v198 = v198;
          v290 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
LABEL_701:
          LastError = v288;
          goto LABEL_783;
        }
        v308 = 1;
      }
      ready = ReadFile(*v275, (char *)lpBuffer + v194 * *((_DWORD *)v198 + 5), v194, 0LL, (LPOVERLAPPED)(v198 + 48));
      OverlappedResult = ready;
      v290 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( ready )
      {
        LastError = v288;
        goto LABEL_777;
      }
      LastError = GetLastError();
      v288 = LastError;
      if ( LastError == 38 )
      {
        ready = 1;
        OverlappedResult = 1;
        v195 = 1;
        v306 = 1;
      }
      else if ( LastError == 997 )
      {
        ready = 1;
        OverlappedResult = 1;
LABEL_777:
        *((_DWORD *)v198 + 4) = 1;
        v221 = (char **)v448;
        if ( *(char **)v448 != &v447 )
          __fastfail(3u);
        v146 = (__int64)&v447;
        *(_QWORD *)v198 = &v447;
        *((_QWORD *)v198 + 1) = v221;
        *v221 = v198;
        v448 = v198;
        goto LABEL_783;
      }
      *((_DWORD *)v198 + 4) = 3;
      *((_QWORD *)v198 + 1) = v198;
      *(_QWORD *)v198 = v198;
LABEL_783:
      if ( !ready )
        goto LABEL_784;
    }
    v200 = v199 - 1;
    if ( !v200 )
    {
      if ( v23 )
        *(_DWORD *)(v23 + 48) = 3;
      v209 = *(char **)v198;
      v210 = (char **)*((_QWORD *)v198 + 1);
      if ( *(char **)(*(_QWORD *)v198 + 8LL) != v198 || *v210 != v198 )
        __fastfail(3u);
      *v210 = v209;
      *((_QWORD *)v209 + 1) = v210;
      ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v198 + 48), &NumberOfBytesTransferred, 1);
      OverlappedResult = ready;
      if ( !ready )
      {
        LastError = GetLastError();
        v288 = LastError;
        if ( LastError == 38 )
        {
          ready = 1;
          OverlappedResult = 1;
          v195 = 1;
          v306 = 1;
        }
        *((_DWORD *)v198 + 4) = 3;
        *((_QWORD *)v198 + 1) = v198;
        *(_QWORD *)v198 = v198;
        goto LABEL_783;
      }
      v211 = NumberOfBytesTransferred;
      if ( v292 )
        v212 = ~(v303 - 1) & (v303 + NumberOfBytesTransferred - 1);
      else
        v212 = NumberOfBytesTransferred;
      if ( v212 > NumberOfBytesTransferred )
        memset_0(
          (char *)lpBuffer + v194 * *((_DWORD *)v198 + 5) + NumberOfBytesTransferred,
          0,
          v212 - NumberOfBytesTransferred);
      *((_DWORD *)v198 + 10) = v211;
      v213 = v212;
      if ( v325 )
        v213 = 0x100000;
      v364 = v213;
      v214 = *((_QWORD *)v198 + 3);
      v378 = v214;
      v146 = 0LL;
      v335 = 0;
      do
      {
        if ( v213 > v212 - (unsigned int)v146 )
          v213 = v212 - v146;
        v364 = v213;
        *((_DWORD *)v198 + 16) = v214;
        *((_DWORD *)v198 + 17) = HIDWORD(v378);
        ready = WriteFile(
                  FileHandle,
                  (char *)lpBuffer + *((_DWORD *)v198 + 5) * v312 + v146,
                  v213,
                  0LL,
                  (LPOVERLAPPED)(v198 + 48));
        OverlappedResult = ready;
        if ( !ready )
        {
          LastError = GetLastError();
          v288 = LastError;
          if ( LastError != 997 )
          {
            *((_DWORD *)v198 + 4) = 3;
            *((_QWORD *)v198 + 1) = v198;
            *(_QWORD *)v198 = v198;
            v146 = v335;
            goto LABEL_748;
          }
          ready = 1;
          OverlappedResult = 1;
        }
        v146 = v213 + v335;
        v335 = v146;
        v214 += v213;
        v378 = v214;
      }
      while ( (unsigned int)v146 < v212 );
      LastError = v288;
LABEL_748:
      if ( ready )
      {
        if ( v325 )
          *((_QWORD *)v198 + 7) = (unsigned int)v146;
        *((_DWORD *)v198 + 4) = 2;
        v215 = (char **)v450;
        if ( *(char **)v450 != &v449 )
          __fastfail(3u);
        *(_QWORD *)v198 = &v449;
        *((_QWORD *)v198 + 1) = v215;
        *v215 = v198;
        v450 = v198;
        LastError = v288;
      }
      v194 = v312;
      goto LABEL_782;
    }
    if ( v200 == 1 )
    {
      if ( v23 )
        *(_DWORD *)(v23 + 48) = 4;
      v203 = *(char **)v198;
      v204 = (char **)*((_QWORD *)v198 + 1);
      if ( *(char **)(*(_QWORD *)v198 + 8LL) != v198 || *v204 != v198 )
        __fastfail(3u);
      *v204 = v203;
      *((_QWORD *)v203 + 1) = v204;
      ready = GetOverlappedResult(0LL, (LPOVERLAPPED)(v198 + 48), &NumberOfBytesTransferred, 1);
      OverlappedResult = ready;
      if ( ready )
      {
        v205 = *((unsigned int *)v198 + 10);
        if ( NumberOfBytesTransferred <= (unsigned int)v205 )
        {
          v206 = NumberOfBytesTransferred;
          v24 += NumberOfBytesTransferred;
          *(_QWORD *)lDistanceToMove = v24;
        }
        else
        {
          NumberOfBytesTransferred = *((_DWORD *)v198 + 10);
          v206 = (unsigned int)v205;
          v24 += v205;
          *(_QWORD *)lDistanceToMove = v24;
          v316 = (__int64)v24;
          v207 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v316, 8u, FileEndOfFileInformation);
          v273 = v207;
          if ( v207 < 0 )
          {
            ready = 0;
            OverlappedResult = 0;
            BaseSetLastNTError(v207);
            *((_DWORD *)v198 + 4) = 3;
            *((_QWORD *)v198 + 1) = v198;
            *(_QWORD *)v198 = v198;
            goto LABEL_711;
          }
        }
        RtlEnterCriticalSection(&CriticalSection);
        v290 = 9877;
        if ( !v23 )
          goto LABEL_720;
        *(_QWORD *)(v23 + 8) += v206;
        *(_QWORD *)(v23 + 56) = *v274;
        *(_QWORD *)(v23 + 64) = v24;
        *(_DWORD *)(v23 + 20) = 1;
        *(_DWORD *)(v23 + 24) = 1235;
        *(_QWORD *)(v23 + 32) = *v275;
        *(_QWORD *)(v23 + 40) = FileHandle;
        *(_QWORD *)(v23 + 80) = *((_QWORD *)v198 + 4);
        *(_QWORD *)(v23 + 72) = v206;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v23) || BasepIsCopyCancelled(v23) )
        {
          if ( BasepIsCopyCancelled(v23) && !hFile )
            BaseMarkFileForDelete(FileHandle);
          ready = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v198 + 4) = 3;
          *((_QWORD *)v198 + 1) = v198;
          *(_QWORD *)v198 = v198;
          v290 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
        }
        else
        {
LABEL_720:
          v290 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          *((_QWORD *)v198 + 3) += v291 * v194;
          *((_DWORD *)v198 + 10) = v194;
          *((_DWORD *)v198 + 4) = 0;
          v208 = (char **)v446;
          if ( *(__int64 **)v446 != &v445 )
            __fastfail(3u);
          *(_QWORD *)v198 = &v445;
          *((_QWORD *)v198 + 1) = v208;
          *v208 = v198;
          v446 = v198;
        }
LABEL_711:
        LastError = v288;
LABEL_782:
        v195 = v306;
        goto LABEL_783;
      }
    }
    else
    {
      v201 = *(_QWORD *)v339;
      v202 = (char **)*((_QWORD *)v339 + 1);
      if ( *(char **)(*(_QWORD *)v339 + 8LL) != v339 || *v202 != v339 )
        __fastfail(3u);
      *v202 = (char *)v201;
      *(_QWORD *)(v201 + 8) = v202;
      ready = 0;
      OverlappedResult = 0;
      RtlSetLastWin32Error(0x54Fu);
    }
    *((_DWORD *)v198 + 4) = 3;
    *((_QWORD *)v198 + 1) = v198;
    *(_QWORD *)v198 = v198;
    goto LABEL_701;
  }
  while ( 2 )
  {
    RtlEnterCriticalSection(&CriticalSection);
    v290 = 10028;
    v229 = *v331;
    v336 = *v331;
    v33 = v275;
    if ( !v23 )
      goto LABEL_822;
    *(_DWORD *)(v23 + 48) = 3;
    *(_QWORD *)(v23 + 56) = *v274;
    *(_QWORD *)(v23 + 64) = v24;
    *(_DWORD *)(v23 + 20) = 1;
    *(_DWORD *)(v23 + 24) = 1235;
    *(_QWORD *)(v23 + 32) = *v33;
    *(_QWORD *)(v23 + 40) = FileHandle;
    *(_QWORD *)(v23 + 72) = (unsigned int)v177;
    if ( (unsigned int)BasepCopyFileCallback(1u, v23) )
    {
      if ( !BasepIsCopyCancelled(v23) )
      {
LABEL_822:
        *(_QWORD *)FileInformationClass = 0LL;
        v231 = lpBuffer;
        ready = ReadFile(*v33, lpBuffer, v229, &NumberOfBytesTransferred, 0LL);
        OverlappedResult = ready;
        v290 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        if ( !ready )
          goto LABEL_854;
        v232 = NumberOfBytesTransferred;
        if ( !NumberOfBytesTransferred )
          goto LABEL_853;
        if ( v23 )
          *(_DWORD *)(v23 + 48) = 4;
        if ( !WriteFile(FileHandle, v231, v232, &NumberOfBytesTransferred, 0LL) )
        {
          v105 = hFile;
          if ( !hFile )
          {
            GetLastError();
            goto LABEL_360;
          }
          goto LABEL_359;
        }
        v177 = NumberOfBytesTransferred;
        v24 += NumberOfBytesTransferred;
        *(_QWORD *)lDistanceToMove = v24;
        v233 = ++v309;
        if ( v148 )
        {
          if ( (v233 & 3) != 0 || !v24 )
          {
            v234 = v274;
            if ( v24 != *v274 )
              goto LABEL_839;
          }
          v235 = FileHandle;
          if ( hFile )
            v235 = hFile;
          inited = NtFlushBuffersFile(v235, &IoStatusBlock);
          v273 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          *(_QWORD *)v397 = v24;
          SetFilePointer(v235, 0, 0LL, 0);
          v236 = v277;
          *((_QWORD *)v277 + 5) = v24;
          v237 = BasepChecksum(v236);
          v238[13] = v237;
          OverlappedResult = WriteFile(v235, v238, 0x38u, &v362, 0LL);
          if ( !OverlappedResult || v362 != 56 )
            goto LABEL_858;
          inited = NtFlushBuffersFile(v235, &IoStatusBlock);
          v273 = inited;
          if ( inited < 0 )
            goto LABEL_64;
          SetFilePointer(v235, lDistanceToMove[0], &v397[1], 0);
        }
        v234 = v274;
LABEL_839:
        RtlEnterCriticalSection(&CriticalSection);
        v290 = 10172;
        if ( v23 )
        {
          *(_QWORD *)(v23 + 8) += v177;
          *(_DWORD *)(v23 + 20) = 1;
          *(_DWORD *)(v23 + 24) = RtlNtStatusToDosError(-1073741248);
          *(_QWORD *)(v23 + 56) = *v234;
          *(_QWORD *)(v23 + 64) = v24;
          *(_QWORD *)(v23 + 32) = *v275;
          *(_QWORD *)(v23 + 40) = FileHandle;
          *(_QWORD *)(v23 + 72) = v177;
          if ( !(unsigned int)BasepCopyFileCallback(2u, v23) || BasepIsCopyCancelled(v23) )
          {
            v239 = BasepIsCopyCancelled(v23);
            v105 = hFile;
            if ( v239 && !hFile )
              BaseMarkFileForDelete(FileHandle);
            if ( *(_DWORD *)(v23 + 104) )
              *(_DWORD *)(v23 + 104) = 0;
            BaseSetLastNTError(-1073741248);
            v290 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
            goto LABEL_359;
          }
          ++*(_QWORD *)(v23 + 80);
        }
        v290 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        continue;
      }
    }
    break;
  }
  v230 = BasepIsCopyCancelled(v23);
  v105 = hFile;
  if ( v230 && !hFile )
    BaseMarkFileForDelete(FileHandle);
  if ( *(_DWORD *)(v23 + 104) )
    *(_DWORD *)(v23 + 104) = 0;
  OverlappedResult = 0;
  BaseSetLastNTError(-1073741248);
  *((_QWORD *)v191 + 1) = v191;
  *(_QWORD *)v191 = v191;
  v290 = 0;
  RtlLeaveCriticalSection(&CriticalSection);
LABEL_360:
  v32 = v277;
LABEL_862:
  v124 = v274;
LABEL_863:
  if ( v290 )
    RtlLeaveCriticalSection(&CriticalSection);
  v240 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v240);
  }
  if ( v23 )
  {
    if ( v323 )
    {
      *(_QWORD *)(v23 + 56) = *v124;
      *(_QWORD *)(v23 + 64) = v24;
      *(_DWORD *)(v23 + 20) = 1;
      *(_DWORD *)(v23 + 24) = 1235;
      *(_QWORD *)(v23 + 32) = *v33;
      *(_QWORD *)(v23 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v23) || BasepIsCopyCancelled(v23) )
      {
        if ( v284 )
        {
          if ( BasepIsCopyCancelled(v23) && !v105 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v284 = 0;
        }
      }
    }
  }
  if ( v23 && *(_DWORD *)(v23 + 104) )
  {
    v284 = 0;
    if ( *(_QWORD *)(v23 + 8) < *(_QWORD *)v23 || BasepIsCopyCancelled(v23) )
    {
      v32[5] = v24;
      *((_DWORD *)v32 + 13) = BasepChecksum(v32);
      v316 = (__int64)v24;
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v316, 8u, FileEndOfFileInformation);
      v243 = FileHandle;
      if ( v105 )
        v243 = v105;
      if ( (unsigned int)BasepWriteRestartState(v243, v32) )
      {
        v242 = -1073740711;
        goto LABEL_883;
      }
    }
    else
    {
      v316 = (__int64)v24;
      v241 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v316, 8u, FileEndOfFileInformation);
      if ( v241 >= 0 )
      {
        v284 = 1;
        *(_DWORD *)(v23 + 104) = 0;
      }
      v242 = v241;
LABEL_883:
      BaseSetLastNTError(v242);
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v379 = FileHandle;
  if ( v385 )
    *v385 = v292;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v332 && v291 )
  {
    v244 = (HANDLE *)((char *)v332 + 72);
    v245 = v291;
    do
    {
      if ( *v244 )
        CloseHandle(*v244);
      v244 += 10;
      --v245;
    }
    while ( v245 );
  }
  if ( v330 )
    PrivCopyOffloadStatus(3, 0, v330);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpInBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v332);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v246 = Str;
  if ( Str == (wchar_t *)v471 )
  {
    v247 = NtCurrentTeb()->StaticUnicodeBuffer;
    v248 = v471;
    v249 = 4LL;
    do
    {
      *(_OWORD *)v247 = *(_OWORD *)v248;
      *((_OWORD *)v247 + 1) = *((_OWORD *)v248 + 1);
      *((_OWORD *)v247 + 2) = *((_OWORD *)v248 + 2);
      *((_OWORD *)v247 + 3) = *((_OWORD *)v248 + 3);
      *((_OWORD *)v247 + 4) = *((_OWORD *)v248 + 4);
      *((_OWORD *)v247 + 5) = *((_OWORD *)v248 + 5);
      *((_OWORD *)v247 + 6) = *((_OWORD *)v248 + 6);
      v247 += 64;
      *((_OWORD *)v247 - 1) = *((_OWORD *)v248 + 7);
      v248 += 128;
      --v249;
    }
    while ( v249 );
    *(_QWORD *)v247 = *(_QWORD *)v248;
    v247[4] = *((_WORD *)v248 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v418 )
  {
    v294 = 0;
    v287 = 0;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v246 )
      wcsrchr(v246, 0x2Eu);
    if ( !v347 )
    {
      memset_0(v438, 0, 0x218uLL);
      memset_0(v440, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v440, 0x218u, FileFsAttributeInformation);
        v252 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v431, 0x28u, FileBasicInformation);
        v253 = j;
        if ( v252 >= 0 )
          v253 = v432;
        j = v253;
      }
      if ( v33 && *v33 != (void *)-1LL )
        NtQueryVolumeInformationFile(*v33, &IoStatusBlock, v438, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v246 && (v317 & 0x4000) != 0 && !v326 )
        EfsClientGetEncryptedFileVersion(v246, &v294, 0LL);
      if ( SourceString && (j & 0x4000) != 0 && (v329 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &v287, 0LL);
    }
    if ( (unsigned int)dword_1801F0190 > 5 && TlgKeywordOn(v255, v254) )
    {
      v256 = LastWin32Error;
      if ( v284 )
        v256 = 0;
      v282 = v256;
      if ( v274 )
        v373[0] = *v274;
      else
        v373[0] = 0LL;
      v314 = (v317 & 0x4000) != 0;
      v313 = (j & 0x4000) != 0;
      DesiredAccess = v294;
      v278 = v287;
      v346[0] = v326;
      LODWORD(v296) = v329;
      v452 = &v282;
      v453 = 4LL;
      v454 = v373;
      v455 = 8LL;
      v456 = &v314;
      v457 = 1LL;
      v458 = &v313;
      v459 = 1LL;
      p_DesiredAccess = &DesiredAccess;
      v461 = 4LL;
      v462 = &v278;
      v463 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v464, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v465, v441);
      v466 = v346;
      v467 = 4LL;
      v468 = &v296;
      v469 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v470, v257);
      TlgWrite(v258, &unk_1801C6B8F, &pActivityId, &pRelatedActivityId, 0xDu, (EVENT_DATA_DESCRIPTOR *)v451);
    }
    EventActivityIdControl(2u, &pRelatedActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v284;
}
