/*
 * XREFs of CreateProcessInternalW @ 0x18000EC40
 * Callers:
 *     CreateProcessAsUserW @ 0x18000D050 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x18000D7E0 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x18000DC70 (CreateProcessInternalA.c)
 * Callees:
 *     BasepUpdateProcessParametersField @ 0x18000C60C (BasepUpdateProcessParametersField.c)
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 *     SearchPathW @ 0x18000CE90 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x18000D2D8 (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x18000E380 (GetModuleHandleA.c)
 *     BasepAdjustApplicationPath @ 0x18000E4E4 (BasepAdjustApplicationPath.c)
 *     BasepCsrCaptureSxsMessage @ 0x18000E550 (BasepCsrCaptureSxsMessage.c)
 *     GetFullPathNameW @ 0x18000E5D0 (GetFullPathNameW.c)
 *     IsProcessInJob @ 0x18000E610 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x18000E668 (BasepCreateProcessParameters.c)
 *     QueryChpeConfiguration @ 0x18000EB04 (QueryChpeConfiguration.c)
 *     BaseFormatObjectAttributes @ 0x180012C50 (BaseFormatObjectAttributes.c)
 *     StringCbCopyW @ 0x18002AC74 (StringCbCopyW.c)
 *     GetFileAttributesW @ 0x18003D4A0 (GetFileAttributesW.c)
 *     GetEnvironmentVariableW @ 0x180042720 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     ImpersonateLoggedOnUser @ 0x180064E40 (ImpersonateLoggedOnUser.c)
 *     RevertToSelf @ 0x1800651E0 (RevertToSelf.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x180076538 (BasepCreateBnoIsolationObjectDirectories.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x180077B58 (AppModelPolicy_GetPolicy_Internal.c)
 *     RtlStringCchCatW @ 0x18007C154 (RtlStringCchCatW.c)
 *     BuildSubSysCommandLine @ 0x18007CB90 (BuildSubSysCommandLine.c)
 *     StringCbCatW @ 0x1800801F4 (StringCbCatW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180083EE0 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x180085C44 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x180086064 (IsBasepProcessInvalidImagePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x180086590 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180087A38 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     _local_unwind_1 @ 0x180087B1B (_local_unwind_1.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800C3F9C (BasepIsRealtimeAllowed.c)
 *     BasepFreeBnoIsolationParameter @ 0x1800E1F0C (BasepFreeBnoIsolationParameter.c)
 *     BasepGetConsoleHost @ 0x1800E5CE4 (BasepGetConsoleHost.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v12; // r14
  _QWORD *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rdx
  PVOID ProcessHeap; // r12
  int v17; // r8d
  unsigned int v18; // r8d
  int v19; // edx
  int v20; // ecx
  ULONG v21; // ebx
  NTSTATUS v22; // eax
  HANDLE ThreadDebugObject; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  NTSTATUS v26; // eax
  __int64 v27; // rcx
  int *v28; // rbx
  int ExePath; // eax
  int v30; // eax
  __int64 v31; // rcx
  DWORD FullPathNameW; // eax
  ULONG v33; // ecx
  unsigned int v34; // r15d
  __int64 v35; // rax
  char v36; // r12
  char v37; // r13
  ULONG LastErrorValue; // r14d
  const WCHAR *v39; // rax
  STRSAFE_LPCWSTR v40; // rbx
  char v41; // r15
  ULONG v42; // eax
  __int64 v43; // rcx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v45; // rax
  __int64 v46; // r14
  SIZE_T v47; // r14
  PVOID v48; // r13
  PVOID Heap; // rax
  wchar_t *v50; // rbx
  const wchar_t *v51; // r8
  int v52; // ebx
  RTL_PATH_TYPE v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx
  struct _PEB *v56; // r14
  int Policy_Internal; // eax
  int v58; // ecx
  void *v59; // rax
  __int64 v60; // rax
  HANDLE v61; // r12
  __int64 v62; // rdx
  __int64 v63; // rcx
  WCHAR *v64; // rax
  DWORD v65; // eax
  __int64 v66; // rax
  __int64 v67; // rax
  unsigned int v68; // eax
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // rax
  _WORD *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  const WCHAR *v75; // r8
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  __int64 v77; // rbx
  int IsProcessAllowed; // eax
  __int64 v79; // rcx
  HANDLE v80; // rcx
  NTSTATUS v81; // ebx
  BOOL v82; // eax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  HANDLE FileHandle; // r15
  ULONG v87; // ecx
  _WORD *v88; // r14
  NTSTATUS v89; // ebx
  __int64 v90; // r8
  const wchar_t *v91; // r14
  WCHAR *v92; // rax
  WCHAR *v93; // rbx
  DWORD EnvironmentVariableW; // eax
  __int64 v95; // r8
  char v96; // r14
  unsigned int ProcessInternalW; // eax
  unsigned int v98; // eax
  int v99; // eax
  __int64 v100; // rax
  __int64 v101; // rcx
  SIZE_T v102; // r14
  wchar_t *v103; // rax
  wchar_t *v104; // rbx
  HANDLE SectionHandle; // r14
  int v106; // eax
  __int64 v107; // rdx
  __int64 v108; // rcx
  int v109; // eax
  __int64 v110; // rdx
  __int64 v111; // rcx
  unsigned int updated; // eax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int16 v115; // ax
  __int64 v116; // r8
  NTSTATUS v117; // eax
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v119; // rax
  unsigned int v120; // eax
  __int64 ConsoleHost; // rcx
  __int64 v122; // rdx
  __int64 v123; // r9
  __int64 v124; // rcx
  int v125; // ebx
  __int64 v126; // r9
  char v127; // al
  _QWORD *v128; // rbx
  PVOID v129; // r14
  ULONG v130; // r12d
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  char v134; // al
  const WCHAR *v135; // rbx
  LPCWSTR v136; // r10
  HANDLE v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rcx
  _QWORD *v140; // rbx
  unsigned __int64 v141; // r15
  unsigned int v142; // r14d
  __int64 v143; // rax
  void *v144; // rcx
  __int64 v146; // [rsp+0h] [rbp-C58h] BYREF
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-C28h]
  unsigned int v148; // [rsp+B0h] [rbp-BA8h]
  NTSTATUS v149; // [rsp+B4h] [rbp-BA4h]
  PVOID HeapHandle; // [rsp+B8h] [rbp-BA0h]
  char v151; // [rsp+C0h] [rbp-B98h] BYREF
  int v152; // [rsp+C8h] [rbp-B90h] BYREF
  char v153; // [rsp+D0h] [rbp-B88h]
  unsigned int v154; // [rsp+D4h] [rbp-B84h] BYREF
  int v155; // [rsp+D8h] [rbp-B80h] BYREF
  char v156; // [rsp+DCh] [rbp-B7Ch]
  char v157; // [rsp+DDh] [rbp-B7Bh] BYREF
  char v158; // [rsp+DEh] [rbp-B7Ah] BYREF
  HANDLE Process; // [rsp+E0h] [rbp-B78h] BYREF
  unsigned int v160; // [rsp+E8h] [rbp-B70h]
  ULONG ProcessFlags; // [rsp+ECh] [rbp-B6Ch]
  unsigned int v162; // [rsp+F0h] [rbp-B68h] BYREF
  char v163; // [rsp+F4h] [rbp-B64h] BYREF
  char v164; // [rsp+F5h] [rbp-B63h]
  char v165; // [rsp+F6h] [rbp-B62h]
  wchar_t v166; // [rsp+F8h] [rbp-B60h]
  unsigned int v167; // [rsp+FCh] [rbp-B5Ch] BYREF
  PCWSTR DosPathName; // [rsp+100h] [rbp-B58h] BYREF
  __int64 v169; // [rsp+108h] [rbp-B50h] BYREF
  _QWORD *v170; // [rsp+110h] [rbp-B48h] BYREF
  NTSTATUS ExitStatus; // [rsp+118h] [rbp-B40h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+120h] [rbp-B38h] BYREF
  char ProcessInformation; // [rsp+128h] [rbp-B30h] BYREF
  char v174; // [rsp+129h] [rbp-B2Fh]
  char v175; // [rsp+12Ah] [rbp-B2Eh]
  __int16 v176; // [rsp+12Ch] [rbp-B2Ch] BYREF
  USHORT NativeMachine; // [rsp+130h] [rbp-B28h] BYREF
  PVOID SourceEnvironment; // [rsp+138h] [rbp-B20h] BYREF
  unsigned int v179; // [rsp+140h] [rbp-B18h] BYREF
  unsigned int v180; // [rsp+144h] [rbp-B14h] BYREF
  HANDLE ThreadHandle; // [rsp+148h] [rbp-B10h] BYREF
  HANDLE Handle; // [rsp+150h] [rbp-B08h]
  int v183; // [rsp+158h] [rbp-B00h] BYREF
  STRSAFE_LPCWSTR v184; // [rsp+160h] [rbp-AF8h]
  SIZE_T NumberOfBytesToWrite; // [rsp+168h] [rbp-AF0h] BYREF
  HANDLE v186; // [rsp+170h] [rbp-AE8h]
  PWSTR v187; // [rsp+178h] [rbp-AE0h] BYREF
  __int64 v188; // [rsp+180h] [rbp-AD8h] BYREF
  __int64 v189; // [rsp+188h] [rbp-AD0h] BYREF
  int v190; // [rsp+190h] [rbp-AC8h] BYREF
  int v191; // [rsp+194h] [rbp-AC4h] BYREF
  HANDLE v192; // [rsp+198h] [rbp-AC0h] BYREF
  unsigned int v193; // [rsp+1A0h] [rbp-AB8h] BYREF
  int v194; // [rsp+1A4h] [rbp-AB4h]
  int v195; // [rsp+1A8h] [rbp-AB0h] BYREF
  HANDLE v196; // [rsp+1B0h] [rbp-AA8h] BYREF
  LPCWSTR lpFileName; // [rsp+1B8h] [rbp-AA0h]
  PVOID P; // [rsp+1C0h] [rbp-A98h]
  _UNICODE_STRING v199; // [rsp+1C8h] [rbp-A90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+1D8h] [rbp-A80h] BYREF
  unsigned int v201; // [rsp+1E8h] [rbp-A70h]
  int v202; // [rsp+1ECh] [rbp-A6Ch] BYREF
  __int64 v203; // [rsp+1F0h] [rbp-A68h] BYREF
  int v204; // [rsp+1F8h] [rbp-A60h] BYREF
  int v205; // [rsp+1FCh] [rbp-A5Ch]
  int v206; // [rsp+200h] [rbp-A58h]
  PVOID v207; // [rsp+208h] [rbp-A50h]
  LPWSTR lpBuffer; // [rsp+210h] [rbp-A48h]
  PVOID v209; // [rsp+218h] [rbp-A40h] BYREF
  PVOID Buffer; // [rsp+220h] [rbp-A38h]
  USHORT ProcessMachine; // [rsp+228h] [rbp-A30h] BYREF
  __int64 v212; // [rsp+230h] [rbp-A28h] BYREF
  PWSTR Path; // [rsp+238h] [rbp-A20h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+240h] [rbp-A18h] BYREF
  BOOL Result[2]; // [rsp+248h] [rbp-A10h] BYREF
  HANDLE ProcessHandle[2]; // [rsp+250h] [rbp-A08h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+260h] [rbp-9F8h] BYREF
  int v218; // [rsp+270h] [rbp-9E8h]
  int v219; // [rsp+274h] [rbp-9E4h]
  ULONG ManifestSize; // [rsp+278h] [rbp-9E0h]
  int v221; // [rsp+27Ch] [rbp-9DCh] BYREF
  int v222; // [rsp+280h] [rbp-9D8h] BYREF
  STRSAFE_LPCWSTR v223; // [rsp+288h] [rbp-9D0h]
  HANDLE TokenHandle; // [rsp+290h] [rbp-9C8h] BYREF
  __int64 v225; // [rsp+298h] [rbp-9C0h]
  PVOID v226; // [rsp+2A0h] [rbp-9B8h]
  __int64 v227; // [rsp+2A8h] [rbp-9B0h] BYREF
  int v228; // [rsp+2B0h] [rbp-9A8h] BYREF
  PVOID v229; // [rsp+2B8h] [rbp-9A0h]
  int v230; // [rsp+2C0h] [rbp-998h] BYREF
  PVOID BaseAddress; // [rsp+2C8h] [rbp-990h] BYREF
  __int64 v232; // [rsp+2D0h] [rbp-988h] BYREF
  _QWORD *v233; // [rsp+2D8h] [rbp-980h]
  PVOID Environment; // [rsp+2E0h] [rbp-978h] BYREF
  HANDLE DebugObject; // [rsp+2E8h] [rbp-970h]
  RTL_PATH_TYPE v236; // [rsp+2F0h] [rbp-968h] BYREF
  unsigned int v237; // [rsp+2F4h] [rbp-964h]
  ULONG v238; // [rsp+2F8h] [rbp-960h]
  int v239; // [rsp+2FCh] [rbp-95Ch] BYREF
  int v240; // [rsp+300h] [rbp-958h] BYREF
  int TokenInformation; // [rsp+304h] [rbp-954h] BYREF
  ULONG ReturnedLength; // [rsp+308h] [rbp-950h] BYREF
  _QWORD v243[2]; // [rsp+310h] [rbp-948h] BYREF
  HANDLE v244; // [rsp+320h] [rbp-938h]
  PVOID v245; // [rsp+328h] [rbp-930h]
  _UNICODE_STRING v246; // [rsp+330h] [rbp-928h] BYREF
  ULONG ReturnLength; // [rsp+340h] [rbp-918h] BYREF
  ULONG Response; // [rsp+344h] [rbp-914h] BYREF
  int v249; // [rsp+348h] [rbp-910h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+350h] [rbp-908h] BYREF
  __int64 v251; // [rsp+3B0h] [rbp-8A8h] BYREF
  struct _PEB *v252; // [rsp+3B8h] [rbp-8A0h]
  __int64 v253; // [rsp+3C0h] [rbp-898h]
  __int64 v254; // [rsp+3C8h] [rbp-890h]
  HANDLE v255; // [rsp+3D0h] [rbp-888h]
  ULONGLONG PebAddressNative; // [rsp+3D8h] [rbp-880h]
  char v257[8]; // [rsp+3E0h] [rbp-878h] BYREF
  __int64 v258; // [rsp+3E8h] [rbp-870h]
  char v259[8]; // [rsp+3F0h] [rbp-868h] BYREF
  __int64 v260; // [rsp+3F8h] [rbp-860h]
  __int64 v261; // [rsp+400h] [rbp-858h] BYREF
  ULONGLONG ManifestAddress; // [rsp+408h] [rbp-850h]
  _UNICODE_STRING DynamicString; // [rsp+410h] [rbp-848h] BYREF
  __m128i v264; // [rsp+420h] [rbp-838h] BYREF
  LPWSTR FilePart; // [rsp+430h] [rbp-828h] BYREF
  PVOID v266; // [rsp+438h] [rbp-820h]
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+440h] [rbp-818h] BYREF
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+448h] [rbp-810h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v269; // [rsp+450h] [rbp-808h]
  __int64 v270; // [rsp+458h] [rbp-800h]
  ULONG_PTR RegionSize; // [rsp+460h] [rbp-7F8h] BYREF
  int v272; // [rsp+468h] [rbp-7F0h] BYREF
  const WCHAR *v273; // [rsp+470h] [rbp-7E8h]
  __int64 v274; // [rsp+478h] [rbp-7E0h] BYREF
  __int64 v275[2]; // [rsp+480h] [rbp-7D8h] BYREF
  unsigned int v276; // [rsp+490h] [rbp-7C8h]
  PVOID v277; // [rsp+498h] [rbp-7C0h]
  char v278; // [rsp+4A0h] [rbp-7B8h]
  __int64 v279[2]; // [rsp+4B0h] [rbp-7A8h] BYREF
  __int128 v280; // [rsp+4C0h] [rbp-798h]
  __int128 v281; // [rsp+4D0h] [rbp-788h]
  __int128 v282; // [rsp+4E0h] [rbp-778h]
  __int128 v283; // [rsp+4F0h] [rbp-768h]
  __int128 v284; // [rsp+500h] [rbp-758h]
  __int64 v285; // [rsp+510h] [rbp-748h]
  _BYTE v286[32]; // [rsp+520h] [rbp-738h] BYREF
  int v287; // [rsp+540h] [rbp-718h]
  unsigned __int16 v288; // [rsp+544h] [rbp-714h]
  unsigned __int16 v289; // [rsp+546h] [rbp-712h]
  unsigned __int16 v290; // [rsp+54Eh] [rbp-70Ah]
  unsigned __int16 v291; // [rsp+550h] [rbp-708h]
  char v292[8]; // [rsp+560h] [rbp-6F8h] BYREF
  char v293; // [rsp+568h] [rbp-6F0h] BYREF
  __int64 *v294; // [rsp+570h] [rbp-6E8h]
  char v295[8]; // [rsp+578h] [rbp-6E0h] BYREF
  unsigned __int64 Parameters; // [rsp+580h] [rbp-6D8h] BYREF
  _BYTE v297[96]; // [rsp+590h] [rbp-6C8h] BYREF
  char v298[48]; // [rsp+5F0h] [rbp-668h] BYREF
  char v299[48]; // [rsp+620h] [rbp-638h] BYREF
  __int64 v300; // [rsp+650h] [rbp-608h] BYREF
  unsigned int v301; // [rsp+658h] [rbp-600h]
  int v302; // [rsp+65Ch] [rbp-5FCh]
  __int16 v303; // [rsp+660h] [rbp-5F8h]
  char v304; // [rsp+662h] [rbp-5F6h]
  char v305; // [rsp+663h] [rbp-5F5h]
  unsigned __int8 v306; // [rsp+664h] [rbp-5F4h]
  char v307; // [rsp+665h] [rbp-5F3h]
  __int64 v308; // [rsp+668h] [rbp-5F0h]
  _BYTE ApiMessage[52]; // [rsp+670h] [rbp-5E8h] BYREF
  NTSTATUS v310; // [rsp+6A4h] [rbp-5B4h]
  unsigned __int64 v311; // [rsp+6B0h] [rbp-5A8h]
  unsigned __int64 v312; // [rsp+6B8h] [rbp-5A0h]
  __m128i v313; // [rsp+6C0h] [rbp-598h]
  unsigned int v314; // [rsp+6D0h] [rbp-588h]
  unsigned int v315; // [rsp+6D4h] [rbp-584h]
  unsigned int v316; // [rsp+6D8h] [rbp-580h]
  __int64 v317; // [rsp+6E0h] [rbp-578h]
  _BYTE v318[4]; // [rsp+6E8h] [rbp-570h] BYREF
  ULONG CurrentParameterFlags; // [rsp+6ECh] [rbp-56Ch]
  _BYTE v320[12]; // [rsp+780h] [rbp-4D8h] BYREF
  _WORD v321[2]; // [rsp+78Ch] [rbp-4CCh] BYREF
  char v322[16]; // [rsp+790h] [rbp-4C8h] BYREF
  ULONGLONG v323; // [rsp+7A0h] [rbp-4B8h]
  __int64 PebAddressWow64; // [rsp+7A8h] [rbp-4B0h]
  __int16 v325; // [rsp+7B0h] [rbp-4A8h]
  __int64 v326; // [rsp+820h] [rbp-438h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+830h] [rbp-428h] BYREF
  __int64 v328; // [rsp+858h] [rbp-400h]
  __int64 v329; // [rsp+860h] [rbp-3F8h]
  __m128i *v330; // [rsp+868h] [rbp-3F0h]
  __int64 v331; // [rsp+870h] [rbp-3E8h]
  __int64 v332; // [rsp+878h] [rbp-3E0h]
  __int64 v333; // [rsp+880h] [rbp-3D8h]
  _BYTE *v334; // [rsp+888h] [rbp-3D0h]
  __int64 v335; // [rsp+890h] [rbp-3C8h]
  __int64 v336; // [rsp+898h] [rbp-3C0h]
  __int64 v337; // [rsp+8A0h] [rbp-3B8h]
  HANDLE v338; // [rsp+8A8h] [rbp-3B0h]
  __int64 v339; // [rsp+8B0h] [rbp-3A8h]
  UINT32 cData; // [rsp+BA0h] [rbp-B8h] BYREF
  char *v341; // [rsp+BC0h] [rbp-98h]
  __int64 v342; // [rsp+BC8h] [rbp-90h]
  int *v343; // [rsp+BD0h] [rbp-88h]
  __int64 v344; // [rsp+BD8h] [rbp-80h]
  char *v345; // [rsp+BE0h] [rbp-78h]
  __int64 v346; // [rsp+BE8h] [rbp-70h]
  char v347[16]; // [rsp+BF0h] [rbp-68h] BYREF
  char v348[16]; // [rsp+C00h] [rbp-58h] BYREF

  v294 = &v146;
  v254 = a4;
  v186 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v253 = a5;
  v152 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v12 = a10;
  v270 = a10;
  v13 = a11;
  v233 = a11;
  v148 = 0;
  v184 = 0LL;
  v166 = 0;
  v180 = 0;
  v162 = 0;
  v167 = 0;
  Environment = 0LL;
  v229 = 0LL;
  Path = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v272 = 1310738;
  v273 = L"ntdll.dll";
  ProcessMachine = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v14 = 3221225520LL;
LABEL_617:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v14 = 3221225485LL;
    goto LABEL_617;
  }
  v192 = 0LL;
  Handle = 0LL;
  v244 = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v249 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v226 = 0LL;
  v246.Buffer = 0LL;
  v153 = 0;
  v155 = 0;
  ProcessHandle[0] = 0LL;
  v207 = 0LL;
  v209 = 0LL;
  LODWORD(NumberOfBytesToWrite) = 0;
  v227 = 0LL;
  v202 = 0;
  v212 = 0LL;
  v190 = 0;
  v179 = 0;
  v221 = 0;
  v261 = 0LL;
  v222 = 0;
  v232 = 0LL;
  HIDWORD(v203) = 0;
  ExitStatus = 0;
  v191 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v260 = 0LL;
  v258 = 0LL;
  v251 = 0LL;
  v189 = 0LL;
  memset_0(v297, 0, 0x58uLL);
  memset_0(v275, 0, 0x28uLL);
  v252 = NtCurrentPeb();
  ProcessHeap = v252->ProcessHeap;
  HeapHandle = ProcessHeap;
  v243[1] = ProcessHeap;
  *(_DWORD *)&v199.Length = 0;
  v199.Buffer = 0LL;
  v187 = 0LL;
  v196 = 0LL;
  v188 = 0LL;
  v169 = 0LL;
  v225 = 0LL;
  v163 = 0;
  v183 = 0;
  v170 = 0LL;
  v206 = 0;
  TokenHandle = 0LL;
  v156 = 0;
  v245 = 0LL;
  v218 = 0;
  v17 = v152;
  if ( (v152 & 0x18) == 0x18 )
  {
LABEL_7:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  if ( (v152 & 0x800) != 0 )
  {
    if ( (v152 & 0x1000) != 0 )
      goto LABEL_7;
  }
  else if ( (v152 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2392) )
  {
    v17 = v152 | 0x800;
    v152 |= 0x800u;
  }
  if ( (v17 & 0x40) != 0 )
  {
    v151 = 1;
  }
  else if ( (v17 & 0x4000) != 0 )
  {
    v151 = 5;
  }
  else if ( (v17 & 0x20) != 0 )
  {
    v151 = 2;
  }
  else if ( (v17 & 0x8000) != 0 )
  {
    v151 = 6;
  }
  else if ( (v17 & 0x80u) == 0 )
  {
    if ( (v17 & 0x100) != 0 )
    {
      LOBYTE(v15) = a1 != 0LL;
      v151 = (BasepIsRealtimeAllowed(0LL, v15) != 0) + 3;
      v17 = v152;
    }
    else
    {
      v151 = 0;
    }
  }
  else
  {
    v151 = 3;
  }
  v18 = v17 & 0xFFFF3E1F;
  v152 = v18;
  v19 = (v18 >> 12) & 0x40 | 1;
  if ( (v18 & 0x1000000) == 0 )
    v19 = (v18 >> 12) & 0x40;
  v20 = v19 | 0x100;
  if ( (v18 & 0x10000) == 0 )
    v20 = v19;
  v21 = v20 | 0x200;
  if ( (v18 & 4) != 0 )
    v21 = v20;
  ProcessFlags = v21;
  if ( (v18 & 3) != 0 )
  {
    v22 = DbgUiConnectToDbg();
    if ( v22 < 0 )
    {
      v14 = (unsigned int)v22;
      goto LABEL_617;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    ProcessFlags = v21;
    v18 = v152;
    if ( (v152 & 2) != 0 )
      ProcessFlags = v21 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v328 = 65539LL;
  v329 = 16LL;
  v331 = 0LL;
  v330 = &v264;
  v332 = 6LL;
  v333 = 64LL;
  v335 = 0LL;
  v334 = v286;
  v154 = 3;
  if ( ThreadDebugObject )
  {
    v336 = 393217LL;
    v337 = 8LL;
    v339 = 0LL;
    v338 = ThreadDebugObject;
    v154 = 4;
  }
  if ( v151 )
  {
    v24 = v154;
    AttributeList.Attributes[v24].Attribute = 131080LL;
    AttributeList.Attributes[v24].Size = 1LL;
    AttributeList.Attributes[v24].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v24 * 32) = (ULONG_PTR)&v151;
    ++v154;
    v18 = v152;
  }
  if ( (v18 & 0x4000000) != 0 )
  {
    v239 = 1;
    v25 = v154;
    AttributeList.Attributes[v25].Attribute = 131081LL;
    AttributeList.Attributes[v25].Size = 4LL;
    AttributeList.Attributes[v25].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v25 * 32) = (ULONG_PTR)&v239;
    ++v154;
    v18 = v152;
  }
  *v13 = 0LL;
  v13[1] = 0LL;
  v13[2] = 0LL;
  if ( SourceEnvironment && (v18 & 0x400) == 0 )
  {
    v26 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v149 = v26;
    if ( v26 < 0 )
    {
      BaseSetLastNTError((unsigned int)v26);
      local_unwind_1(v294, &loc_180012230);
    }
    SourceEnvironment = Environment;
    v18 = v152 | 0x400;
    v152 |= 0x400u;
  }
  *(_OWORD *)v279 = *(_OWORD *)v12;
  v280 = *(_OWORD *)(v12 + 16);
  v281 = *(_OWORD *)(v12 + 32);
  v282 = *(_OWORD *)(v12 + 48);
  v283 = *(_OWORD *)(v12 + 64);
  v284 = *(_OWORD *)(v12 + 80);
  v285 = *(_QWORD *)(v12 + 96);
  if ( (v18 & 0x80000) != 0 )
  {
    if ( LODWORD(v279[0]) != 112 )
    {
LABEL_52:
      v27 = 3221225485LL;
      goto LABEL_53;
    }
    v28 = *(int **)(v12 + 104);
    if ( v28 )
    {
      ExePath = BasepConvertWin32AttributeList(
                  v28,
                  0,
                  &v191,
                  (__int64)&v199,
                  &v188,
                  &v163,
                  ProcessHandle,
                  &v251,
                  (unsigned __int64 *)&v326,
                  &v232,
                  (__int64)v275,
                  &v189,
                  (__int64)&AttributeList,
                  &v154);
      v149 = ExePath;
      if ( ExePath < 0 )
      {
LABEL_57:
        v27 = (unsigned int)ExePath;
        goto LABEL_53;
      }
      if ( (*v28 & 0x100) != 0 && v188 )
        goto LABEL_52;
      v30 = HIDWORD(v189);
      if ( (*v28 & 0x80000) != 0 )
        v30 = 1;
      HIDWORD(v189) = v30;
      if ( (v191 & 4) != 0 )
        ProcessFlags |= 0x400u;
      LOWORD(v18) = v152;
    }
  }
  if ( (v18 & 0x800) == 0 )
  {
    v31 = -1LL;
    if ( ProcessHandle[0] )
      v31 = (__int64)ProcessHandle[0];
    if ( IsProcessInJob((HANDLE)v31, 0LL, Result) && Result[0] )
      v152 = v152 & 0xFFFFE7FF | 0x800;
    ProcessHeap = HeapHandle;
  }
  if ( (WORD6(v282) & 0x100) != 0 && (WORD6(v282) & 0x600) != 0 )
    HIDWORD(v282) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
LABEL_77:
      v27 = 3221225495LL;
      goto LABEL_53;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
LABEL_79:
      v33 = 267;
LABEL_80:
      RtlSetLastWin32Error(v33);
LABEL_54:
      v148 = 0;
      goto LABEL_542;
    }
    if ( !FullPathNameW )
      goto LABEL_54;
    lpFileName = lpBuffer;
  }
  ExePath = BaseFormatObjectAttributes(v298, v254, 0LL, &ProcessObjectAttributes);
  v149 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_57;
  ExePath = BaseFormatObjectAttributes(v299, v253, 0LL, &ThreadObjectAttributes);
  v149 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_57;
  v237 = v154;
  v255 = v186;
  v266 = SourceEnvironment;
  while ( 1 )
  {
    v34 = v237;
    v160 = v237;
    v154 = v237;
    if ( !a6 || (v205 = 1, v163) )
      v205 = 0;
    v219 = v205;
    *(_QWORD *)Result = v255;
    v186 = v255;
    if ( v170 && !*((_DWORD *)v170 + 8) )
    {
      *(_QWORD *)Result = v170[2];
      v186 = *(HANDLE *)Result;
    }
    SourceEnvironment = v266;
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v229 )
    {
      RtlFreeHeap(ProcessHeap, 0, v229);
      v229 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v207 )
    {
      RtlFreeHeap(ProcessHeap, 0, v207);
      v207 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v196 )
    {
      NtClose(v196);
      v196 = 0LL;
    }
    if ( v187 )
    {
      RtlDestroyEnvironment(v187);
      v187 = 0LL;
    }
    v35 = v169;
    if ( v169 )
    {
      if ( v225 )
      {
        BasepReleaseAppXContext();
        v35 = v169;
      }
      v225 = v35;
      v169 = 0LL;
    }
    v36 = 0;
    v175 = 0;
    v37 = 0;
    v165 = 0;
    v201 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
        goto LABEL_77;
      LastErrorValue = 0;
      v238 = 0;
      v39 = pszSrc;
      DosPathName = pszSrc;
      v184 = pszSrc;
      v40 = pszSrc;
      v223 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v41 = 0;
        v164 = 0;
        v40 = pszSrc + 1;
        v223 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v40 )
            goto LABEL_123;
          if ( *v40 == 34 )
            break;
          v223 = ++v40;
          v184 = v40;
        }
        v184 = v40;
        v201 = 0;
        goto LABEL_123;
      }
      v41 = 1;
      v164 = 1;
      while ( 1 )
      {
        DosPathName = v39;
        while ( *v40 )
        {
          if ( *v40 == 32 || *v40 == 9 )
          {
            v184 = v40;
            break;
          }
          v223 = ++v40;
          v184 = v40;
        }
LABEL_123:
        v166 = *v184;
        *v184 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        v149 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_57;
        v42 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v42;
        if ( v42 )
        {
          if ( v42 >= 0x104 )
          {
            v43 = 3221225734LL;
LABEL_129:
            BaseSetLastNTError(v43);
            goto LABEL_134;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v184 = v166;
              DosPathName = (PCWSTR)P;
              v45 = pszSrc;
              v34 = v160;
              goto LABEL_143;
            }
            v43 = 3221225658LL;
            goto LABEL_129;
          }
        }
LABEL_134:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v238 = LastErrorValue;
          v160 = v154;
          v37 = v165;
          v40 = v223;
          v41 = v164;
          *(_QWORD *)Result = v186;
        }
        *v184 = v166;
        if ( !*v40 || !v41 )
        {
          v33 = LastErrorValue;
          goto LABEL_80;
        }
        v223 = ++v40;
        v184 = v40;
        v36 = 1;
        v175 = 1;
        v201 = 0;
        v39 = pszSrc;
      }
    }
    v45 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v37 = 1;
      v165 = 1;
      v45 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_143:
    if ( v36 || v37 )
    {
      v46 = -1LL;
      do
        ++v46;
      while ( v45[v46] );
      v47 = 2 * v46 + 6;
      v48 = HeapHandle;
      Heap = RtlAllocateHeap(HeapHandle, 0, v47);
      v207 = Heap;
      if ( Heap )
      {
        StringCbCopyW((STRSAFE_LPWSTR)Heap, v47, L"\"");
        if ( v36 )
        {
          v166 = *v184;
          *v184 = 0;
        }
        v50 = (wchar_t *)v207;
        StringCbCatW((STRSAFE_LPWSTR)v207, v47, pszSrc);
        StringCbCatW(v50, v47, L"\"");
        if ( v36 )
        {
          v51 = v184;
          *v184 = v166;
          StringCbCatW(v50, v47, v51);
        }
        pszSrc = (STRSAFE_LPCWSTR)v207;
      }
    }
    else
    {
      v48 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v33 = 3;
      goto LABEL_80;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v52 = ExePath;
    v149 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_57;
    v53 = RtlDetermineDosPathNameType_U(DosPathName);
    v236 = v53;
    if ( (unsigned int)(v53 - 1) > 1 && (unsigned int)(v53 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString.Length) )
    {
      *(_DWORD *)&DynamicString.Length = 0;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v236, 0LL);
      v52 = ExePath;
      v149 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_57;
      DestinationString = DynamicString;
      v229 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v189 & 3) == 3 )
      goto LABEL_52;
    v56 = v252;
    if ( (v252->BitField & 0x10) != 0 && !v170 )
    {
      v195 = 720897;
      Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                          -6,
                          11,
                          (unsigned int)&v195,
                          (unsigned int)&v274,
                          (__int64)v295);
      v58 = v195;
      if ( Policy_Internal >= 0 )
      {
        if ( v195 == 720896 )
        {
          if ( (v274 & 0x24) == 0x24 )
            v58 = 720898;
          v195 = v58;
          if ( v58 == 720896 && (v189 & 6) == 0 )
            goto LABEL_621;
        }
        if ( v58 == 720898 && (v189 & 5) == 1 )
        {
LABEL_621:
          if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
          {
            v52 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v183);
            v149 = v52;
            if ( v52 < 0 )
              v183 = 0;
          }
          else
          {
            v52 = -1073741823;
            v149 = -1073741823;
          }
        }
      }
      if ( v52 < 0 )
        goto LABEL_178;
      v230 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy_Internal(-6, 37, (unsigned int)&v230, (unsigned int)&v293, (__int64)v292) < 0 )
      {
        v52 = -1073741823;
        v149 = -1073741823;
      }
      else if ( v230 == 2424833 )
      {
        v218 = 1;
      }
      if ( v52 < 0 )
      {
LABEL_178:
        v27 = (unsigned int)v52;
        goto LABEL_53;
      }
    }
    if ( !v183 && (v199.Length || (v56->BitField & 0x10) != 0 && !v218) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v55, v54) )
        ExePath = BasepAppXExtension(*(_QWORD *)Result, &v199, v188, SourceEnvironment, &v169, &v187);
      else
        ExePath = -1073741823;
      v149 = ExePath;
      if ( ExePath < 0 )
      {
        v169 = 0LL;
        v187 = 0LL;
        goto LABEL_57;
      }
      v59 = SourceEnvironment;
      if ( v187 )
        v59 = v187;
      SourceEnvironment = v59;
      if ( v169 )
      {
        RtlInitUnicodeString(&v199, *(PCWSTR *)(v169 + 32));
        if ( *(_QWORD *)(v169 + 8) )
        {
          v60 = v188;
          if ( !*(_BYTE *)v169 )
            v60 = *(_QWORD *)(v169 + 8);
          v188 = v60;
        }
        if ( *(_QWORD *)(v169 + 24) )
        {
          if ( lpBuffer )
          {
            RtlFreeHeap(v48, 0, lpBuffer);
            lpBuffer = 0LL;
          }
          lpFileName = *(LPCWSTR *)(v169 + 24);
        }
      }
      else
      {
        *(_DWORD *)&v199.Length = 0;
        v199.Buffer = 0LL;
      }
    }
    if ( HIDWORD(v189) )
    {
      if ( v188 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v27 = 3221225659LL;
LABEL_53:
        BaseSetLastNTError(v27);
        goto LABEL_54;
      }
      v34 = v154;
      v61 = v186;
    }
    else
    {
      v61 = *(HANDLE *)Result;
    }
    if ( v188 )
    {
      ExePath = BasepCreateLowBox(v61, v188, &v196);
      v149 = ExePath;
      if ( ExePath < 0
        || ((v243[0] = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v63, v62))
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v188, SourceEnvironment, v243)),
            v149 = ExePath,
            ExePath < 0) )
      {
        v196 = 0LL;
        goto LABEL_57;
      }
      if ( v196 )
        v61 = v196;
      v186 = v61;
      v64 = (WCHAR *)v243[0];
      if ( v243[0] )
      {
        if ( v187 )
        {
          RtlDestroyEnvironment(v187);
          v64 = (WCHAR *)v243[0];
        }
        v187 = v64;
        SourceEnvironment = v64;
      }
    }
    if ( HIDWORD(v189) )
    {
      if ( v277 )
      {
        ExePath = -1073741811;
      }
      else
      {
        if ( !v278 )
        {
          v149 = 0;
          goto LABEL_233;
        }
        if ( !v275[1] )
        {
          ExePath = -1073741811;
          v149 = -1073741811;
          goto LABEL_57;
        }
        ExePath = BasepCreateBnoIsolationObjectDirectories(v61);
      }
      v149 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_57;
    }
LABEL_233:
    if ( lpFileName )
    {
      v65 = GetFileAttributesW(lpFileName);
      if ( v65 == -1 || (v65 & 0x10) == 0 )
        goto LABEL_79;
    }
    if ( v61 )
    {
      v66 = v34;
      AttributeList.Attributes[v66].Attribute = 393218LL;
      AttributeList.Attributes[v66].Size = 8LL;
      AttributeList.Attributes[v66].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v66 * 32) = (ULONG_PTR)v61;
      v154 = ++v34;
    }
    if ( v169 && (*(_BYTE *)(v169 + 88) & 1) != 0 )
    {
      v67 = v34;
      AttributeList.Attributes[v67].Attribute = 393233LL;
      AttributeList.Attributes[v67].Size = 1LL;
      AttributeList.Attributes[v67].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v67 * 32) = 129LL;
      v154 = ++v34;
      ProcessFlags |= 0x40u;
    }
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    v68 = v167;
    v69 = v219;
    if ( !v167 )
    {
      if ( !v219 && (WORD6(v282) & 0x100) == 0 && !ProcessHandle[0] && (v152 & 0x8000018) == 0 )
      {
        v194 = 3;
        v193 = v193 & 0xFFFFFFE0 | 1;
        v70 = v34;
        AttributeList.Attributes[v70].Attribute = 131082LL;
        AttributeList.Attributes[v70].Size = 8LL;
        AttributeList.Attributes[v70].ReturnLength = 0LL;
        *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v70 * 32) = (ULONG_PTR)&v193;
        v154 = ++v34;
        v68 = v167;
      }
      if ( !v68 && !v69 && (WORD6(v282) & 0x100) != 0 && ProcessHandle[0] )
      {
        v194 = 3;
        v193 = v193 & 0xFFFFFFE0 | 2;
        v71 = v34;
        AttributeList.Attributes[v71].Attribute = 131082LL;
        AttributeList.Attributes[v71].Size = 8LL;
        AttributeList.Attributes[v71].ReturnLength = 0LL;
        *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v71 * 32) = (ULONG_PTR)&v193;
        v154 = ++v34;
      }
    }
    if ( (v152 & 3) == 0 || v56->ReadImageFileExecOptions )
    {
      if ( (_BYTE)v155 )
      {
        LOBYTE(v155) = 0;
        *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
      *(_BYTE *)&CreateInfo.InitState.1 |= 8u;
    }
    *(_BYTE *)&CreateInfo.InitState.1 |= 1u;
    *((_WORD *)&CreateInfo.InitState.1 + 1) = 0x2000;
    CreateInfo.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v280 )
      *(_QWORD *)&v280 = v56->ProcessParameters->DesktopInfo.Buffer;
    if ( !v169 || (v72 = *(_WORD **)(v169 + 32)) == 0LL || !*v72 || *(_BYTE *)v169 )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ProcessMachine, &NativeMachine);
    if ( NativeMachine != 0xAA64
      || !(unsigned __int8)IsBasepProcessInvalidImagePresent(v74, v73)
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v300,
                         32LL,
                         DestinationString.Buffer,
                         &v272,
                         SourceEnvironment,
                         &v199,
                         &v212,
                         &v190,
                         &v227,
                         &v202) )
    {
      v300 = 0LL;
      v301 = 0x80000000;
      v302 = 0;
      v303 = 0;
      v304 = 0;
      v305 = 2;
      v306 = 84;
      v307 &= ~1u;
      v308 = 0LL;
    }
    if ( v169 )
      v75 = *(const WCHAR **)(v169 + 16);
    else
      v75 = 0LL;
    ProcessParameters = BasepCreateProcessParameters(
                          DosPathName,
                          &DestinationString,
                          lpFileName,
                          pszSrc,
                          v75,
                          v199.Length != 0,
                          SourceEnvironment,
                          (__int64)v279,
                          v152,
                          v205,
                          (v183 != 0 ? 0x10000 : 0) | ProcessFlags,
                          (HANDLE *)v251,
                          (__int64)ProcessHandle[0]);
    v269 = ProcessParameters;
    if ( !ProcessParameters )
      goto LABEL_54;
    v77 = v34;
    AttributeList.Attributes[v77].Attribute = 393242LL;
    AttributeList.Attributes[v77].Size = 1LL;
    AttributeList.Attributes[v77].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v77 * 32) = (int)QueryChpeConfiguration(
                                                                                   &UnicodeString,
                                                                                   (v306 >> 6) & 1);
    v154 = v34 + 1;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * (v34 + 1) + 8;
    if ( v170 )
    {
      if ( !*((_DWORD *)v170 + 8) )
        break;
    }
LABEL_286:
    v81 = NtCreateUserProcess(
            &Process,
            &ThreadHandle,
            0x2000000u,
            0x2000000u,
            ProcessObjectAttributes,
            ThreadObjectAttributes,
            ProcessFlags,
            1u,
            ProcessParameters,
            &CreateInfo,
            &AttributeList);
    v149 = v81;
    if ( v206 == 1 )
    {
      v206 = 0;
      if ( TokenHandle )
      {
        v82 = ImpersonateLoggedOnUser(TokenHandle);
        v80 = TokenHandle;
        if ( !v82 )
          goto LABEL_284;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v81 >= 0 )
    {
LABEL_382:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      v244 = CreateInfo.SuccessState.SectionHandle;
      Handle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v287 - 2) > 1 )
      {
        v87 = 129;
        goto LABEL_302;
      }
      if ( v289 < 3u || v289 == 3 && v288 < 0xAu )
      {
        v106 = 0;
      }
      else
      {
        v84 = MEMORY[0x7FFE026C];
        if ( (unsigned int)v289 > MEMORY[0x7FFE026C]
          || v289 == MEMORY[0x7FFE026C] && (unsigned int)v288 > MEMORY[0x7FFE0270] )
        {
          goto LABEL_313;
        }
        v106 = 1;
      }
      if ( v106 )
      {
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
        {
          ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
          ManifestSize = CreateInfo.SuccessState.ManifestSize;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v84, v288) )
          v109 = BasepCheckWebBladeHashes(Handle);
        else
          v109 = 0;
        if ( v109 == -1073741790 )
        {
          v87 = 1277;
          goto LABEL_302;
        }
        if ( v109 < 0 )
        {
          v87 = 1278;
          goto LABEL_302;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v108, v107) )
          IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
        else
          IsProcessAllowed = 0;
        v149 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_279;
        if ( !BYTE1(v155) && (v152 & 0x800) != 0 )
          v152 &= ~0x800u;
        if ( v167 )
        {
          v192 = Process;
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v111, v110) )
            updated = BaseUpdateVDMEntry(1LL, &v192, v180, v167);
          else
            updated = 0;
          v148 = updated;
          if ( !updated )
          {
            v192 = 0LL;
            goto LABEL_542;
          }
          v162 |= 2u;
        }
        PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
        if ( !v153 && (v152 & 0x2000000) == 0 )
        {
          IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v111, v110)
                           ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v199)
                           : 0;
          if ( IsProcessAllowed < 0 )
            goto LABEL_279;
        }
        memset_0(v318, 0, 0xB8uLL);
        v113 = v291;
        v114 = (unsigned int)v291 - 332;
        if ( v291 == 332 )
        {
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
          {
            v115 = MEMORY[0x7FFE026A];
LABEL_428:
            LOWORD(v160) = v115;
LABEL_435:
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v169 )
            {
              v149 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
              if ( v149 < 0 )
              {
                v149 = 0;
              }
              else if ( ProcessInformation == -127 )
              {
                BYTE2(v155) = 1;
              }
            }
            v176 = 0;
            if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || BYTE2(v155))
              && (unsigned __int8)IsBasepProcessInvalidImagePresent(v114, v113) )
            {
              BasepQueryAppCompat(
                v286,
                (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                (unsigned __int16)v160,
                Handle,
                Process,
                DestinationString.Buffer,
                SourceEnvironment,
                &v199,
                &v212,
                &v190,
                &v227,
                &v202,
                &v221,
                &v261,
                &v222,
                &v176,
                &v232,
                (char *)&v203 + 4);
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
            {
              LODWORD(v203) = CreateInfo.SuccessState.CurrentParameterFlags;
              CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
              v321[0] = 0;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v114, v113) )
              {
                v116 = !v169 || *(_BYTE *)v169 ? 0LL : *(_QWORD *)(v169 + 24);
                v117 = BasepConstructSxsCreateProcessMessage(
                         &UnicodeString,
                         &DestinationString,
                         Handle,
                         Process,
                         SectionHandle,
                         v61,
                         (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                         v221,
                         v227,
                         v202,
                         (v290 >> 9) & 1,
                         v116,
                         PebAddressNative,
                         ManifestAddress,
                         ManifestSize,
                         &v203,
                         v318,
                         v297);
              }
              else
              {
                v117 = 0;
              }
              v149 = v117;
              if ( v117 < 0 )
                goto LABEL_455;
            }
            PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
            v323 = CreateInfo.SuccessState.PebAddressNative;
            v311 = (unsigned __int64)Process;
            v312 = (unsigned __int64)ThreadHandle;
            v313 = _mm_loadu_si128(&v264);
            v325 = v160;
            v314 = v152 & 0xFFFFFFFC;
            if ( v287 == 2 || BYTE1(v155) )
            {
              v311 |= 2uLL;
              ModuleHandleA = GetModuleHandleA(0LL);
              v119 = RtlImageNtHeader(ModuleHandleA);
              if ( v119 )
              {
                if ( v119->OptionalHeader.Subsystem == 2 )
                  v311 |= 1uLL;
              }
            }
            if ( v61 )
            {
              v117 = NtQueryInformationToken(v61, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
              v149 = v117;
              if ( v117 < 0 )
              {
LABEL_455:
                BaseSetLastNTError((unsigned int)v117);
                goto LABEL_316;
              }
              if ( TokenInformation != NtCurrentPeb()->SessionId )
                v312 |= 1uLL;
              v61 = v186;
            }
            if ( (BYTE12(v282) & 0x40) != 0 )
              v311 |= 1uLL;
            if ( SBYTE12(v282) < 0 )
              v311 &= ~1uLL;
            v315 = v167;
            if ( v167 )
            {
              v120 = v180;
              if ( v180 )
              {
                ConsoleHost = 0LL;
              }
              else
              {
                ConsoleHost = BasepGetConsoleHost();
                v120 = v180;
              }
              v317 = ConsoleHost;
              v316 = v120;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
              v312 |= 2uLL;
            v117 = BasepCsrCaptureSxsMessage((__int64)v318, &CaptureBuffer);
            v149 = v117;
            if ( v117 < 0 )
              goto LABEL_455;
            CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
            v124 = (unsigned int)v310;
            if ( v310 < 0 )
            {
              BaseSetLastNTError((unsigned int)v310);
              ExitStatus = v310;
              goto LABEL_316;
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              LODWORD(v203) = CurrentParameterFlags;
              if ( CurrentParameterFlags != CreateInfo.SuccessState.CurrentParameterFlags )
              {
                v117 = BasepUpdateProcessParametersField(Process, &v203, 4uLL, v123, 8LL, 8, (__int64)&CreateInfo);
                v149 = v117;
                if ( v117 < 0 )
                  goto LABEL_455;
              }
            }
            if ( !HIBYTE(v155) && (v191 & 2) == 0 && !v188 )
            {
              v179 |= 1u;
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v122) )
              {
                v125 = BaseCheckElevation(
                         Process,
                         Handle,
                         DestinationString.Buffer,
                         &v179,
                         v261,
                         v320,
                         v322,
                         v222,
                         v61,
                         0LL,
                         0LL);
                v149 = v125;
              }
              else
              {
                v125 = 0;
                v149 = 0;
              }
              if ( v125 < 0 )
              {
                if ( v125 == -1073740756
                  && (v191 & 1) == 0
                  && (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v122) )
                {
                  BaseWriteErrorElevationRequiredEvent();
                }
                goto LABEL_495;
              }
            }
            if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 )
            {
              if ( BYTE2(v155) )
              {
                if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v122) )
                {
                  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v122) )
                  {
                    LOWORD(PathType) = v176;
                    BasepGetAppCompatData(
                      DestinationString.Buffer,
                      v199.Buffer,
                      &v179,
                      v320,
                      v321,
                      v286,
                      (_DWORD)PathType,
                      v232,
                      HIDWORD(v203),
                      &v212,
                      &v190,
                      &v209,
                      &NumberOfBytesToWrite);
                    if ( !(unsigned int)BasepInitAppCompatData(Process, v209, (unsigned int)NumberOfBytesToWrite) )
                    {
                      IsProcessAllowed = -1073741790;
                      v149 = -1073741790;
LABEL_279:
                      v79 = (unsigned int)IsProcessAllowed;
                      goto LABEL_280;
                    }
                  }
                }
              }
            }
            else
            {
              if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v122) )
              {
                LOWORD(PathType) = v176;
                BasepGetAppCompatData(
                  DestinationString.Buffer,
                  v199.Buffer,
                  &v179,
                  v320,
                  v321,
                  v286,
                  (_DWORD)PathType,
                  v232,
                  HIDWORD(v203),
                  &v212,
                  &v190,
                  &v209,
                  &NumberOfBytesToWrite);
              }
              if ( v209 )
              {
                BaseAddress = 0LL;
                RegionSize = (unsigned int)NumberOfBytesToWrite;
                IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
                v149 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_279;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     BaseAddress,
                                     v209,
                                     (unsigned int)NumberOfBytesToWrite,
                                     0LL);
                v149 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_279;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     (PVOID)(PebAddressNative + 728),
                                     &BaseAddress,
                                     8uLL,
                                     0LL);
                v149 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_279;
                v124 = CreateInfo.SuccessState.PebAddressWow64;
                if ( CreateInfo.SuccessState.PebAddressWow64 )
                {
                  v240 = (int)BaseAddress;
                  IsProcessAllowed = NtWriteVirtualMemory(
                                       Process,
                                       (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                       &v240,
                                       4uLL,
                                       0LL);
                  v149 = IsProcessAllowed;
                }
                if ( IsProcessAllowed < 0 )
                  goto LABEL_279;
              }
            }
            if ( !HIBYTE(v155) && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
            {
              IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v122)
                               ? BaseElevationPostProcessing(v179, (unsigned __int16)v160, Process)
                               : 0;
              v149 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
              {
LABEL_518:
                ExitStatus = IsProcessAllowed;
                goto LABEL_279;
              }
            }
            if ( v169 )
            {
              if ( v170 && !*((_DWORD *)v170 + 8) )
              {
                v156 = 1;
                v228 = 0;
                IsProcessAllowed = CompleteAppExecutionAliasProcessCreation(Process, ThreadHandle, v61, &v228);
                v149 = IsProcessAllowed;
                if ( IsProcessAllowed < 0 )
                  goto LABEL_518;
                if ( (v228 & 1) != 0 )
                  v152 |= 4u;
              }
              IsProcessAllowed = BasepPostSuccessAppXExtension(Process, v169);
              v149 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_518;
              if ( *(_QWORD *)(v169 + 80) )
              {
                IsProcessAllowed = BasepUpdateProcessParametersField(
                                     Process,
                                     (__int64 *)(v169 + 80),
                                     8uLL,
                                     v126,
                                     1024LL,
                                     664,
                                     (__int64)&CreateInfo);
                v149 = IsProcessAllowed;
              }
              if ( IsProcessAllowed < 0 )
                goto LABEL_518;
            }
            if ( (v152 & 4) != 0 || (v125 = NtResumeThread(ThreadHandle, 0LL), v149 = v125, v125 >= 0) )
            {
LABEL_531:
              v148 = 1;
              v127 = v162;
              if ( v162 )
              {
                v127 = v162 | 8;
                v162 |= 8u;
              }
              v128 = v233;
              if ( v192 )
              {
                if ( v167 == 32 )
                {
                  *v233 = (unsigned __int64)v192 | 2;
                  if ( (v127 & 4) != 0 )
                    v264 = 0LL;
                }
                else
                {
                  *v233 = (unsigned __int64)v192 | 1;
                }
                if ( Process )
                  NtClose(Process);
              }
              else
              {
                *v233 = Process;
              }
              v128[1] = ThreadHandle;
              *((_DWORD *)v128 + 4) = v264.m128i_i32[0];
              *((_DWORD *)v128 + 5) = v264.m128i_i32[2];
              Process = 0LL;
              ThreadHandle = 0LL;
              v129 = HeapHandle;
              goto LABEL_543;
            }
LABEL_495:
            BaseSetLastNTError((unsigned int)v125);
            ExitStatus = v125;
            goto LABEL_281;
          }
        }
        else
        {
          v114 = (unsigned int)v291 - 452;
          if ( v291 == 452 )
          {
            LOWORD(v160) = 5;
            goto LABEL_435;
          }
          v114 = (unsigned int)v291 - 14948;
          if ( v291 != 14948 )
          {
            v114 = (unsigned int)v291 - 34404;
            if ( v291 == 34404 )
            {
              v115 = 9;
            }
            else if ( v291 == 43620 )
            {
              v115 = 12;
            }
            else
            {
              DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v291);
              v115 = -1;
            }
            goto LABEL_428;
          }
        }
        LOWORD(v160) = 10;
        goto LABEL_435;
      }
LABEL_313:
      v87 = 193;
      goto LABEL_302;
    }
    Process = 0LL;
    ThreadHandle = 0LL;
    if ( CreateInfo.State == PsCreateInitialState )
      goto LABEL_293;
    if ( CreateInfo.State == PsCreateFailOnFileOpen )
    {
      if ( v170 || v81 != -1073741191 || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
        goto LABEL_380;
      if ( v188 )
        v61 = v255;
      v99 = LoadAppExecutionAliasInfoEx(DestinationString.Buffer, v61, &v170);
      if ( v99 < 0 || !v170 )
      {
        if ( v99 == -1073267456 )
          v81 = -1073267456;
        v149 = v81;
LABEL_380:
        if ( RtlIsDosDeviceName_U(DosPathName) )
        {
          v87 = 1200;
          goto LABEL_302;
        }
LABEL_293:
        v79 = (unsigned int)v81;
LABEL_280:
        BaseSetLastNTError(v79);
        goto LABEL_281;
      }
      DosPathName = (PCWSTR)v170[1];
      v186 = (HANDLE)v170[2];
      if ( *((_DWORD *)v170 + 8) )
      {
        v100 = -1LL;
        do
          ++v100;
        while ( *(_WORD *)(v170[3] + 2 * v100) );
        v101 = -1LL;
        do
          ++v101;
        while ( pszSrc[v101] );
        v102 = 2 * ((int)v101 + (int)v100) + 4;
        ProcessHeap = HeapHandle;
        v103 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v102);
        v104 = v103;
        v245 = v103;
        if ( v103 )
        {
          StringCbCopyW(v103, v102, (STRSAFE_LPCWSTR)v170[3]);
          StringCbCatW(v104, v102, L" ");
          StringCbCatW(v104, v102, pszSrc);
          pszSrc = v104;
        }
      }
      else
      {
        RtlInitUnicodeString(&v199, (PCWSTR)*v170);
        v183 = 0;
        ProcessHeap = HeapHandle;
      }
    }
    else
    {
      v85 = (unsigned int)(CreateInfo.State - 2);
      if ( CreateInfo.State == PsCreateFailOnSectionCreate )
      {
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v81 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
LABEL_316:
          v148 = 0;
          goto LABEL_542;
        }
        if ( v153 )
          goto LABEL_293;
        if ( v81 != -1073741521
          || UnicodeString.Length < 8u
          || (v91 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4],
              _wcsnicmp(v91, L".bat", 4uLL))
          && _wcsnicmp(v91, L".cmd", 4uLL) )
        {
          if ( (v152 & 0x2000000) == 0 )
          {
            v96 = 1;
            v174 = 1;
            if ( v81 != -1073741541 )
            {
              if ( v81 == -1073741521 )
              {
                if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v85, v83)
                  || !(unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
                {
LABEL_341:
                  v96 = 0;
                  v174 = 0;
                }
              }
              else if ( (unsigned int)(v81 + 1073741520) > 1 && v81 != -1073741209 )
              {
                goto LABEL_341;
              }
            }
            if ( v96 )
            {
              IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v85, v83)
                               ? BasepCheckWinSaferRestrictions(v61, DosPathName, Handle, &v199)
                               : 0;
              if ( IsProcessAllowed < 0 )
                goto LABEL_279;
            }
          }
          if ( v81 == -1073741519 )
          {
            if ( (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v61,
                                   DosPathName,
                                   pszSrc,
                                   v254,
                                   v253,
                                   a6,
                                   v152,
                                   SourceEnvironment,
                                   lpFileName,
                                   v270,
                                   v233,
                                   0LL);
            else
              ProcessInternalW = 0;
            v148 = ProcessInternalW;
            if ( !ProcessInternalW
              && NtCurrentTeb()->LastErrorValue == 216
              && (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
            {
              RaiseInvalid16BitExeError(&UnicodeString);
            }
            goto LABEL_542;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v85, v83) )
            v98 = BasepProcessInvalidImage(
                    (unsigned int)v81,
                    v61,
                    DestinationString.Buffer,
                    &DosPathName,
                    &pszSrc,
                    lpFileName,
                    &v152,
                    &a6,
                    &UnicodeString,
                    (char *)&v155 + 1,
                    &SourceEnvironment,
                    v279,
                    ApiMessage,
                    &v180,
                    &v246,
                    v259,
                    v257,
                    &v162,
                    &v167,
                    &v249,
                    &v192);
          else
            v98 = 0;
          v148 = v98;
          if ( !v98 )
            goto LABEL_542;
          if ( v192 )
            goto LABEL_531;
          goto LABEL_332;
        }
        HIBYTE(v155) = 1;
        v92 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
        v93 = v92;
        v226 = v92;
        if ( !v92 )
        {
          v79 = 3221225495LL;
          goto LABEL_280;
        }
        EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v92, 0x104u);
        if ( EnvironmentVariableW >= 0x104 )
        {
          v79 = 3221225487LL;
          goto LABEL_280;
        }
        if ( !EnvironmentVariableW )
        {
          if ( GetEnvironmentVariableW(L"SystemRoot", v93, 0xF3u) - 1 > 0xF1 )
          {
            v79 = 3221225731LL;
            goto LABEL_280;
          }
          RtlStringCchCatW(v93, 260LL, L"\\system32\\cmd.exe");
        }
        RtlStringCchCatW(v93, 263LL, L" /c");
        if ( !(unsigned int)BuildSubSysCommandLine(v201, v93, v95, pszSrc, &v246) )
          goto LABEL_281;
        pszSrc = v246.Buffer;
        DosPathName = 0LL;
LABEL_332:
        v153 = 1;
        ProcessHeap = HeapHandle;
      }
      else
      {
        if ( CreateInfo.State == PsCreateFailExeFormat )
          goto LABEL_313;
        v84 = (unsigned int)(CreateInfo.State - 4);
        if ( CreateInfo.State == PsCreateFailMachineMismatch )
        {
          if ( NativeMachine != 0xAA64 )
          {
            Response = 6;
            Parameters = (unsigned __int64)&UnicodeString;
            NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
          }
          v87 = 193;
          if ( v252->ImageSubsystemMajorVersion > 3 )
            v87 = 216;
          goto LABEL_302;
        }
        if ( CreateInfo.State != PsCreateFailExeName )
          goto LABEL_382;
        FileHandle = CreateInfo.FailSection.FileHandle;
        ProcessHeap = HeapHandle;
        if ( !Buffer )
        {
          Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
          if ( !Buffer )
          {
            NtClose(FileHandle);
            v87 = 8;
LABEL_302:
            RtlSetLastWin32Error(v87);
            goto LABEL_281;
          }
        }
        v88 = Buffer;
        v89 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
        v149 = v89;
        NtClose(FileHandle);
        if ( v89 >= 0 && ReturnedLength >= 2 && *v88 )
        {
          v88[260] = 0;
          if ( !(unsigned int)BuildSubSysCommandLine(3LL, v88, v90, pszSrc, &v246) )
            goto LABEL_54;
          pszSrc = v246.Buffer;
          DosPathName = 0LL;
        }
        else
        {
          RtlFreeHeap(ProcessHeap, 0, Buffer);
          Buffer = 0LL;
          LOBYTE(v155) = 1;
        }
      }
    }
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    IsProcessAllowed = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
    if ( IsProcessAllowed < 0 )
      goto LABEL_279;
  }
  if ( ImpersonateLoggedOnUser((HANDLE)v170[2]) )
  {
    v206 = 1;
    ProcessParameters = v269;
    v61 = v186;
    goto LABEL_286;
  }
  v80 = TokenHandle;
  if ( TokenHandle )
LABEL_284:
    NtClose(v80);
LABEL_281:
  v148 = 0;
LABEL_542:
  v129 = HeapHandle;
LABEL_543:
  v130 = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(v129, 0, Buffer);
  if ( v229 )
    RtlFreeHeap(v129, 0, v229);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v167 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v132, v131) )
    BasepReleaseSxsCreateProcessUtilityStruct(v297);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v170 )
  {
    v133 = NtCurrentTeb()->LastErrorValue;
    if ( hProvider > 5u )
    {
      if ( (qword_180230470 & 0x400000000000LL) == 0
        || (v134 = 1, (qword_180230478 & 0x400000000000LL) != qword_180230478) )
      {
        v134 = 0;
      }
      if ( v134 )
      {
        v157 = 1;
        v204 = v133;
        v158 = v156;
        v135 = (const WCHAR *)*v170;
        if ( v170[1] )
          CentennialActivationRemovePIIfromFilePath_Kernel();
        v341 = &v157;
        v342 = 1LL;
        v343 = &v204;
        v344 = 4LL;
        v345 = &v158;
        v346 = 1LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v347, v135);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v348, v136);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180200477, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)&cData);
      }
    }
    if ( !v148 )
      PerformAppxLicenseRundown(*v170, v170[2]);
    FreeAppExecutionAliasInfoEx(v170, v133);
    v170 = 0LL;
  }
  if ( v169 )
  {
    BasepReleaseAppXContext();
    v169 = 0LL;
  }
  if ( v225 )
    BasepReleaseAppXContext();
  if ( v196 )
    NtClose(v196);
  if ( v187 )
    RtlDestroyEnvironment(v187);
  if ( v207 )
    RtlFreeHeap(v129, 0, v207);
  if ( P )
    RtlFreeHeap(v129, 0, P);
  if ( v226 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v226);
  if ( lpBuffer )
    RtlFreeHeap(v129, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( v244 )
    NtClose(v244);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v137 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v137, v131) )
    BasepFreeAppCompatData(v209, v227, v212);
  RtlFreeUnicodeString(&v246);
  if ( (v260 || v258) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v139, v138) )
    BaseDestroyVDMEnvironment(v259, v257);
  if ( v162 && (v162 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v139, v138) )
      BaseUpdateVDMEntry(0LL, &v180, v162, v167);
    if ( v192 )
      NtClose(v192);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v245 )
    RtlFreeHeap(v129, 0, v245);
  v140 = v277;
  if ( v277 )
  {
    v141 = v276;
    v142 = 0;
    if ( v276 )
    {
      v143 = 0LL;
      do
      {
        v144 = (void *)v140[v143];
        if ( v144 )
          NtClose(v144);
        v143 = ++v142;
      }
      while ( v142 < v141 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v140);
  }
  NtCurrentTeb()->LastErrorValue = v130;
  return v148;
}
