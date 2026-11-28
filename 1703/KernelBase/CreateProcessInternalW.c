/*
 * XREFs of CreateProcessInternalW @ 0x1800427A0
 * Callers:
 *     CreateProcessInternalA @ 0x180045FB0 (CreateProcessInternalA.c)
 *     CreateProcessW @ 0x180046510 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x18006F560 (CreateProcessAsUserW.c)
 * Callees:
 *     BasepCreateLowBox @ 0x180008930 (BasepCreateLowBox.c)
 *     StringCbCopyW @ 0x18000E1C4 (StringCbCopyW.c)
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     GetFileAttributesW @ 0x180039490 (GetFileAttributesW.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     GetEnvironmentVariableW @ 0x18003DE80 (GetEnvironmentVariableW.c)
 *     GetFullPathNameW @ 0x180040AA0 (GetFullPathNameW.c)
 *     BasepCreateProcessParameters @ 0x180045994 (BasepCreateProcessParameters.c)
 *     BasepFreeBnoIsolationParameter @ 0x180045E24 (BasepFreeBnoIsolationParameter.c)
 *     IsProcessInJob @ 0x180045E60 (IsProcessInJob.c)
 *     BasepAdjustApplicationPath @ 0x180045EB8 (BasepAdjustApplicationPath.c)
 *     BasepCsrCaptureSxsMessage @ 0x180045F24 (BasepCsrCaptureSxsMessage.c)
 *     BasepConvertWin32AttributeList @ 0x18004657C (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x18005CEB0 (GetModuleHandleA.c)
 *     SearchPathW @ 0x18005D5A0 (SearchPathW.c)
 *     RevertToSelf @ 0x18005EA00 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18005EAF0 (ImpersonateLoggedOnUser.c)
 *     _TlgCreateWsz @ 0x1800697FC (_TlgCreateWsz.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x180070F5C (AppModelPolicy_GetPolicy_Internal.c)
 *     BasepUpdateProcessParametersField @ 0x18007374C (BasepUpdateProcessParametersField.c)
 *     RtlStringCchCatW @ 0x180073A54 (RtlStringCchCatW.c)
 *     BuildSubSysCommandLine @ 0x180075C74 (BuildSubSysCommandLine.c)
 *     StringCbCatW @ 0x18008287C (StringCbCatW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180086780 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x1800883E4 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x180088798 (IsBasepProcessInvalidImagePresent.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x180089168 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     _local_unwind_1 @ 0x18008923C (_local_unwind_1.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     _TlgKeywordOn @ 0x1800AF68C (_TlgKeywordOn.c)
 *     BasepIsRealtimeAllowed @ 0x1800C11EC (BasepIsRealtimeAllowed.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1800D8A6C (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepGetConsoleHost @ 0x1800DCDE4 (BasepGetConsoleHost.c)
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
  __int64 v11; // rbx
  _QWORD *v12; // r14
  NTSTATUS v13; // ecx
  PVOID ProcessHeap; // r12
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // r15d
  NTSTATUS v19; // eax
  HANDLE ThreadDebugObject; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // eax
  NTSTATUS v24; // ecx
  _DWORD *v25; // rbx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  DWORD FullPathNameW; // eax
  HANDLE v30; // r15
  __int64 v31; // rax
  char v32; // r12
  char v33; // r13
  NTSTATUS v34; // ecx
  ULONG LastErrorValue; // r14d
  const WCHAR *v36; // rax
  STRSAFE_LPCWSTR v37; // rbx
  char v38; // r15
  NTSTATUS ExePath; // eax
  ULONG v40; // eax
  NTSTATUS v41; // ecx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v43; // rax
  ULONG v44; // ecx
  __int64 v45; // r14
  SIZE_T v46; // r14
  PVOID Heap; // rax
  wchar_t *v48; // rbx
  const wchar_t *v49; // r8
  NTSTATUS v50; // ebx
  RTL_PATH_TYPE v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct _PEB *v54; // r13
  int Policy_Internal; // eax
  void *v56; // rax
  __int64 v57; // rax
  unsigned int v58; // ebx
  HANDLE v59; // r12
  __int64 v60; // rdx
  __int64 v61; // rcx
  WCHAR *v62; // rax
  DWORD v63; // eax
  __int64 v64; // rax
  __int64 v65; // rax
  int v66; // r15d
  ULONG v67; // r15d
  __int64 v68; // rax
  _WORD *v69; // rax
  const WCHAR *v70; // r8
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  HANDLE v72; // rcx
  BOOL v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rcx
  HANDLE FileHandle; // r15
  _WORD *v78; // r14
  NTSTATUS v79; // ebx
  __int64 v80; // r8
  const wchar_t *v81; // r14
  WCHAR *v82; // rax
  WCHAR *v83; // rbx
  DWORD EnvironmentVariableW; // eax
  __int64 v85; // r8
  char v86; // r14
  int IsProcessAllowed; // eax
  unsigned int ProcessInternalW; // eax
  unsigned int v89; // eax
  int v90; // eax
  HANDLE SectionHandle; // r14
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  int v95; // eax
  ULONG v96; // ecx
  __int64 v97; // rdx
  __int64 v98; // rcx
  unsigned int updated; // eax
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int16 v102; // ax
  __int64 v103; // r8
  int v104; // eax
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v106; // rax
  unsigned int v107; // eax
  __int64 ConsoleHost; // rcx
  __int64 v109; // rdx
  __int64 v110; // rcx
  int v111; // ebx
  char v112; // al
  _QWORD *v113; // rbx
  ULONG v114; // r14d
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // r9
  const WCHAR *v119; // rbx
  LPCWSTR v120; // r10
  HANDLE v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v125; // [rsp+0h] [rbp-BC8h] BYREF
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-B98h]
  __int64 v127; // [rsp+70h] [rbp-B58h]
  unsigned int v128; // [rsp+B0h] [rbp-B18h]
  NTSTATUS v129; // [rsp+B4h] [rbp-B14h]
  char v130; // [rsp+B8h] [rbp-B10h] BYREF
  PVOID HeapHandle; // [rsp+C0h] [rbp-B08h]
  int v132; // [rsp+C8h] [rbp-B00h] BYREF
  char v133; // [rsp+D0h] [rbp-AF8h]
  char v134; // [rsp+D1h] [rbp-AF7h]
  char v135; // [rsp+D2h] [rbp-AF6h] BYREF
  char v136; // [rsp+D3h] [rbp-AF5h]
  char v137; // [rsp+D4h] [rbp-AF4h]
  char v138; // [rsp+D5h] [rbp-AF3h]
  char v139; // [rsp+D6h] [rbp-AF2h] BYREF
  char v140; // [rsp+D7h] [rbp-AF1h] BYREF
  __int64 v141; // [rsp+D8h] [rbp-AF0h] BYREF
  HANDLE Process; // [rsp+E0h] [rbp-AE8h] BYREF
  int v143; // [rsp+E8h] [rbp-AE0h]
  unsigned int v144; // [rsp+ECh] [rbp-ADCh]
  unsigned int v145; // [rsp+F0h] [rbp-AD8h] BYREF
  char v146; // [rsp+F4h] [rbp-AD4h]
  char v147; // [rsp+F5h] [rbp-AD3h]
  wchar_t v148; // [rsp+F8h] [rbp-AD0h]
  char v149; // [rsp+FCh] [rbp-ACCh] BYREF
  unsigned int v150; // [rsp+100h] [rbp-AC8h] BYREF
  __int64 v151; // [rsp+108h] [rbp-AC0h] BYREF
  PCWSTR DosPathName; // [rsp+110h] [rbp-AB8h] BYREF
  NTSTATUS ExitStatus; // [rsp+118h] [rbp-AB0h]
  __int64 v154; // [rsp+120h] [rbp-AA8h] BYREF
  char ProcessInformation; // [rsp+128h] [rbp-AA0h] BYREF
  char v156; // [rsp+129h] [rbp-A9Fh]
  char v157; // [rsp+12Ah] [rbp-A9Eh]
  __int16 v158; // [rsp+12Ch] [rbp-A9Ch] BYREF
  PVOID SourceEnvironment; // [rsp+130h] [rbp-A98h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+138h] [rbp-A90h] BYREF
  unsigned int v161; // [rsp+140h] [rbp-A88h] BYREF
  unsigned int v162; // [rsp+144h] [rbp-A84h] BYREF
  HANDLE ThreadHandle; // [rsp+148h] [rbp-A80h] BYREF
  HANDLE Handle; // [rsp+150h] [rbp-A78h]
  STRSAFE_LPCWSTR v165; // [rsp+158h] [rbp-A70h]
  unsigned int NumberOfBytesToWrite; // [rsp+160h] [rbp-A68h] BYREF
  int NumberOfBytesToWrite_4; // [rsp+164h] [rbp-A64h] BYREF
  HANDLE v168; // [rsp+168h] [rbp-A60h]
  PWSTR v169; // [rsp+170h] [rbp-A58h] BYREF
  __int64 v170; // [rsp+178h] [rbp-A50h] BYREF
  int v171; // [rsp+180h] [rbp-A48h]
  int v172; // [rsp+184h] [rbp-A44h] BYREF
  HANDLE v173; // [rsp+188h] [rbp-A40h] BYREF
  int v174; // [rsp+190h] [rbp-A38h] BYREF
  unsigned int v175; // [rsp+194h] [rbp-A34h] BYREF
  HANDLE v176; // [rsp+198h] [rbp-A30h] BYREF
  LPCWSTR lpFileName; // [rsp+1A0h] [rbp-A28h]
  PVOID P; // [rsp+1A8h] [rbp-A20h]
  _UNICODE_STRING v179; // [rsp+1B0h] [rbp-A18h] BYREF
  unsigned int v180; // [rsp+1C0h] [rbp-A08h]
  ULONG CurrentParameterFlags; // [rsp+1C4h] [rbp-A04h] BYREF
  int v182; // [rsp+1C8h] [rbp-A00h] BYREF
  int v183; // [rsp+1CCh] [rbp-9FCh] BYREF
  int v184; // [rsp+1D0h] [rbp-9F8h] BYREF
  int v185; // [rsp+1D4h] [rbp-9F4h]
  int v186; // [rsp+1D8h] [rbp-9F0h]
  PVOID v187; // [rsp+1E0h] [rbp-9E8h] BYREF
  LPWSTR lpBuffer; // [rsp+1E8h] [rbp-9E0h]
  PVOID v189; // [rsp+1F0h] [rbp-9D8h]
  PVOID Buffer; // [rsp+1F8h] [rbp-9D0h]
  _UNICODE_STRING UnicodeString; // [rsp+200h] [rbp-9C8h] BYREF
  PWSTR Path; // [rsp+210h] [rbp-9B8h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+218h] [rbp-9B0h] BYREF
  BOOL Result[2]; // [rsp+220h] [rbp-9A8h] BYREF
  PVOID v195; // [rsp+228h] [rbp-9A0h]
  _UNICODE_STRING DestinationString; // [rsp+230h] [rbp-998h] BYREF
  ULONG ManifestSize; // [rsp+240h] [rbp-988h]
  int v198; // [rsp+244h] [rbp-984h] BYREF
  int v199; // [rsp+248h] [rbp-980h] BYREF
  STRSAFE_LPCWSTR v200; // [rsp+250h] [rbp-978h]
  HANDLE TokenHandle; // [rsp+258h] [rbp-970h] BYREF
  PVOID v202; // [rsp+260h] [rbp-968h]
  PVOID v203; // [rsp+268h] [rbp-960h]
  __int64 v204; // [rsp+270h] [rbp-958h] BYREF
  int v205; // [rsp+278h] [rbp-950h] BYREF
  int v206; // [rsp+27Ch] [rbp-94Ch] BYREF
  __int64 v207; // [rsp+280h] [rbp-948h]
  HANDLE DebugObject; // [rsp+288h] [rbp-940h]
  HANDLE ProcessHandle; // [rsp+290h] [rbp-938h] BYREF
  _DWORD v210[2]; // [rsp+298h] [rbp-930h] BYREF
  PVOID BaseAddress; // [rsp+2A0h] [rbp-928h] BYREF
  __int64 v212; // [rsp+2A8h] [rbp-920h] BYREF
  _QWORD *v213; // [rsp+2B0h] [rbp-918h]
  PVOID Environment; // [rsp+2B8h] [rbp-910h] BYREF
  __int64 v215; // [rsp+2C0h] [rbp-908h] BYREF
  ULONG ReturnLength; // [rsp+2C8h] [rbp-900h] BYREF
  int v217; // [rsp+2CCh] [rbp-8FCh] BYREF
  ULONG Response; // [rsp+2D0h] [rbp-8F8h] BYREF
  ULONG ReturnedLength; // [rsp+2D4h] [rbp-8F4h] BYREF
  int v220; // [rsp+2D8h] [rbp-8F0h]
  RTL_PATH_TYPE v221; // [rsp+2DCh] [rbp-8ECh] BYREF
  int TokenInformation; // [rsp+2E0h] [rbp-8E8h] BYREF
  ULONG v223; // [rsp+2E4h] [rbp-8E4h]
  WCHAR *v224; // [rsp+2E8h] [rbp-8E0h] BYREF
  HANDLE v225; // [rsp+2F0h] [rbp-8D8h]
  unsigned int v226; // [rsp+2F8h] [rbp-8D0h]
  int v227; // [rsp+2FCh] [rbp-8CCh] BYREF
  int v228; // [rsp+300h] [rbp-8C8h] BYREF
  _UNICODE_STRING v229; // [rsp+308h] [rbp-8C0h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+320h] [rbp-8A8h] BYREF
  HANDLE v231; // [rsp+380h] [rbp-848h]
  ULONGLONG ManifestAddress; // [rsp+388h] [rbp-840h]
  __int64 v233; // [rsp+390h] [rbp-838h] BYREF
  ULONGLONG PebAddressNative; // [rsp+398h] [rbp-830h]
  struct _PEB *v235; // [rsp+3A0h] [rbp-828h]
  __int64 v236; // [rsp+3A8h] [rbp-820h]
  __int64 v237; // [rsp+3B0h] [rbp-818h]
  __int64 v238; // [rsp+3B8h] [rbp-810h] BYREF
  _UNICODE_STRING DynamicString; // [rsp+3C0h] [rbp-808h] BYREF
  char v240[8]; // [rsp+3D0h] [rbp-7F8h] BYREF
  __int64 v241; // [rsp+3D8h] [rbp-7F0h]
  char v242[8]; // [rsp+3E0h] [rbp-7E8h] BYREF
  __int64 v243; // [rsp+3E8h] [rbp-7E0h]
  __m128i v244; // [rsp+3F0h] [rbp-7D8h] BYREF
  PVOID v245; // [rsp+400h] [rbp-7C8h]
  __int64 v246; // [rsp+408h] [rbp-7C0h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v247; // [rsp+410h] [rbp-7B8h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+418h] [rbp-7B0h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+420h] [rbp-7A8h] BYREF
  __int64 v250; // [rsp+428h] [rbp-7A0h]
  ULONG_PTR RegionSize; // [rsp+430h] [rbp-798h] BYREF
  LPWSTR FilePart; // [rsp+438h] [rbp-790h] BYREF
  __int64 v253[4]; // [rsp+440h] [rbp-788h] BYREF
  char v254; // [rsp+460h] [rbp-768h]
  __int64 v255[2]; // [rsp+470h] [rbp-758h] BYREF
  __int128 v256; // [rsp+480h] [rbp-748h]
  __int128 v257; // [rsp+490h] [rbp-738h]
  __int128 v258; // [rsp+4A0h] [rbp-728h]
  __int128 v259; // [rsp+4B0h] [rbp-718h]
  __int128 v260; // [rsp+4C0h] [rbp-708h]
  __int64 v261; // [rsp+4D0h] [rbp-6F8h]
  _BYTE v262[32]; // [rsp+4E0h] [rbp-6E8h] BYREF
  int v263; // [rsp+500h] [rbp-6C8h]
  unsigned __int16 v264; // [rsp+504h] [rbp-6C4h]
  unsigned __int16 v265; // [rsp+506h] [rbp-6C2h]
  unsigned __int16 v266; // [rsp+50Eh] [rbp-6BAh]
  unsigned __int16 v267; // [rsp+510h] [rbp-6B8h]
  char v268[8]; // [rsp+520h] [rbp-6A8h] BYREF
  unsigned __int64 Parameters; // [rsp+528h] [rbp-6A0h] BYREF
  __int64 *v270; // [rsp+538h] [rbp-690h]
  _BYTE v271[96]; // [rsp+540h] [rbp-688h] BYREF
  char v272[48]; // [rsp+5A0h] [rbp-628h] BYREF
  char v273[48]; // [rsp+5D0h] [rbp-5F8h] BYREF
  _BYTE ApiMessage[52]; // [rsp+600h] [rbp-5C8h] BYREF
  NTSTATUS v275; // [rsp+634h] [rbp-594h]
  unsigned __int64 v276; // [rsp+640h] [rbp-588h]
  unsigned __int64 v277; // [rsp+648h] [rbp-580h]
  __m128i v278; // [rsp+650h] [rbp-578h]
  unsigned int v279; // [rsp+660h] [rbp-568h]
  unsigned int v280; // [rsp+664h] [rbp-564h]
  unsigned int v281; // [rsp+668h] [rbp-560h]
  __int64 v282; // [rsp+670h] [rbp-558h]
  _BYTE v283[4]; // [rsp+678h] [rbp-550h] BYREF
  ULONG v284; // [rsp+67Ch] [rbp-54Ch]
  _BYTE v285[12]; // [rsp+710h] [rbp-4B8h] BYREF
  _WORD v286[2]; // [rsp+71Ch] [rbp-4ACh] BYREF
  char v287[16]; // [rsp+720h] [rbp-4A8h] BYREF
  ULONGLONG v288; // [rsp+730h] [rbp-498h]
  __int64 PebAddressWow64; // [rsp+738h] [rbp-490h]
  __int16 v290; // [rsp+740h] [rbp-488h]
  __int64 v291; // [rsp+7B0h] [rbp-418h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+7C0h] [rbp-408h] BYREF
  __int64 v293; // [rsp+7E8h] [rbp-3E0h]
  __int64 v294; // [rsp+7F0h] [rbp-3D8h]
  __m128i *v295; // [rsp+7F8h] [rbp-3D0h]
  __int64 v296; // [rsp+800h] [rbp-3C8h]
  __int64 v297; // [rsp+808h] [rbp-3C0h]
  __int64 v298; // [rsp+810h] [rbp-3B8h]
  _BYTE *v299; // [rsp+818h] [rbp-3B0h]
  __int64 v300; // [rsp+820h] [rbp-3A8h]
  __int64 v301; // [rsp+828h] [rbp-3A0h]
  __int64 v302; // [rsp+830h] [rbp-398h]
  HANDLE v303; // [rsp+838h] [rbp-390h]
  __int64 v304; // [rsp+840h] [rbp-388h]
  char v305[16]; // [rsp+B10h] [rbp-B8h] BYREF
  char *v306; // [rsp+B30h] [rbp-98h]
  __int64 v307; // [rsp+B38h] [rbp-90h]
  int *v308; // [rsp+B40h] [rbp-88h]
  __int64 v309; // [rsp+B48h] [rbp-80h]
  char *v310; // [rsp+B50h] [rbp-78h]
  __int64 v311; // [rsp+B58h] [rbp-70h]
  char v312[16]; // [rsp+B60h] [rbp-68h] BYREF
  char v313[16]; // [rsp+B70h] [rbp-58h] BYREF

  v270 = &v125;
  v237 = a4;
  v168 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v236 = a5;
  v132 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v11 = a10;
  v250 = a10;
  v12 = a11;
  v213 = a11;
  v128 = 0;
  v165 = 0LL;
  v148 = 0;
  v161 = 0;
  v145 = 0;
  v150 = 0;
  Environment = 0LL;
  v202 = 0LL;
  Path = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( !a2 && !a3 )
  {
    v13 = -1073741776;
LABEL_582:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v13 = -1073741811;
    goto LABEL_582;
  }
  v173 = 0LL;
  Handle = 0LL;
  v225 = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v217 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v203 = 0LL;
  v229.Buffer = 0LL;
  v135 = 0;
  v137 = 0;
  v133 = 0;
  v134 = 0;
  ProcessHandle = 0LL;
  v189 = 0LL;
  v187 = 0LL;
  NumberOfBytesToWrite = 0;
  v215 = 0LL;
  v198 = 0;
  v204 = 0LL;
  v182 = 0;
  v162 = 0;
  v199 = 0;
  v233 = 0LL;
  v205 = 0;
  v212 = 0LL;
  v183 = 0;
  ExitStatus = 0;
  v143 = 0;
  v172 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v243 = 0LL;
  v241 = 0LL;
  v238 = 0LL;
  v171 = 0;
  v174 = 0;
  v136 = 0;
  memset_0(v271, 0, 0x58uLL);
  memset_0(v253, 0, 0x28uLL);
  v235 = NtCurrentPeb();
  ProcessHeap = v235->ProcessHeap;
  HeapHandle = ProcessHeap;
  v195 = ProcessHeap;
  *(_DWORD *)&v179.Length = 0;
  v179.Buffer = 0LL;
  v169 = 0LL;
  v176 = 0LL;
  v170 = 0LL;
  v151 = 0LL;
  v207 = 0LL;
  v149 = 0;
  NumberOfBytesToWrite_4 = 0;
  v154 = 0LL;
  v186 = 0;
  TokenHandle = 0LL;
  v138 = 0;
  v15 = v132;
  if ( (v132 & 0x18) == 0x18 )
  {
LABEL_7:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v16 = 2048LL;
  if ( (v132 & 0x800) != 0 )
  {
    if ( (v132 & 0x1000) != 0 )
      goto LABEL_7;
  }
  else if ( (v132 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2392) )
  {
    v15 = v132 | 0x800;
    v132 |= 0x800u;
  }
  if ( (v15 & 0x40) != 0 )
  {
    v130 = 1;
  }
  else if ( (v15 & 0x4000) != 0 )
  {
    v130 = 5;
  }
  else if ( (v15 & 0x20) != 0 )
  {
    v130 = 2;
  }
  else if ( (v15 & 0x8000) != 0 )
  {
    v130 = 6;
  }
  else if ( (v15 & 0x80u) == 0 )
  {
    if ( (v15 & 0x100) != 0 )
    {
      LOBYTE(v16) = v168 != 0LL;
      v130 = (BasepIsRealtimeAllowed(0LL, v16) != 0) + 3;
      v15 = v132;
    }
    else
    {
      v130 = 0;
    }
  }
  else
  {
    v130 = 3;
  }
  v17 = v15 & 0xFFFF3E1F;
  v132 = v17;
  v18 = v143;
  if ( (v17 & 0x40000) != 0 )
    v18 = 64;
  v143 = v18;
  if ( (v17 & 0x1000000) != 0 )
  {
    v18 |= 1u;
    v143 = v18;
  }
  if ( (v17 & 0x10000) != 0 )
  {
    v18 |= 0x100u;
    v143 = v18;
  }
  if ( (v17 & 4) == 0 )
  {
    v18 |= 0x200u;
    v143 = v18;
  }
  if ( (v17 & 3) != 0 )
  {
    v19 = DbgUiConnectToDbg();
    if ( v19 < 0 )
    {
      v13 = v19;
      goto LABEL_582;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    v17 = v132;
    if ( (v132 & 2) != 0 )
    {
      v18 |= 2u;
      v143 = v18;
    }
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v293 = 65539LL;
  v294 = 16LL;
  v296 = 0LL;
  v295 = &v244;
  v297 = 6LL;
  v298 = 64LL;
  v300 = 0LL;
  v299 = v262;
  LODWORD(v141) = 3;
  if ( ThreadDebugObject )
  {
    v301 = 393217LL;
    v302 = 8LL;
    v304 = 0LL;
    v303 = ThreadDebugObject;
    LODWORD(v141) = 4;
  }
  if ( v130 )
  {
    v21 = (unsigned int)v141;
    AttributeList.Attributes[v21].Attribute = 131080LL;
    AttributeList.Attributes[v21].Size = 1LL;
    AttributeList.Attributes[v21].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v21 * 32) = (ULONG_PTR)&v130;
    LODWORD(v141) = v141 + 1;
    v17 = v132;
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v227 = 1;
    v22 = (unsigned int)v141;
    AttributeList.Attributes[v22].Attribute = 131081LL;
    AttributeList.Attributes[v22].Size = 4LL;
    AttributeList.Attributes[v22].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v22 * 32) = (ULONG_PTR)&v227;
    LODWORD(v141) = v141 + 1;
    v17 = v132;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v12[2] = 0LL;
  if ( SourceEnvironment && (v17 & 0x400) == 0 )
  {
    v23 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v129 = v23;
    if ( v23 < 0 )
    {
      BaseSetLastNTError(v23);
      local_unwind_1(v270, &loc_18004596E);
    }
    SourceEnvironment = Environment;
    v17 = v132 | 0x400;
    v132 |= 0x400u;
  }
  *(_OWORD *)v255 = *(_OWORD *)v11;
  v256 = *(_OWORD *)(v11 + 16);
  v257 = *(_OWORD *)(v11 + 32);
  v258 = *(_OWORD *)(v11 + 48);
  v259 = *(_OWORD *)(v11 + 64);
  v260 = *(_OWORD *)(v11 + 80);
  v261 = *(_QWORD *)(v11 + 96);
  if ( (v17 & 0x80000) != 0 )
  {
    if ( LODWORD(v255[0]) != 112 )
    {
LABEL_54:
      v24 = -1073741811;
LABEL_55:
      BaseSetLastNTError(v24);
LABEL_56:
      v128 = 0;
      goto LABEL_522;
    }
    v25 = *(_DWORD **)(v11 + 104);
    if ( v25 )
    {
      v26 = BasepConvertWin32AttributeList(
              (int)v25,
              0,
              (int)&v172,
              (int)&v179,
              (__int64)&v170,
              (__int64)&v149,
              (__int64)&ProcessHandle,
              (__int64)&v238,
              (__int64)&v291,
              (__int64)&v212,
              (__int64)v253,
              (__int64)&v174,
              (__int64)&AttributeList,
              (__int64)&v141,
              v127);
      v129 = v26;
      if ( v26 < 0 )
      {
LABEL_59:
        v24 = v26;
        goto LABEL_55;
      }
      if ( (*v25 & 0x100) != 0 && v170 )
        goto LABEL_54;
      v27 = v171;
      if ( (*v25 & 0x80000) != 0 )
        v27 = 1;
      v171 = v27;
      if ( (v172 & 4) != 0 )
        v143 = v18 | 0x400;
      LOWORD(v17) = v132;
    }
  }
  if ( (v17 & 0x800) == 0 )
  {
    v28 = -1LL;
    if ( ProcessHandle )
      v28 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v28, 0LL, Result) && Result[0] )
      v132 = v132 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v258) & 0x100) != 0 && (WORD6(v258) & 0x600) != 0 )
    HIDWORD(v258) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
      v24 = -1073741801;
      goto LABEL_55;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      RtlSetLastWin32Error(0x10Bu);
      goto LABEL_56;
    }
    if ( !FullPathNameW )
      goto LABEL_56;
    lpFileName = lpBuffer;
  }
  v26 = BaseFormatObjectAttributes((__int64)v272, v237, 0LL, &ProcessObjectAttributes);
  v129 = v26;
  if ( v26 < 0 )
    goto LABEL_59;
  v26 = BaseFormatObjectAttributes((__int64)v273, v236, 0LL, &ThreadObjectAttributes);
  v129 = v26;
  if ( v26 < 0 )
    goto LABEL_59;
  v226 = v141;
  v231 = v168;
  v245 = SourceEnvironment;
  while ( 1 )
  {
    v144 = v226;
    LODWORD(v141) = v226;
    if ( !a6 || (v185 = 1, v149) )
      v185 = 0;
    v220 = v185;
    v30 = v231;
    if ( v154 )
      v30 = *(HANDLE *)(v154 + 16);
    *(_QWORD *)Result = v30;
    v168 = v30;
    SourceEnvironment = v245;
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v202 )
    {
      RtlFreeHeap(ProcessHeap, 0, v202);
      v202 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v189 )
    {
      RtlFreeHeap(ProcessHeap, 0, v189);
      v189 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v176 )
    {
      NtClose(v176);
      v176 = 0LL;
    }
    if ( v169 )
    {
      RtlDestroyEnvironment(v169);
      v169 = 0LL;
    }
    v31 = v151;
    if ( v151 )
    {
      if ( v207 )
      {
        BasepReleaseAppXContext();
        v31 = v151;
      }
      v207 = v31;
      v151 = 0LL;
    }
    v32 = 0;
    v157 = 0;
    v33 = 0;
    v147 = 0;
    v180 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_109:
        v34 = -1073741801;
LABEL_110:
        BaseSetLastNTError(v34);
        goto LABEL_111;
      }
      LastErrorValue = 0;
      v223 = 0;
      v36 = pszSrc;
      DosPathName = pszSrc;
      v165 = pszSrc;
      v37 = pszSrc;
      v200 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v38 = 0;
        v146 = 0;
        v37 = pszSrc + 1;
        v200 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v37 )
            goto LABEL_125;
          if ( *v37 == 34 )
            break;
          v200 = ++v37;
          v165 = v37;
        }
        v165 = v37;
        v180 = 0;
        goto LABEL_125;
      }
      v38 = 1;
      v146 = 1;
      while ( 1 )
      {
        DosPathName = v36;
        while ( *v37 )
        {
          if ( *v37 == 32 || *v37 == 9 )
          {
            v165 = v37;
            break;
          }
          v200 = ++v37;
          v165 = v37;
        }
LABEL_125:
        v148 = *v165;
        *v165 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        v129 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_128;
        v40 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v40;
        if ( v40 )
        {
          if ( v40 >= 0x104 )
          {
            v41 = -1073741562;
LABEL_132:
            BaseSetLastNTError(v41);
            goto LABEL_137;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v165 = v148;
              DosPathName = (PCWSTR)P;
              v43 = pszSrc;
              v30 = *(HANDLE *)Result;
              goto LABEL_147;
            }
            v41 = -1073741638;
            goto LABEL_132;
          }
        }
LABEL_137:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v223 = LastErrorValue;
          v144 = v141;
          v33 = v147;
          v37 = v200;
          v38 = v146;
          *(_QWORD *)Result = v168;
        }
        *v165 = v148;
        if ( !*v37 || !v38 )
        {
          v44 = LastErrorValue;
          goto LABEL_143;
        }
        v200 = ++v37;
        v165 = v37;
        v32 = 1;
        v157 = 1;
        v180 = 0;
        v36 = pszSrc;
      }
    }
    v43 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v33 = 1;
      v147 = 1;
      v43 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_147:
    if ( v32 || v33 )
    {
      v45 = -1LL;
      do
        ++v45;
      while ( v43[v45] );
      v46 = 2 * v45 + 6;
      Heap = RtlAllocateHeap(HeapHandle, 0, v46);
      v189 = Heap;
      if ( Heap )
      {
        StringCbCopyW((STRSAFE_LPWSTR)Heap, v46, L"\"");
        if ( v32 )
        {
          v148 = *v165;
          *v165 = 0;
        }
        v48 = (wchar_t *)v189;
        StringCbCatW((STRSAFE_LPWSTR)v189, v46, pszSrc);
        StringCbCatW(v48, v46, L"\"");
        if ( v32 )
        {
          v49 = v165;
          *v165 = v148;
          StringCbCatW(v48, v46, v49);
        }
        pszSrc = (STRSAFE_LPCWSTR)v189;
      }
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v44 = 3;
      goto LABEL_143;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v50 = ExePath;
    v129 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_128;
    v51 = RtlDetermineDosPathNameType_U(DosPathName);
    v221 = v51;
    if ( (unsigned int)(v51 - 1) > 1 && (unsigned int)(v51 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
    {
      *(_DWORD *)&DynamicString.Length = 0;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v221, 0LL);
      v50 = ExePath;
      v129 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_128;
      DestinationString = DynamicString;
      v202 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v174 & 3) == 3 )
    {
      v34 = -1073741811;
      goto LABEL_110;
    }
    v54 = v235;
    if ( (v235->BitField & 0x10) != 0 && !v154 )
    {
      v175 = 720897;
      Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                          -6,
                          11,
                          (unsigned int)&v175,
                          (unsigned int)&v246,
                          (__int64)v268);
      v53 = v175;
      if ( Policy_Internal >= 0 )
      {
        if ( v175 == 720896 )
        {
          if ( (v246 & 0x24) == 0x24 )
            v53 = 720898LL;
          v175 = v53;
          if ( (_DWORD)v53 == 720896 && (v174 & 6) == 0 )
            goto LABEL_586;
        }
        if ( (_DWORD)v53 == 720898 && (v174 & 5) == 1 )
        {
LABEL_586:
          if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
          {
            v50 = CheckAppXPackageBreakaway(DestinationString.Buffer, &NumberOfBytesToWrite_4);
            v129 = v50;
            if ( v50 < 0 )
              NumberOfBytesToWrite_4 = 0;
          }
          else
          {
            v50 = -1073741823;
            v129 = -1073741823;
          }
        }
      }
      if ( v50 < 0 )
        goto LABEL_182;
    }
    if ( !NumberOfBytesToWrite_4 && (v179.Length || (v54->BitField & 0x10) != 0) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v53, v52) )
        ExePath = BasepAppXExtension(v30, &v179, v170, SourceEnvironment, &v151, &v169);
      else
        ExePath = -1073741823;
      v129 = ExePath;
      if ( ExePath < 0 )
      {
        v151 = 0LL;
        v169 = 0LL;
LABEL_128:
        v34 = ExePath;
        goto LABEL_110;
      }
      v56 = SourceEnvironment;
      if ( v169 )
        v56 = v169;
      SourceEnvironment = v56;
      if ( v151 )
      {
        RtlInitUnicodeString(&v179, *(PCWSTR *)(v151 + 32));
        if ( *(_QWORD *)(v151 + 8) )
        {
          v57 = v170;
          if ( !*(_BYTE *)v151 )
            v57 = *(_QWORD *)(v151 + 8);
          v170 = v57;
        }
        if ( *(_QWORD *)(v151 + 24) )
        {
          if ( lpBuffer )
          {
            RtlFreeHeap(HeapHandle, 0, lpBuffer);
            lpBuffer = 0LL;
          }
          lpFileName = *(LPCWSTR *)(v151 + 24);
        }
      }
      else
      {
        *(_DWORD *)&v179.Length = 0;
        v179.Buffer = 0LL;
      }
    }
    if ( v171 )
    {
      if ( v170 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v34 = -1073741637;
        goto LABEL_110;
      }
      v58 = v141;
      v59 = v168;
    }
    else
    {
      v58 = v144;
      v59 = *(HANDLE *)Result;
    }
    if ( v170 )
    {
      ExePath = BasepCreateLowBox(v59, v170, &v176);
      v129 = ExePath;
      if ( ExePath < 0
        || ((v224 = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v61, v60))
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v170, SourceEnvironment, &v224)),
            v129 = ExePath,
            ExePath < 0) )
      {
        v176 = 0LL;
        goto LABEL_128;
      }
      if ( v176 )
        v59 = v176;
      v168 = v59;
      v62 = v224;
      if ( v224 )
      {
        if ( v169 )
        {
          RtlDestroyEnvironment(v169);
          v62 = v224;
        }
        v169 = v62;
        SourceEnvironment = v62;
      }
    }
    if ( v171 )
    {
      if ( v253[3] )
      {
        ExePath = -1073741811;
      }
      else
      {
        if ( !v254 )
        {
          v129 = 0;
          goto LABEL_231;
        }
        if ( !v253[1] )
        {
          ExePath = -1073741811;
          v129 = -1073741811;
          goto LABEL_128;
        }
        ExePath = BasepCreateBnoIsolationObjectDirectories(v59);
      }
      v129 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_128;
    }
LABEL_231:
    if ( lpFileName )
    {
      v63 = GetFileAttributesW(lpFileName);
      if ( v63 == -1 || (v63 & 0x10) == 0 )
      {
        v44 = 267;
        goto LABEL_143;
      }
    }
    if ( v59 )
    {
      v64 = v58;
      AttributeList.Attributes[v64].Attribute = 393218LL;
      AttributeList.Attributes[v64].Size = 8LL;
      AttributeList.Attributes[v64].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v64 * 32) = (ULONG_PTR)v59;
      LODWORD(v141) = ++v58;
    }
    if ( v151 && (*(_BYTE *)(v151 + 88) & 1) != 0 )
    {
      v65 = v58;
      AttributeList.Attributes[v65].Attribute = 393233LL;
      AttributeList.Attributes[v65].Size = 1LL;
      AttributeList.Attributes[v65].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v65 * 32) = 129LL;
      LODWORD(v141) = ++v58;
      v66 = v143 | 0x40;
      v143 |= 0x40u;
    }
    else
    {
      v66 = v143;
    }
    if ( a6 )
      v67 = v66 | 4;
    else
      v67 = v66 & 0xFFFFFFFB;
    v143 = v67;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    if ( !v150 && !v220 && (WORD6(v258) & 0x100) == 0 && !ProcessHandle && (v132 & 0x8000018) == 0 )
    {
      v210[1] = 3;
      v210[0] = v210[0] & 0xFFFFFFE0 | 1;
      v68 = v58;
      AttributeList.Attributes[v68].Attribute = 131082LL;
      AttributeList.Attributes[v68].Size = 8LL;
      AttributeList.Attributes[v68].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v68 * 32) = (ULONG_PTR)v210;
      LODWORD(v141) = ++v58;
    }
    if ( (v132 & 3) == 0 || v54->ReadImageFileExecOptions )
    {
      if ( v134 )
      {
        v134 = 0;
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
    if ( !(_QWORD)v256 )
      *(_QWORD *)&v256 = v54->ProcessParameters->DesktopInfo.Buffer;
    if ( !v151 || (v69 = *(_WORD **)(v151 + 32)) == 0LL || !*v69 || *(_BYTE *)v151 )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    if ( v151 )
      v70 = *(const WCHAR **)(v151 + 16);
    else
      v70 = 0LL;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                          DosPathName,
                                                          v70,
                                                          v179.Length != 0,
                                                          SourceEnvironment,
                                                          (__int64)v255,
                                                          v132,
                                                          v185,
                                                          v67 | (NumberOfBytesToWrite_4 != 0 ? 0x10000 : 0),
                                                          v238);
    v247 = ProcessParameters;
    if ( !ProcessParameters )
      goto LABEL_111;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * v58 + 8;
    if ( v154 )
      break;
LABEL_273:
    v50 = NtCreateUserProcess(
            &Process,
            &ThreadHandle,
            0x2000000u,
            0x2000000u,
            ProcessObjectAttributes,
            ThreadObjectAttributes,
            v67,
            1u,
            ProcessParameters,
            &CreateInfo,
            &AttributeList);
    v129 = v50;
    if ( v186 == 1 )
    {
      v186 = 0;
      if ( TokenHandle )
      {
        v73 = ImpersonateLoggedOnUser(TokenHandle);
        v72 = TokenHandle;
        if ( !v73 )
          goto LABEL_271;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v50 >= 0 )
    {
LABEL_361:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      v225 = CreateInfo.SuccessState.SectionHandle;
      Handle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v263 - 2) > 1 )
      {
        v44 = 129;
        goto LABEL_143;
      }
      if ( v265 < 3u || v265 == 3 && v264 < 0xAu )
      {
        v92 = 0;
      }
      else
      {
        v75 = MEMORY[0x7FFE026C];
        if ( (unsigned int)v265 > MEMORY[0x7FFE026C]
          || v265 == MEMORY[0x7FFE026C] && (unsigned int)v264 > MEMORY[0x7FFE0270] )
        {
          goto LABEL_298;
        }
        v92 = 1;
      }
      if ( !v92 )
      {
LABEL_298:
        v44 = 193;
        goto LABEL_143;
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
      {
        ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
        ManifestSize = CreateInfo.SuccessState.ManifestSize;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v75, v264) )
        v95 = BasepCheckWebBladeHashes(Handle);
      else
        v95 = 0;
      if ( v95 == -1073741790 )
      {
        v96 = 1277;
LABEL_379:
        RtlSetLastWin32Error(v96);
        goto LABEL_332;
      }
      if ( v95 < 0 )
      {
        v96 = 1278;
        goto LABEL_379;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v93) )
        IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
      else
        IsProcessAllowed = 0;
      v129 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_331;
      if ( !v135 && (v132 & 0x800) != 0 )
        v132 &= ~0x800u;
      if ( v150 )
      {
        v173 = Process;
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v98, v97) )
          updated = BaseUpdateVDMEntry(1LL, &v173, v161, v150);
        else
          updated = 0;
        v128 = updated;
        if ( !updated )
        {
          v173 = 0LL;
          goto LABEL_521;
        }
        v145 |= 2u;
      }
      PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
      if ( !v133 && (v132 & 0x2000000) == 0 )
      {
        IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v98, v97)
                         ? BasepCheckWinSaferRestrictions(v59, DosPathName, Handle, &v179)
                         : 0;
        if ( IsProcessAllowed < 0 )
          goto LABEL_331;
      }
      memset_0(v283, 0, 0xB8uLL);
      v100 = v267;
      v101 = (unsigned int)v267 - 332;
      if ( v267 == 332 )
      {
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) != 0 )
        {
          v102 = MEMORY[0x7FFE026A];
LABEL_408:
          LOWORD(v144) = v102;
          goto LABEL_415;
        }
      }
      else
      {
        v101 = (unsigned int)v267 - 452;
        if ( v267 == 452 )
        {
          LOWORD(v144) = 5;
          goto LABEL_415;
        }
        v101 = (unsigned int)v267 - 14948;
        if ( v267 != 14948 )
        {
          v101 = (unsigned int)v267 - 34404;
          if ( v267 == 34404 )
          {
            v102 = 9;
          }
          else if ( v267 == 43620 )
          {
            v102 = 12;
          }
          else
          {
            DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v267);
            v102 = -1;
          }
          goto LABEL_408;
        }
      }
      LOWORD(v144) = 10;
LABEL_415:
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 && v151 )
      {
        v129 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
        if ( v129 < 0 )
        {
          v129 = 0;
        }
        else if ( ProcessInformation == -127 )
        {
          v136 = 1;
        }
      }
      v158 = 0;
      if ( ((*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || v136)
        && (unsigned __int8)IsBasepProcessInvalidImagePresent(v101, v100) )
      {
        BasepQueryAppCompat(
          v262,
          (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
          (unsigned __int16)v144,
          Handle,
          Process,
          DestinationString.Buffer,
          SourceEnvironment,
          &v179,
          &v204,
          &v182,
          &v215,
          &v198,
          &v199,
          &v233,
          &v205,
          &v158,
          &v212,
          &v183);
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 || (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) != 0 )
      {
        CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags;
        v284 = CreateInfo.SuccessState.CurrentParameterFlags;
        v286[0] = 0;
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v101, v100) )
        {
          v103 = !v151 || *(_BYTE *)v151 ? 0LL : *(_QWORD *)(v151 + 24);
          v104 = BasepConstructSxsCreateProcessMessage(
                   &UnicodeString,
                   &DestinationString,
                   Handle,
                   Process,
                   SectionHandle,
                   v59,
                   (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                   v199,
                   v215,
                   v198,
                   (v266 >> 9) & 1,
                   v103,
                   PebAddressNative,
                   ManifestAddress,
                   ManifestSize,
                   &CurrentParameterFlags,
                   v283,
                   v271);
        }
        else
        {
          v104 = 0;
        }
        v129 = v104;
        if ( v104 < 0 )
          goto LABEL_435;
      }
      PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
      v288 = CreateInfo.SuccessState.PebAddressNative;
      v276 = (unsigned __int64)Process;
      v277 = (unsigned __int64)ThreadHandle;
      v278 = _mm_loadu_si128(&v244);
      v290 = v144;
      v279 = v132 & 0xFFFFFFFC;
      if ( v263 == 2 || v135 )
      {
        v276 |= 2uLL;
        ModuleHandleA = GetModuleHandleA(0LL);
        v106 = RtlImageNtHeader(ModuleHandleA);
        if ( v106 )
        {
          if ( v106->OptionalHeader.Subsystem == 2 )
            v276 |= 1uLL;
        }
      }
      if ( v59 )
      {
        v104 = NtQueryInformationToken(v59, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
        v129 = v104;
        if ( v104 < 0 )
        {
LABEL_435:
          BaseSetLastNTError(v104);
          goto LABEL_301;
        }
        if ( TokenInformation != NtCurrentPeb()->SessionId )
          v277 |= 1uLL;
        v59 = v168;
      }
      if ( (BYTE12(v258) & 0x40) != 0 )
        v276 |= 1uLL;
      if ( SBYTE12(v258) < 0 )
        v276 &= ~1uLL;
      v280 = v150;
      if ( v150 )
      {
        v107 = v161;
        if ( v161 )
        {
          ConsoleHost = 0LL;
        }
        else
        {
          ConsoleHost = BasepGetConsoleHost();
          v107 = v161;
        }
        v282 = ConsoleHost;
        v281 = v107;
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
        v277 |= 2uLL;
      v104 = BasepCsrCaptureSxsMessage(v283, &CaptureBuffer);
      v129 = v104;
      if ( v104 < 0 )
        goto LABEL_435;
      CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
      v110 = (unsigned int)v275;
      if ( v275 < 0 )
      {
        BaseSetLastNTError(v275);
        ExitStatus = v275;
        goto LABEL_301;
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
      {
        CurrentParameterFlags = v284;
        if ( v284 != CreateInfo.SuccessState.CurrentParameterFlags )
        {
          v104 = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&CreateInfo);
          v129 = v104;
          if ( v104 < 0 )
            goto LABEL_435;
        }
      }
      if ( !v137 && (v172 & 2) == 0 && !v170 )
      {
        v162 |= 1u;
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v110, v109) )
        {
          v111 = BaseCheckElevation(
                   Process,
                   Handle,
                   DestinationString.Buffer,
                   &v162,
                   v233,
                   v285,
                   v287,
                   v205,
                   v59,
                   0LL,
                   0LL);
          v129 = v111;
        }
        else
        {
          v111 = 0;
          v129 = 0;
        }
        if ( v111 < 0 )
        {
          if ( v111 == -1073740756 && (v172 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v110, v109) )
            BaseWriteErrorElevationRequiredEvent();
LABEL_475:
          BaseSetLastNTError(v111);
          ExitStatus = v111;
          goto LABEL_332;
        }
      }
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v110, v109) )
        {
          LOWORD(PathType) = v158;
          BasepGetAppCompatData(
            DestinationString.Buffer,
            v179.Buffer,
            &v162,
            v285,
            v286,
            v262,
            (_DWORD)PathType,
            v212,
            v183,
            &v204,
            &v182,
            &v187,
            &NumberOfBytesToWrite);
        }
        if ( v187 )
        {
          BaseAddress = 0LL;
          RegionSize = NumberOfBytesToWrite;
          IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
          v129 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_331;
          IsProcessAllowed = NtWriteVirtualMemory(Process, BaseAddress, v187, NumberOfBytesToWrite, 0LL);
          v129 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_331;
          IsProcessAllowed = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
          v129 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_331;
          v110 = CreateInfo.SuccessState.PebAddressWow64;
          if ( CreateInfo.SuccessState.PebAddressWow64 )
          {
            v228 = (int)BaseAddress;
            IsProcessAllowed = NtWriteVirtualMemory(
                                 Process,
                                 (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                 &v228,
                                 4uLL,
                                 0LL);
            v129 = IsProcessAllowed;
          }
          if ( IsProcessAllowed < 0 )
            goto LABEL_331;
        }
LABEL_492:
        if ( !v137 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
        {
          IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v110, v109)
                           ? BaseElevationPostProcessing(v162, (unsigned __int16)v144, Process)
                           : 0;
          v129 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_498;
        }
        if ( v151 )
        {
          if ( v154 )
          {
            v138 = 1;
            v206 = 0;
            IsProcessAllowed = CompleteAppExecutionAliasProcessCreation(Process, ThreadHandle, v59, &v206);
            v129 = IsProcessAllowed;
            if ( IsProcessAllowed < 0 )
            {
LABEL_498:
              ExitStatus = IsProcessAllowed;
              goto LABEL_331;
            }
            if ( (v206 & 1) != 0 )
              v132 |= 4u;
          }
          IsProcessAllowed = BasepPostSuccessAppXExtension(Process, v151);
          v129 = IsProcessAllowed;
          if ( IsProcessAllowed < 0 )
            goto LABEL_498;
          if ( *(_QWORD *)(v151 + 80) )
          {
            IsProcessAllowed = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&CreateInfo);
            v129 = IsProcessAllowed;
          }
          if ( IsProcessAllowed < 0 )
            goto LABEL_498;
        }
        if ( (v132 & 4) != 0 || (v111 = NtResumeThread(ThreadHandle, 0LL), v129 = v111, v111 >= 0) )
        {
LABEL_510:
          v128 = 1;
          v112 = v145;
          if ( v145 )
          {
            v112 = v145 | 8;
            v145 |= 8u;
          }
          v113 = v213;
          if ( v173 )
          {
            if ( v150 == 32 )
            {
              *v213 = (unsigned __int64)v173 | 2;
              if ( (v112 & 4) != 0 )
                v244 = 0LL;
            }
            else
            {
              *v213 = (unsigned __int64)v173 | 1;
            }
            if ( Process )
              NtClose(Process);
          }
          else
          {
            *v213 = Process;
          }
          v113[1] = ThreadHandle;
          *((_DWORD *)v113 + 4) = v244.m128i_i32[0];
          *((_DWORD *)v113 + 5) = v244.m128i_i32[2];
          Process = 0LL;
          ThreadHandle = 0LL;
          ProcessHeap = HeapHandle;
          goto LABEL_522;
        }
        goto LABEL_475;
      }
      if ( !v136 )
        goto LABEL_492;
      if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v110, v109) )
        goto LABEL_492;
      if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v110, v109) )
        goto LABEL_492;
      LOWORD(PathType) = v158;
      BasepGetAppCompatData(
        DestinationString.Buffer,
        v179.Buffer,
        &v162,
        v285,
        v286,
        v262,
        (_DWORD)PathType,
        v212,
        v183,
        &v204,
        &v182,
        &v187,
        &NumberOfBytesToWrite);
      if ( (unsigned int)BasepInitAppCompatData(Process, v187, NumberOfBytesToWrite) )
        goto LABEL_492;
      IsProcessAllowed = -1073741790;
      v129 = -1073741790;
LABEL_331:
      BaseSetLastNTError(IsProcessAllowed);
LABEL_332:
      v128 = 0;
      goto LABEL_521;
    }
    Process = 0LL;
    ThreadHandle = 0LL;
    if ( CreateInfo.State == PsCreateInitialState )
      goto LABEL_182;
    if ( CreateInfo.State == PsCreateFailOnFileOpen )
    {
      if ( v154 || v50 != -1073741191 || !(unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        goto LABEL_359;
      if ( v170 )
        v59 = v231;
      v90 = LoadAppExecutionAliasInfo(DestinationString.Buffer, v59, &v154);
      if ( v90 < 0 || !v154 )
      {
        if ( v90 == -1073267456 )
          v50 = -1073267456;
        v129 = v50;
LABEL_359:
        if ( !RtlIsDosDeviceName_U(DosPathName) )
        {
LABEL_182:
          v34 = v50;
          goto LABEL_110;
        }
        v44 = 1200;
LABEL_143:
        RtlSetLastWin32Error(v44);
        goto LABEL_111;
      }
      DosPathName = *(PCWSTR *)(v154 + 8);
      v168 = *(HANDLE *)(v154 + 16);
      RtlInitUnicodeString(&v179, *(PCWSTR *)v154);
      NumberOfBytesToWrite_4 = 0;
LABEL_355:
      ProcessHeap = HeapHandle;
    }
    else
    {
      v76 = (unsigned int)(CreateInfo.State - 2);
      if ( CreateInfo.State == PsCreateFailOnSectionCreate )
      {
        Handle = CreateInfo.FailSection.FileHandle;
        if ( v50 == -1073741790 )
        {
          RtlSetLastWin32Error(5u);
LABEL_301:
          v128 = 0;
          ProcessHeap = HeapHandle;
          goto LABEL_522;
        }
        if ( v133 )
          goto LABEL_182;
        if ( v50 == -1073741521 && UnicodeString.Length >= 8u )
        {
          v81 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4];
          if ( !_wcsnicmp(v81, L".bat", 4uLL) || !_wcsnicmp(v81, L".cmd", 4uLL) )
          {
            v137 = 1;
            v82 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
            v83 = v82;
            v203 = v82;
            if ( !v82 )
              goto LABEL_109;
            EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v82, 0x104u);
            if ( EnvironmentVariableW >= 0x104 )
            {
              v34 = -1073741809;
              goto LABEL_110;
            }
            if ( !EnvironmentVariableW )
            {
              if ( GetEnvironmentVariableW(L"SystemRoot", v83, 0xF3u) - 1 > 0xF1 )
              {
                v34 = -1073741565;
                goto LABEL_110;
              }
              RtlStringCchCatW(v83, 260LL, L"\\system32\\cmd.exe");
            }
            RtlStringCchCatW(v83, 263LL, L" /c");
            if ( !(unsigned int)BuildSubSysCommandLine(v180, v83, v85, pszSrc, &v229) )
              goto LABEL_111;
            pszSrc = v229.Buffer;
            DosPathName = 0LL;
            goto LABEL_316;
          }
        }
        if ( (v132 & 0x2000000) != 0 )
        {
LABEL_333:
          if ( v50 == -1073741519 )
          {
            if ( (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
              ProcessInternalW = NtVdm64CreateProcessInternalW(
                                   v59,
                                   DosPathName,
                                   pszSrc,
                                   v237,
                                   v236,
                                   a6,
                                   v132,
                                   SourceEnvironment,
                                   lpFileName,
                                   v250,
                                   v213,
                                   0LL);
            else
              ProcessInternalW = 0;
            v128 = ProcessInternalW;
            if ( !ProcessInternalW
              && NtCurrentTeb()->LastErrorValue == 216
              && (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
            {
              RaiseInvalid16BitExeError(&UnicodeString);
            }
            goto LABEL_521;
          }
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74) )
            v89 = BasepProcessInvalidImage(
                    (unsigned int)v50,
                    v59,
                    DestinationString.Buffer,
                    &DosPathName,
                    &pszSrc,
                    lpFileName,
                    &v132,
                    &a6,
                    &UnicodeString,
                    &v135,
                    &SourceEnvironment,
                    v255,
                    ApiMessage,
                    &v161,
                    &v229,
                    v242,
                    v240,
                    &v145,
                    &v150,
                    &v217,
                    &v173);
          else
            v89 = 0;
          v128 = v89;
          if ( !v89 )
            goto LABEL_521;
          if ( v173 )
            goto LABEL_510;
LABEL_316:
          v133 = 1;
          goto LABEL_355;
        }
        v86 = 1;
        v156 = 1;
        if ( v50 != -1073741541 )
        {
          if ( v50 == -1073741521 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74)
              && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
            {
              goto LABEL_326;
            }
          }
          else if ( (unsigned int)(v50 + 1073741520) <= 1 || v50 == -1073741209 )
          {
            goto LABEL_326;
          }
          v86 = 0;
          v156 = 0;
        }
LABEL_326:
        if ( v86 )
        {
          IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74)
                           ? BasepCheckWinSaferRestrictions(v59, DosPathName, Handle, &v179)
                           : 0;
          if ( IsProcessAllowed < 0 )
            goto LABEL_331;
        }
        goto LABEL_333;
      }
      if ( CreateInfo.State == PsCreateFailExeFormat )
      {
        if ( ((CreateInfo.ExeFormat.DllCharacteristics ^ 0x1000) & 0x3000) == 0 )
        {
          v44 = 4251;
          goto LABEL_143;
        }
        goto LABEL_298;
      }
      v75 = (unsigned int)(CreateInfo.State - 4);
      if ( CreateInfo.State == PsCreateFailMachineMismatch )
      {
        Response = 6;
        Parameters = (unsigned __int64)&UnicodeString;
        NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
        v44 = 193;
        if ( v235->ImageSubsystemMajorVersion > 3 )
          v44 = 216;
        goto LABEL_143;
      }
      if ( CreateInfo.State != PsCreateFailExeName )
        goto LABEL_361;
      FileHandle = CreateInfo.FailSection.FileHandle;
      ProcessHeap = HeapHandle;
      if ( !Buffer )
      {
        Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
        if ( !Buffer )
        {
          NtClose(FileHandle);
          RtlSetLastWin32Error(8u);
          v128 = 0;
          goto LABEL_522;
        }
      }
      v78 = Buffer;
      v79 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
      v129 = v79;
      NtClose(FileHandle);
      if ( v79 >= 0 && ReturnedLength >= 2 && *v78 )
      {
        v78[260] = 0;
        if ( !(unsigned int)BuildSubSysCommandLine(3LL, v78, v80, pszSrc, &v229) )
          goto LABEL_56;
        pszSrc = v229.Buffer;
        DosPathName = 0LL;
      }
      else
      {
        RtlFreeHeap(ProcessHeap, 0, Buffer);
        Buffer = 0LL;
        v134 = 1;
      }
    }
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    ExePath = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
    if ( ExePath < 0 )
      goto LABEL_128;
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v154 + 16)) )
  {
    v186 = 1;
    ProcessParameters = v247;
    v59 = v168;
    v67 = v143;
    goto LABEL_273;
  }
  v72 = TokenHandle;
  if ( TokenHandle )
LABEL_271:
    NtClose(v72);
LABEL_111:
  v128 = 0;
LABEL_521:
  ProcessHeap = HeapHandle;
LABEL_522:
  v114 = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v202 )
    RtlFreeHeap(ProcessHeap, 0, v202);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v150 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v115) )
    BasepReleaseSxsCreateProcessUtilityStruct(v271);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v154 )
  {
    v118 = NtCurrentTeb()->LastErrorValue;
    if ( dword_180217180 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180217180, 0x400000000000uLL) )
    {
      v139 = 1;
      v184 = v118;
      v140 = v138;
      v119 = *(const WCHAR **)v154;
      if ( *(_QWORD *)(v154 + 8) )
        CentennialActivationRemovePIIfromFilePath_Kernel();
      v306 = &v139;
      v307 = 1LL;
      v308 = &v184;
      v309 = 4LL;
      v310 = &v140;
      v311 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v312, v119);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v313, v120);
      TlgWrite((TraceLoggingHProvider)&dword_180217180, &unk_1801E936F, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v305);
    }
    FreeAppExecutionAliasInfoWithLicenseRundown(v154, v128 == 0, v117, v118);
    v154 = 0LL;
  }
  if ( v151 )
  {
    BasepReleaseAppXContext();
    v151 = 0LL;
  }
  if ( v207 )
    BasepReleaseAppXContext();
  if ( v176 )
    NtClose(v176);
  if ( v169 )
    RtlDestroyEnvironment(v169);
  if ( v189 )
    RtlFreeHeap(ProcessHeap, 0, v189);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  if ( v203 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v203);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( v225 )
    NtClose(v225);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v121 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v121, v115) )
    BasepFreeAppCompatData(v187, v215, v204);
  RtlFreeUnicodeString(&v229);
  if ( (v243 || v241) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v123, v122) )
    BaseDestroyVDMEnvironment(v242, v240);
  if ( v145 && (v145 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v123, v122) )
      BaseUpdateVDMEntry(0LL, &v161, v145, v150);
    if ( v173 )
      NtClose(v173);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  BasepFreeBnoIsolationParameter(v253);
  NtCurrentTeb()->LastErrorValue = v114;
  return v128;
}
