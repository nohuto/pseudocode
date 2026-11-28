/*
 * XREFs of CreateProcessInternalW @ 0x180023280
 * Callers:
 *     CreateProcessW @ 0x180022DF0 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x180027930 (CreateProcessInternalA.c)
 *     CreateProcessAsUserW @ 0x18006E4B0 (CreateProcessAsUserW.c)
 * Callees:
 *     AppModelPolicy_GetPolicy @ 0x180008EC0 (AppModelPolicy_GetPolicy.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800107E0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCbCopyW @ 0x18001E6A0 (StringCbCopyW.c)
 *     BasepConvertWin32AttributeList @ 0x180022978 (BasepConvertWin32AttributeList.c)
 *     BasepCsrCaptureSxsMessage @ 0x180023068 (BasepCsrCaptureSxsMessage.c)
 *     BasepAdjustApplicationPath @ 0x1800230E8 (BasepAdjustApplicationPath.c)
 *     IsProcessInJob @ 0x180023220 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x180026134 (BasepCreateProcessParameters.c)
 *     GetModuleHandleA @ 0x1800274A0 (GetModuleHandleA.c)
 *     GetFullPathNameW @ 0x1800288C0 (GetFullPathNameW.c)
 *     GetFileAttributesW @ 0x18002C330 (GetFileAttributesW.c)
 *     GetEnvironmentVariableW @ 0x18002E890 (GetEnvironmentVariableW.c)
 *     OpenThreadToken @ 0x18002F2D0 (OpenThreadToken.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 *     SearchPathW @ 0x18005AD40 (SearchPathW.c)
 *     RevertToSelf @ 0x18005CDF0 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x180064090 (ImpersonateLoggedOnUser.c)
 *     BasepCreateLowBox @ 0x18006D1F8 (BasepCreateLowBox.c)
 *     BasepUpdateProcessParametersField @ 0x1800708D4 (BasepUpdateProcessParametersField.c)
 *     BuildSubSysCommandLine @ 0x18007321C (BuildSubSysCommandLine.c)
 *     StringCbCatW @ 0x180075C88 (StringCbCatW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18007A080 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x18007C904 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18007CEA0 (IsBasepProcessInvalidImagePresent.c)
 *     _local_unwind_1 @ 0x18007D64C (_local_unwind_1.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800AE334 (BasepIsRealtimeAllowed.c)
 *     BasepGetConsoleHost @ 0x1800C728C (BasepGetConsoleHost.c)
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
  __int64 v11; // r14
  _QWORD *v12; // r12
  __int64 v13; // rcx
  HANDLE ThreadDebugObject; // r13
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  ULONG v18; // r15d
  NTSTATUS v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  PVOID v24; // rsi
  int *v25; // rbx
  int ExePath; // eax
  __int64 v27; // rcx
  const WCHAR *v28; // r13
  PVOID v29; // r14
  DWORD FullPathNameW; // eax
  ULONG v31; // ecx
  void *v32; // rax
  char v33; // r12
  char v34; // r13
  ULONG LastErrorValue; // r14d
  const WCHAR *v36; // rax
  STRSAFE_LPCWSTR v37; // rcx
  STRSAFE_LPCWSTR v38; // rbx
  char v39; // r15
  ULONG v40; // eax
  __int64 v41; // rcx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v43; // rax
  __int64 v44; // r14
  SIZE_T v45; // r14
  PVOID v46; // r13
  PVOID Heap; // rax
  wchar_t *v48; // r13
  wchar_t *v49; // rbx
  NTSTATUS v50; // ebx
  RTL_PATH_TYPE v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct _PEB *v54; // r14
  void *v55; // rax
  __int64 v56; // rax
  const WCHAR *v57; // r13
  HANDLE v58; // r12
  __int64 v59; // rdx
  __int64 v60; // rcx
  WCHAR *v61; // rax
  DWORD v62; // eax
  unsigned int v63; // ebx
  __int64 v64; // rax
  int v65; // r9d
  __int64 v66; // rax
  _WORD *v67; // rax
  const WCHAR *v68; // rdx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  HANDLE v70; // rcx
  BOOL v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  HANDLE FileHandle; // r15
  ULONG v76; // ecx
  _WORD *v77; // r14
  NTSTATUS v78; // ebx
  __int64 v79; // r8
  const wchar_t *v80; // r14
  __int64 v81; // r9
  WCHAR *v82; // rax
  DWORD EnvironmentVariableW; // eax
  unsigned __int16 *v84; // rbx
  __int64 v85; // r8
  char v86; // r14
  __int64 v87; // rdx
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  int IsProcessAllowed; // eax
  char v96; // r13
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int16 v99; // ax
  __int64 v100; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v102; // rax
  unsigned int v103; // eax
  __int64 ConsoleHost; // rcx
  __int64 v105; // rdx
  __int64 PebAddressWow64; // rcx
  NTSTATUS v107; // ebx
  __int64 v108; // rcx
  NTSTATUS v109; // eax
  char v110; // al
  _QWORD *v111; // rbx
  __int64 v112; // rdx
  __int64 v113; // rcx
  HANDLE v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v118; // [rsp+0h] [rbp-AC8h] BYREF
  __int64 v119; // [rsp+58h] [rbp-A70h]
  unsigned int ProcessInternalW; // [rsp+B0h] [rbp-A18h]
  PVOID HeapHandle; // [rsp+B8h] [rbp-A10h]
  char v122; // [rsp+C0h] [rbp-A08h] BYREF
  int v123; // [rsp+C4h] [rbp-A04h]
  int v124; // [rsp+C8h] [rbp-A00h] BYREF
  char v125; // [rsp+D0h] [rbp-9F8h]
  char v126; // [rsp+D1h] [rbp-9F7h]
  char v127; // [rsp+D2h] [rbp-9F6h] BYREF
  char v128; // [rsp+D3h] [rbp-9F5h]
  HANDLE Process; // [rsp+D8h] [rbp-9F0h] BYREF
  ULONG v130; // [rsp+E0h] [rbp-9E8h]
  unsigned int v131; // [rsp+E4h] [rbp-9E4h]
  unsigned int v132; // [rsp+E8h] [rbp-9E0h] BYREF
  unsigned int v133; // [rsp+ECh] [rbp-9DCh] BYREF
  char v134; // [rsp+F0h] [rbp-9D8h] BYREF
  char v135; // [rsp+F1h] [rbp-9D7h]
  char v136; // [rsp+F2h] [rbp-9D6h]
  wchar_t v137; // [rsp+F4h] [rbp-9D4h]
  unsigned int v138; // [rsp+F8h] [rbp-9D0h] BYREF
  PCWSTR DosPathName; // [rsp+100h] [rbp-9C8h] BYREF
  __int64 v140; // [rsp+108h] [rbp-9C0h] BYREF
  NTSTATUS ExitStatus; // [rsp+110h] [rbp-9B8h]
  char v142; // [rsp+114h] [rbp-9B4h]
  PVOID SourceEnvironment; // [rsp+118h] [rbp-9B0h] BYREF
  char v144; // [rsp+120h] [rbp-9A8h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+128h] [rbp-9A0h] BYREF
  HANDLE Handle; // [rsp+130h] [rbp-998h]
  unsigned int v147; // [rsp+138h] [rbp-990h] BYREF
  HANDLE ThreadHandle; // [rsp+140h] [rbp-988h] BYREF
  __int64 v149; // [rsp+148h] [rbp-980h] BYREF
  unsigned int v150; // [rsp+150h] [rbp-978h] BYREF
  STRSAFE_LPCWSTR v151; // [rsp+158h] [rbp-970h]
  PWSTR v152; // [rsp+160h] [rbp-968h] BYREF
  HANDLE v153; // [rsp+168h] [rbp-960h] BYREF
  int v154; // [rsp+170h] [rbp-958h] BYREF
  int v155; // [rsp+174h] [rbp-954h] BYREF
  HANDLE v156; // [rsp+178h] [rbp-950h]
  LPWSTR v157; // [rsp+180h] [rbp-948h]
  PVOID P; // [rsp+188h] [rbp-940h]
  HANDLE v159; // [rsp+190h] [rbp-938h]
  __int64 v160; // [rsp+198h] [rbp-930h] BYREF
  LPCWSTR lpFileName; // [rsp+1A0h] [rbp-928h]
  _UNICODE_STRING UnicodeString; // [rsp+1A8h] [rbp-920h] BYREF
  _UNICODE_STRING v163; // [rsp+1B8h] [rbp-910h] BYREF
  int v164; // [rsp+1C8h] [rbp-900h] BYREF
  int v165; // [rsp+1CCh] [rbp-8FCh] BYREF
  int v166; // [rsp+1D0h] [rbp-8F8h] BYREF
  ULONG CurrentParameterFlags; // [rsp+1D4h] [rbp-8F4h] BYREF
  PVOID v168; // [rsp+1D8h] [rbp-8F0h]
  BOOL Result[2]; // [rsp+1E0h] [rbp-8E8h] BYREF
  PVOID Buffer; // [rsp+1E8h] [rbp-8E0h]
  int v171; // [rsp+1F0h] [rbp-8D8h] BYREF
  int v172; // [rsp+1F4h] [rbp-8D4h] BYREF
  unsigned int v173; // [rsp+1F8h] [rbp-8D0h]
  int v174; // [rsp+1FCh] [rbp-8CCh]
  int v175; // [rsp+200h] [rbp-8C8h]
  int v176; // [rsp+204h] [rbp-8C4h] BYREF
  int v177; // [rsp+208h] [rbp-8C0h] BYREF
  int v178; // [rsp+20Ch] [rbp-8BCh] BYREF
  SIZE_T NumberOfBytesToWrite; // [rsp+210h] [rbp-8B8h] BYREF
  LPWSTR lpBuffer; // [rsp+218h] [rbp-8B0h]
  PVOID v181; // [rsp+220h] [rbp-8A8h]
  PWSTR Path; // [rsp+228h] [rbp-8A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+230h] [rbp-898h] BYREF
  int v184; // [rsp+240h] [rbp-888h] BYREF
  ULONG ManifestSize; // [rsp+244h] [rbp-884h]
  STRSAFE_LPCWSTR v186; // [rsp+248h] [rbp-880h]
  HANDLE TokenHandle; // [rsp+250h] [rbp-878h] BYREF
  PVOID v188; // [rsp+258h] [rbp-870h]
  __int64 v189; // [rsp+260h] [rbp-868h] BYREF
  __int64 v190; // [rsp+268h] [rbp-860h] BYREF
  PVOID v191; // [rsp+270h] [rbp-858h] BYREF
  int v192; // [rsp+278h] [rbp-850h] BYREF
  HANDLE SectionHandle; // [rsp+280h] [rbp-848h]
  int v194; // [rsp+288h] [rbp-840h] BYREF
  HANDLE ProcessHandle; // [rsp+290h] [rbp-838h] BYREF
  _QWORD *v196; // [rsp+298h] [rbp-830h]
  _DWORD v197[2]; // [rsp+2A0h] [rbp-828h] BYREF
  struct _PEB *v198; // [rsp+2A8h] [rbp-820h]
  __int64 v199; // [rsp+2B0h] [rbp-818h] BYREF
  __int64 v200; // [rsp+2B8h] [rbp-810h] BYREF
  PVOID BaseAddress; // [rsp+2C0h] [rbp-808h] BYREF
  PVOID Environment; // [rsp+2C8h] [rbp-800h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+2D0h] [rbp-7F8h] BYREF
  ULONG v204; // [rsp+2D8h] [rbp-7F0h]
  ULONG Response; // [rsp+2DCh] [rbp-7ECh] BYREF
  unsigned int v206; // [rsp+2E0h] [rbp-7E8h]
  int v207; // [rsp+2E4h] [rbp-7E4h] BYREF
  int v208; // [rsp+2E8h] [rbp-7E0h] BYREF
  RTL_PATH_TYPE PathType; // [rsp+2ECh] [rbp-7DCh] BYREF
  WCHAR *v210; // [rsp+2F0h] [rbp-7D8h] BYREF
  HANDLE DebugObject; // [rsp+2F8h] [rbp-7D0h]
  int TokenInformation; // [rsp+300h] [rbp-7C8h] BYREF
  ULONG ReturnLength; // [rsp+304h] [rbp-7C4h] BYREF
  ULONG ReturnedLength; // [rsp+308h] [rbp-7C0h] BYREF
  _UNICODE_STRING v215; // [rsp+310h] [rbp-7B8h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+320h] [rbp-7A8h] BYREF
  __int64 v217; // [rsp+380h] [rbp-748h] BYREF
  __int64 v218; // [rsp+388h] [rbp-740h]
  ULONGLONG ManifestAddress; // [rsp+390h] [rbp-738h]
  ULONGLONG PebAddressNative; // [rsp+398h] [rbp-730h]
  __int64 v221; // [rsp+3A0h] [rbp-728h]
  _UNICODE_STRING DynamicString; // [rsp+3B0h] [rbp-718h] BYREF
  char v223[8]; // [rsp+3C0h] [rbp-708h] BYREF
  __int64 v224; // [rsp+3C8h] [rbp-700h]
  char v225[8]; // [rsp+3D0h] [rbp-6F8h] BYREF
  __int64 v226; // [rsp+3D8h] [rbp-6F0h]
  __m128i v227; // [rsp+3E0h] [rbp-6E8h] BYREF
  HANDLE v228; // [rsp+3F0h] [rbp-6D8h]
  PVOID v229; // [rsp+3F8h] [rbp-6D0h]
  _RTL_USER_PROCESS_PARAMETERS *v230; // [rsp+400h] [rbp-6C8h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+408h] [rbp-6C0h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+410h] [rbp-6B8h] BYREF
  __int64 v233; // [rsp+418h] [rbp-6B0h]
  ULONG_PTR RegionSize; // [rsp+420h] [rbp-6A8h] BYREF
  LPWSTR FilePart; // [rsp+428h] [rbp-6A0h] BYREF
  __int64 v236[2]; // [rsp+430h] [rbp-698h] BYREF
  __int128 v237; // [rsp+440h] [rbp-688h]
  __int128 v238; // [rsp+450h] [rbp-678h]
  __int128 v239; // [rsp+460h] [rbp-668h]
  __int128 v240; // [rsp+470h] [rbp-658h]
  __int128 v241; // [rsp+480h] [rbp-648h]
  __int64 v242; // [rsp+490h] [rbp-638h]
  _BYTE v243[32]; // [rsp+4A0h] [rbp-628h] BYREF
  int v244; // [rsp+4C0h] [rbp-608h]
  unsigned __int16 v245; // [rsp+4C4h] [rbp-604h]
  unsigned __int16 v246; // [rsp+4C6h] [rbp-602h]
  unsigned __int16 v247; // [rsp+4CEh] [rbp-5FAh]
  unsigned __int16 v248; // [rsp+4D0h] [rbp-5F8h]
  __int64 v249; // [rsp+4E0h] [rbp-5E8h] BYREF
  unsigned __int64 Parameters; // [rsp+4E8h] [rbp-5E0h] BYREF
  __int64 *v251; // [rsp+4F8h] [rbp-5D0h]
  _BYTE v252[96]; // [rsp+500h] [rbp-5C8h] BYREF
  char v253[48]; // [rsp+560h] [rbp-568h] BYREF
  char v254[48]; // [rsp+590h] [rbp-538h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+5C0h] [rbp-508h] BYREF
  __int64 v256; // [rsp+5E8h] [rbp-4E0h]
  __int64 v257; // [rsp+5F0h] [rbp-4D8h]
  __m128i *v258; // [rsp+5F8h] [rbp-4D0h]
  __int64 v259; // [rsp+600h] [rbp-4C8h]
  __int64 v260; // [rsp+608h] [rbp-4C0h]
  __int64 v261; // [rsp+610h] [rbp-4B8h]
  _BYTE *v262; // [rsp+618h] [rbp-4B0h]
  __int64 v263; // [rsp+620h] [rbp-4A8h]
  __int64 v264; // [rsp+628h] [rbp-4A0h]
  __int64 v265; // [rsp+630h] [rbp-498h]
  HANDLE v266; // [rsp+638h] [rbp-490h]
  __int64 v267; // [rsp+640h] [rbp-488h]
  _BYTE ApiMessage[52]; // [rsp+8D0h] [rbp-1F8h] BYREF
  NTSTATUS v269; // [rsp+904h] [rbp-1C4h]
  unsigned __int64 v270; // [rsp+910h] [rbp-1B8h]
  unsigned __int64 v271; // [rsp+918h] [rbp-1B0h]
  __m128i v272; // [rsp+920h] [rbp-1A8h]
  unsigned int v273; // [rsp+930h] [rbp-198h]
  unsigned int v274; // [rsp+934h] [rbp-194h]
  unsigned int v275; // [rsp+938h] [rbp-190h]
  __int64 v276; // [rsp+940h] [rbp-188h]
  _BYTE v277[4]; // [rsp+948h] [rbp-180h] BYREF
  ULONG v278; // [rsp+94Ch] [rbp-17Ch]
  _BYTE v279[12]; // [rsp+9E0h] [rbp-E8h] BYREF
  __int16 v280; // [rsp+9ECh] [rbp-DCh] BYREF
  _QWORD v281[4]; // [rsp+9F0h] [rbp-D8h] BYREF
  __int16 v282; // [rsp+A10h] [rbp-B8h]

  v251 = &v118;
  v218 = a4;
  v156 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v221 = a5;
  v124 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v11 = a10;
  v233 = a10;
  v12 = a11;
  v196 = a11;
  ProcessInternalW = 0;
  v151 = 0LL;
  v137 = 0;
  v147 = 0;
  v133 = 0;
  v138 = 0;
  Environment = 0LL;
  v188 = 0LL;
  Path = 0LL;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v178 = 0;
  if ( !a2 && !a3 )
  {
    v13 = 3221225520LL;
LABEL_531:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v13 = 3221225485LL;
    goto LABEL_531;
  }
  v153 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  ThreadDebugObject = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v184 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v157 = 0LL;
  v215.Buffer = 0LL;
  v127 = 0;
  v128 = 0;
  v125 = 0;
  v126 = 0;
  ProcessHandle = 0LL;
  v168 = 0LL;
  v191 = 0LL;
  LODWORD(NumberOfBytesToWrite) = 0;
  v190 = 0LL;
  v171 = 0;
  v189 = 0LL;
  v172 = 0;
  v150 = 0;
  v166 = 0;
  v200 = 0LL;
  v155 = 0;
  v199 = 0LL;
  v176 = 0;
  ExitStatus = 0;
  v130 = 0;
  v154 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v226 = 0LL;
  v224 = 0LL;
  v217 = 0LL;
  memset_0(v252, 0, 0x58uLL);
  v198 = NtCurrentPeb();
  HeapHandle = v198->ProcessHeap;
  v181 = HeapHandle;
  *(_DWORD *)&v163.Length = 0;
  v163.Buffer = 0LL;
  v152 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v140 = 0LL;
  v134 = 0;
  v177 = 0;
  v149 = 0LL;
  v174 = 0;
  TokenHandle = 0LL;
  v15 = v124;
  if ( (v124 & 0x18) == 0x18 )
  {
LABEL_7:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v16 = 2048LL;
  if ( (v124 & 0x800) != 0 )
  {
    if ( (v124 & 0x1000) != 0 )
      goto LABEL_7;
  }
  else if ( (v124 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2392) )
  {
    v15 = v124 | 0x800;
    v124 |= 0x800u;
  }
  if ( (v15 & 0x40) != 0 )
  {
    v122 = 1;
  }
  else if ( (v15 & 0x4000) != 0 )
  {
    v122 = 5;
  }
  else if ( (v15 & 0x20) != 0 )
  {
    v122 = 2;
  }
  else if ( (v15 & 0x8000) != 0 )
  {
    v122 = 6;
  }
  else if ( (v15 & 0x80u) == 0 )
  {
    if ( (v15 & 0x100) != 0 )
    {
      LOBYTE(v16) = v156 != 0LL;
      v122 = (BasepIsRealtimeAllowed(0LL, v16) != 0) + 3;
      v15 = v124;
    }
    else
    {
      v122 = 0;
    }
  }
  else
  {
    v122 = 3;
  }
  v17 = v15 & 0xFFFF3E1F;
  v124 = v17;
  v18 = v130;
  if ( (v17 & 0x40000) != 0 )
    v18 = 64;
  v130 = v18;
  if ( (v17 & 0x1000000) != 0 )
  {
    v18 |= 1u;
    v130 = v18;
  }
  if ( (v17 & 0x10000) != 0 )
  {
    v18 |= 0x100u;
    v130 = v18;
  }
  if ( (v17 & 4) == 0 )
  {
    v18 |= 0x200u;
    v130 = v18;
  }
  if ( (v17 & 3) != 0 )
  {
    v19 = DbgUiConnectToDbg();
    if ( v19 < 0 )
    {
      v13 = (unsigned int)v19;
      goto LABEL_531;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    v17 = v124;
    if ( (v124 & 2) != 0 )
    {
      v18 |= 2u;
      v130 = v18;
    }
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v256 = 65539LL;
  v257 = 16LL;
  v259 = 0LL;
  v258 = &v227;
  v260 = 6LL;
  v261 = 64LL;
  v263 = 0LL;
  v262 = v243;
  v132 = 3;
  if ( ThreadDebugObject )
  {
    v264 = 393217LL;
    v265 = 8LL;
    v267 = 0LL;
    v266 = ThreadDebugObject;
    v132 = 4;
  }
  if ( v122 )
  {
    v20 = v132;
    AttributeList.Attributes[v20].Attribute = 131080LL;
    AttributeList.Attributes[v20].Size = 1LL;
    AttributeList.Attributes[v20].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v20 * 32) = (ULONG_PTR)&v122;
    ++v132;
    v17 = v124;
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v207 = 1;
    v21 = v132;
    AttributeList.Attributes[v21].Attribute = 131081LL;
    AttributeList.Attributes[v21].Size = 4LL;
    AttributeList.Attributes[v21].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v21 * 32) = (ULONG_PTR)&v207;
    ++v132;
    v17 = v124;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v12[2] = 0LL;
  if ( SourceEnvironment && (v17 & 0x400) == 0 )
  {
    v22 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v123 = v22;
    if ( v22 < 0 )
    {
      BaseSetLastNTError((unsigned int)v22);
      local_unwind_1(v251, &loc_180026106);
    }
    SourceEnvironment = Environment;
    v17 = v124 | 0x400;
    v124 |= 0x400u;
  }
  *(_OWORD *)v236 = *(_OWORD *)v11;
  v237 = *(_OWORD *)(v11 + 16);
  v238 = *(_OWORD *)(v11 + 32);
  v239 = *(_OWORD *)(v11 + 48);
  v240 = *(_OWORD *)(v11 + 64);
  v241 = *(_OWORD *)(v11 + 80);
  v242 = *(_QWORD *)(v11 + 96);
  if ( (v17 & 0x80000) != 0 )
  {
    if ( LODWORD(v236[0]) != 112 )
    {
LABEL_53:
      v23 = 3221225485LL;
      goto LABEL_54;
    }
    v25 = *(int **)(v11 + 104);
    if ( v25 )
    {
      ExePath = BasepConvertWin32AttributeList(
                  v25,
                  0,
                  &v154,
                  (__int64)&v163,
                  &v160,
                  &v134,
                  &ProcessHandle,
                  &v217,
                  &v249,
                  &v199,
                  (__int64)&AttributeList,
                  &v132);
      v123 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_59;
      if ( (*v25 & 0x100) != 0 && v160 )
        goto LABEL_53;
      if ( (v154 & 4) != 0 )
      {
        v18 |= 0x400u;
        v130 = v18;
      }
      LOWORD(v17) = v124;
    }
  }
  if ( (v17 & 0x800) == 0 )
  {
    v27 = -1LL;
    if ( ProcessHandle )
      v27 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v27, 0LL, Result) && Result[0] )
      v124 = v124 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v239) & 0x100) != 0 && (WORD6(v239) & 0x600) != 0 )
    HIDWORD(v239) &= ~0x100u;
  v28 = lpFileName;
  v29 = HeapHandle;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, 0x206uLL);
    if ( !lpBuffer )
    {
LABEL_76:
      v23 = 3221225495LL;
      goto LABEL_54;
    }
    FullPathNameW = GetFullPathNameW(v28, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
LABEL_78:
      v31 = 267;
      goto LABEL_79;
    }
    if ( !FullPathNameW )
      goto LABEL_55;
    lpFileName = lpBuffer;
  }
  ExePath = BaseFormatObjectAttributes(v253, v218, 0LL, &ProcessObjectAttributes);
  v123 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_59;
  ExePath = BaseFormatObjectAttributes(v254, v221, 0LL, &ThreadObjectAttributes);
  v123 = ExePath;
  if ( ExePath < 0 )
    goto LABEL_59;
  v206 = v132;
  v228 = v156;
  v229 = SourceEnvironment;
  while ( 1 )
  {
    v131 = v206;
    v132 = v206;
    if ( !a6 || (v175 = 1, v134) )
      v175 = 0;
    if ( v149 )
      v32 = *(void **)(v149 + 16);
    else
      v32 = v228;
    *(_QWORD *)Result = v32;
    v156 = v32;
    SourceEnvironment = v229;
    if ( P )
    {
      RtlFreeHeap(v29, 0, P);
      P = 0LL;
    }
    if ( v188 )
    {
      RtlFreeHeap(v29, 0, v188);
      v188 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v168 )
    {
      RtlFreeHeap(v29, 0, v168);
      v168 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v159 )
    {
      NtClose(v159);
      v159 = 0LL;
    }
    if ( v152 )
    {
      RtlDestroyEnvironment(v152);
      v152 = 0LL;
    }
    if ( v140 )
    {
      BasepReleaseAppXContext();
      v140 = 0LL;
    }
    v33 = 0;
    v142 = 0;
    v34 = 0;
    v136 = 0;
    v173 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(v29, 0, 0x208uLL);
      if ( !P )
        goto LABEL_76;
      LastErrorValue = 0;
      v204 = 0;
      v36 = pszSrc;
      DosPathName = pszSrc;
      v37 = pszSrc;
      v151 = pszSrc;
      v38 = pszSrc;
      v186 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v39 = 0;
        v135 = 0;
        v38 = pszSrc + 1;
        v186 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v38 )
            goto LABEL_121;
          if ( *v38 == 34 )
            break;
          v186 = ++v38;
          v37 = v38;
          v151 = v38;
        }
        v151 = v38;
        v173 = 0;
LABEL_120:
        v37 = v38;
        goto LABEL_121;
      }
      v39 = 1;
      v135 = 1;
      while ( 1 )
      {
        DosPathName = v36;
        while ( *v38 )
        {
          if ( *v38 == 32 || *v38 == 9 )
          {
            v151 = v38;
            goto LABEL_120;
          }
          v186 = ++v38;
          v37 = v38;
          v151 = v38;
        }
LABEL_121:
        v137 = *v37;
        *v37 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        v123 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_59;
        v40 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v40;
        if ( v40 )
        {
          if ( v40 >= 0x104 )
          {
            v41 = 3221225734LL;
LABEL_127:
            BaseSetLastNTError(v41);
            goto LABEL_132;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v151 = v137;
              DosPathName = (PCWSTR)P;
              v43 = pszSrc;
              v18 = v130;
              goto LABEL_141;
            }
            v41 = 3221225658LL;
            goto LABEL_127;
          }
        }
LABEL_132:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v204 = LastErrorValue;
          v131 = v132;
          v34 = v136;
          v38 = v186;
          v39 = v135;
          *(_QWORD *)Result = v156;
        }
        *v151 = v137;
        if ( !*v38 || !v39 )
        {
          v31 = LastErrorValue;
          goto LABEL_79;
        }
        v186 = ++v38;
        v37 = v38;
        v151 = v38;
        v33 = 1;
        v142 = 1;
        v173 = 0;
        v36 = pszSrc;
      }
    }
    v43 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v34 = 1;
      v136 = 1;
      v43 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_141:
    if ( !v33 && !v34 )
      goto LABEL_151;
    v44 = -1LL;
    do
      ++v44;
    while ( v43[v44] );
    v45 = 2 * v44 + 6;
    v46 = HeapHandle;
    Heap = RtlAllocateHeap(HeapHandle, 0, v45);
    v168 = Heap;
    if ( Heap )
    {
      StringCbCopyW((STRSAFE_LPWSTR)Heap, v45, L"\"");
      v48 = (wchar_t *)v151;
      if ( v33 )
      {
        v137 = *v151;
        *v151 = 0;
      }
      v49 = (wchar_t *)v168;
      StringCbCatW((STRSAFE_LPWSTR)v168, v45, pszSrc);
      StringCbCatW(v49, v45, L"\"");
      if ( v33 )
      {
        *v48 = v137;
        StringCbCatW(v49, v45, v48);
      }
      pszSrc = (STRSAFE_LPCWSTR)v168;
LABEL_151:
      v46 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v31 = 3;
      goto LABEL_79;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v50 = ExePath;
    v123 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_59;
    v51 = RtlDetermineDosPathNameType_U(DosPathName);
    PathType = v51;
    if ( (unsigned int)(v51 - 1) > 1 && (unsigned int)(v51 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString.Length) )
    {
      *(_DWORD *)&DynamicString.Length = 0;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
      v50 = ExePath;
      v123 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_59;
      DestinationString = DynamicString;
      v188 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    v54 = v198;
    if ( (v198->BitField & 0x10) != 0 && !v149 )
    {
      v194 = 720897;
      if ( (int)AppModelPolicy_GetPolicy((void *)0xFFFFFFFFFFFFFFFALL, v52, &v194) >= 0 && v194 == 720896 )
      {
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v50 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v177);
          v123 = v50;
          if ( v50 < 0 )
            v177 = 0;
        }
        else
        {
          v50 = -1073741823;
          v123 = -1073741823;
        }
      }
      if ( v50 < 0 )
        goto LABEL_169;
    }
    if ( v177 || !v163.Length && (v54->BitField & 0x10) == 0 )
      goto LABEL_190;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v53, v52) )
      ExePath = BasepAppXExtension(*(_QWORD *)Result, &v163, v160, SourceEnvironment, &v140, &v152);
    else
      ExePath = -1073741823;
    v123 = ExePath;
    if ( ExePath < 0 )
    {
      v140 = 0LL;
      v152 = 0LL;
      goto LABEL_59;
    }
    v55 = SourceEnvironment;
    if ( v152 )
      v55 = v152;
    SourceEnvironment = v55;
    if ( !v140 )
    {
      *(_DWORD *)&v163.Length = 0;
      v163.Buffer = 0LL;
LABEL_190:
      v57 = lpFileName;
      goto LABEL_191;
    }
    RtlInitUnicodeString(&v163, *(PCWSTR *)(v140 + 32));
    if ( *(_QWORD *)(v140 + 8) )
    {
      v56 = v160;
      if ( !*(_BYTE *)v140 )
        v56 = *(_QWORD *)(v140 + 8);
      v160 = v56;
    }
    if ( !*(_QWORD *)(v140 + 24) )
      goto LABEL_190;
    if ( lpBuffer )
    {
      RtlFreeHeap(v46, 0, lpBuffer);
      lpBuffer = 0LL;
    }
    v57 = *(const WCHAR **)(v140 + 24);
    lpFileName = v57;
LABEL_191:
    v58 = *(HANDLE *)Result;
    if ( v160 )
    {
      ExePath = BasepCreateLowBox(*(HANDLE *)Result);
      v123 = ExePath;
      if ( ExePath < 0
        || ((v210 = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v60, v59))
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v160, SourceEnvironment, &v210)),
            v123 = ExePath,
            ExePath < 0) )
      {
        v159 = 0LL;
        goto LABEL_59;
      }
      if ( v159 )
        v58 = v159;
      v156 = v58;
      v61 = v210;
      if ( v210 )
      {
        if ( v152 )
        {
          RtlDestroyEnvironment(v152);
          v61 = v210;
        }
        v152 = v61;
        SourceEnvironment = v61;
      }
    }
    if ( v57 )
    {
      v62 = GetFileAttributesW(v57);
      if ( v62 == -1 || (v62 & 0x10) == 0 )
        goto LABEL_78;
    }
    v63 = v131;
    if ( v58 )
    {
      v64 = v131;
      AttributeList.Attributes[v64].Attribute = 393218LL;
      AttributeList.Attributes[v64].Size = 8LL;
      AttributeList.Attributes[v64].ReturnLength = 0LL;
      AttributeList.Attributes[v64].Value = (ULONG_PTR)v58;
      v132 = ++v63;
    }
    v164 = 0;
    v165 = 0;
    if ( a6 )
      v18 |= 4u;
    else
      v18 &= ~4u;
    v130 = v18;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    v65 = v175;
    if ( !v138 && !v175 && (WORD6(v239) & 0x100) == 0 && !ProcessHandle && (v124 & 0x8000018) == 0 )
    {
      v197[1] = 3;
      v197[0] = v197[0] & 0xFFFFFFE0 | 1;
      v66 = v63;
      AttributeList.Attributes[v66].Attribute = 131082LL;
      AttributeList.Attributes[v66].Size = 8LL;
      AttributeList.Attributes[v66].ReturnLength = 0LL;
      AttributeList.Attributes[v66].Value = (ULONG_PTR)v197;
      v132 = ++v63;
    }
    if ( (v124 & 3) == 0 || v198->ReadImageFileExecOptions )
    {
      if ( v126 )
      {
        v126 = 0;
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
    if ( !(_QWORD)v237 )
      *(_QWORD *)&v237 = v198->ProcessParameters->DesktopInfo.Buffer;
    if ( !v140 || (v67 = *(_WORD **)(v140 + 32)) == 0LL || !*v67 || *(_BYTE *)v140 )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    if ( v140 )
      v68 = *(const WCHAR **)(v140 + 16);
    else
      v68 = 0LL;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                          DosPathName,
                                                          v68,
                                                          v163.Length != 0,
                                                          SourceEnvironment,
                                                          (__int64)v236,
                                                          v124,
                                                          v65,
                                                          v18,
                                                          v217);
    v230 = ProcessParameters;
    if ( !ProcessParameters )
      goto LABEL_55;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * v63 + 8;
    if ( v149 )
    {
      if ( NtCurrentTeb()->IsImpersonating && !OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1, &TokenHandle) )
        goto LABEL_55;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v149 + 16)) )
      {
        v70 = TokenHandle;
        if ( TokenHandle )
LABEL_239:
          NtClose(v70);
        goto LABEL_55;
      }
      v174 = 1;
      ProcessParameters = v230;
      v58 = v156;
      v18 = v130;
      v57 = lpFileName;
    }
    v50 = NtCreateUserProcess(
            &Process,
            &ThreadHandle,
            0x2000000u,
            0x2000000u,
            ProcessObjectAttributes,
            ThreadObjectAttributes,
            v18,
            1u,
            ProcessParameters,
            &CreateInfo,
            &AttributeList);
    v123 = v50;
    if ( v174 == 1 )
    {
      v174 = 0;
      if ( TokenHandle )
      {
        v71 = ImpersonateLoggedOnUser(TokenHandle);
        v70 = TokenHandle;
        if ( !v71 )
          goto LABEL_239;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v50 >= 0 )
      break;
    Process = 0LL;
    ThreadHandle = 0LL;
    if ( CreateInfo.State == PsCreateInitialState )
      goto LABEL_169;
    if ( CreateInfo.State == PsCreateFailOnFileOpen )
    {
      if ( v149
        || v50 != -1073741191
        || !(unsigned __int8)IsCheckAppXPackageBreakawayPresent()
        || (int)LoadAppExecutionAliasInfo(DestinationString.Buffer, v58, &v149) < 0
        || !v149 )
      {
        if ( !RtlIsDosDeviceName_U(DosPathName) )
        {
LABEL_169:
          v23 = (unsigned int)v50;
          goto LABEL_54;
        }
        v31 = 1200;
        goto LABEL_79;
      }
      DosPathName = *(PCWSTR *)(v149 + 8);
      v156 = *(HANDLE *)(v149 + 16);
      RtlInitUnicodeString(&v163, *(PCWSTR *)v149);
      goto LABEL_325;
    }
    v74 = (unsigned int)(CreateInfo.State - 2);
    if ( CreateInfo.State == PsCreateFailOnSectionCreate )
    {
      Handle = CreateInfo.FailSection.FileHandle;
      if ( v50 == -1073741790 )
      {
        v31 = 5;
        goto LABEL_79;
      }
      if ( v125 )
        goto LABEL_169;
      if ( v50 == -1073741521 && UnicodeString.Length >= 8u )
      {
        v80 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4];
        if ( !_wcsnicmp(v80, L".bat", 4uLL) || !_wcsnicmp(v80, L".cmd", 4uLL) )
        {
          v128 = 1;
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v74, v72) )
          {
            LOWORD(v81) = MEMORY[0x7FFE026A];
            ProcessInternalW = BasepQueryAppCompat(
                                 0LL,
                                 0LL,
                                 0LL,
                                 v81,
                                 Handle,
                                 Process,
                                 DestinationString.Buffer,
                                 SourceEnvironment,
                                 &v163,
                                 &v189,
                                 &v172,
                                 &v190,
                                 &v171,
                                 &v166,
                                 &v200,
                                 &v155,
                                 &v164,
                                 &v165,
                                 &v178,
                                 &v199,
                                 &v176);
          }
          else
          {
            ProcessInternalW = 1;
          }
          if ( !ProcessInternalW )
            goto LABEL_56;
          v82 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
          v157 = v82;
          if ( !v82 )
            goto LABEL_76;
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v82, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v23 = 3221225487LL;
            goto LABEL_54;
          }
          if ( !EnvironmentVariableW )
          {
            v84 = v157;
            if ( GetEnvironmentVariableW(L"SystemRoot", v157, 0xF3u) - 1 > 0xF1 )
            {
              v23 = 3221225731LL;
LABEL_54:
              BaseSetLastNTError(v23);
LABEL_55:
              ProcessInternalW = 0;
              goto LABEL_56;
            }
            RtlStringCchCatW(v84, 260LL, (char *)L"\\system32\\cmd.exe");
          }
          RtlStringCchCatW(v157, 263LL, (char *)L" /c");
          if ( !(unsigned int)BuildSubSysCommandLine(v173, v157, v85, pszSrc, &v215) )
            goto LABEL_55;
          pszSrc = v215.Buffer;
          DosPathName = 0LL;
          v125 = 1;
          goto LABEL_289;
        }
      }
      if ( (v124 & 0x2000000) != 0 )
        goto LABEL_304;
      v86 = 1;
      v144 = 1;
      if ( v50 != -1073741541 )
      {
        if ( v50 == -1073741521 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v74, v72)
            && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
          {
            goto LABEL_299;
          }
        }
        else if ( (unsigned int)(v50 + 1073741520) <= 1 || v50 == -1073741209 )
        {
          goto LABEL_299;
        }
        v86 = 0;
        v144 = 0;
      }
LABEL_299:
      if ( v86 )
      {
        ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v74, v72)
                ? BasepCheckWinSaferRestrictions(v58, DosPathName, Handle, &v163)
                : 0;
        if ( ExePath < 0 )
          goto LABEL_59;
      }
LABEL_304:
      if ( v50 == -1073741519 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v74, v72) )
          ProcessInternalW = NtVdm64CreateProcessInternalW(
                               v58,
                               DosPathName,
                               pszSrc,
                               v218,
                               v221,
                               a6,
                               v124,
                               SourceEnvironment,
                               v57,
                               v233,
                               v196,
                               0LL);
        else
          ProcessInternalW = 0;
        if ( !ProcessInternalW
          && NtCurrentTeb()->LastErrorValue == 216
          && (unsigned __int8)IsBasepProcessInvalidImagePresent(v88, v87) )
        {
          RaiseInvalid16BitExeError(&UnicodeString);
        }
        goto LABEL_56;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v74, v72) )
        ProcessInternalW = BasepProcessInvalidImage(
                             (unsigned int)v50,
                             v58,
                             DestinationString.Buffer,
                             &DosPathName,
                             &pszSrc,
                             v57,
                             &v124,
                             &a6,
                             &UnicodeString,
                             &v127,
                             &SourceEnvironment,
                             v236,
                             ApiMessage,
                             &v147,
                             &v215,
                             v225,
                             v223,
                             &v133,
                             &v138,
                             &v184,
                             &v153);
      else
        ProcessInternalW = 0;
      if ( !ProcessInternalW )
        goto LABEL_56;
      if ( v153 )
        goto LABEL_467;
      v125 = 1;
LABEL_325:
      v29 = HeapHandle;
    }
    else
    {
      if ( CreateInfo.State == PsCreateFailExeFormat )
      {
        if ( ((CreateInfo.ExeFormat.DllCharacteristics ^ 0x1000) & 0x3000) != 0 )
          goto LABEL_268;
        v31 = 4251;
LABEL_79:
        RtlSetLastWin32Error(v31);
        goto LABEL_55;
      }
      v73 = (unsigned int)(CreateInfo.State - 4);
      if ( CreateInfo.State == PsCreateFailMachineMismatch )
      {
        Response = 6;
        Parameters = (unsigned __int64)&UnicodeString;
        NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
        v31 = 193;
        if ( v198->ImageSubsystemMajorVersion > 3 )
          v31 = 216;
        goto LABEL_79;
      }
      if ( CreateInfo.State != PsCreateFailExeName )
        break;
      FileHandle = CreateInfo.FailSection.FileHandle;
      if ( !Buffer )
      {
        Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
        if ( !Buffer )
        {
          NtClose(FileHandle);
          v76 = 8;
          goto LABEL_256;
        }
      }
      v77 = Buffer;
      v78 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
      v123 = v78;
      NtClose(FileHandle);
      if ( v78 >= 0 && ReturnedLength >= 2 && *v77 )
      {
        v77[260] = 0;
        if ( !(unsigned int)BuildSubSysCommandLine(3LL, v77, v79, pszSrc, &v215) )
          goto LABEL_55;
        pszSrc = v215.Buffer;
        DosPathName = 0LL;
LABEL_289:
        v18 = v130;
        goto LABEL_325;
      }
      v29 = HeapHandle;
      RtlFreeHeap(HeapHandle, 0, Buffer);
      Buffer = 0LL;
      v126 = 1;
      v18 = v130;
    }
  }
  SectionHandle = CreateInfo.SuccessState.SectionHandle;
  Handle = CreateInfo.SuccessState.FileHandle;
  if ( (unsigned int)(v244 - 2) > 1 )
  {
    v31 = 129;
    goto LABEL_79;
  }
  if ( v246 >= 3u && (v246 != 3 || v245 >= 0xAu) )
  {
    v73 = MEMORY[0x7FFE026C];
    if ( (unsigned int)v246 <= MEMORY[0x7FFE026C]
      && (v246 != MEMORY[0x7FFE026C] || (unsigned int)v245 <= MEMORY[0x7FFE0270]) )
    {
      v89 = 1;
      goto LABEL_338;
    }
    goto LABEL_268;
  }
  v89 = 0;
LABEL_338:
  if ( !v89 )
  {
LABEL_268:
    v31 = 193;
    goto LABEL_79;
  }
  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
  {
    ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
    ManifestSize = CreateInfo.SuccessState.ManifestSize;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v73, v245) )
    v92 = BasepCheckWebBladeHashes(Handle);
  else
    v92 = 0;
  if ( v92 == -1073741790 )
  {
    v76 = 1277;
    goto LABEL_256;
  }
  if ( v92 >= 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v91, v90) )
      IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
    else
      IsProcessAllowed = 0;
    v123 = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_352;
    if ( !v127 && (v124 & 0x800) != 0 )
      v124 &= ~0x800u;
    if ( v138 )
    {
      v153 = Process;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v93) )
        ProcessInternalW = BaseUpdateVDMEntry(1LL, &v153, v147, v138);
      else
        ProcessInternalW = 0;
      if ( !ProcessInternalW )
      {
        v153 = 0LL;
        goto LABEL_56;
      }
      v133 |= 2u;
    }
    PebAddressNative = CreateInfo.SuccessState.PebAddressNative;
    v96 = v125;
    if ( !v125 && (v124 & 0x2000000) == 0 )
    {
      ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v93)
              ? BasepCheckWinSaferRestrictions(v58, DosPathName, Handle, &v163)
              : 0;
      if ( ExePath < 0 )
        goto LABEL_59;
    }
    memset_0(v277, 0, 0xB8uLL);
    v97 = v248;
    v98 = (unsigned int)v248 - 332;
    if ( v248 == 332 )
    {
      if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) == 0 )
        goto LABEL_381;
      v99 = MEMORY[0x7FFE026A];
    }
    else
    {
      v98 = (unsigned int)v248 - 452;
      if ( v248 != 452 )
      {
        v98 = (unsigned int)v248 - 14948;
        if ( v248 != 14948 )
        {
          v98 = (unsigned int)v248 - 34404;
          if ( v248 == 34404 )
          {
            v99 = 9;
          }
          else if ( v248 == 43620 )
          {
            v99 = 12;
          }
          else
          {
            DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v248);
            v99 = -1;
          }
          goto LABEL_380;
        }
LABEL_381:
        LOWORD(v131) = 10;
LABEL_382:
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0
          && (!v96 || v184 == 1)
          && (unsigned __int8)IsBasepProcessInvalidImagePresent(v98, v97)
          && !(unsigned int)BasepQueryAppCompat(
                              SectionHandle,
                              v243,
                              (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                              (unsigned __int16)v131,
                              Handle,
                              Process,
                              DestinationString.Buffer,
                              SourceEnvironment,
                              &v163,
                              &v189,
                              &v172,
                              &v190,
                              &v171,
                              &v166,
                              &v200,
                              &v155,
                              &v164,
                              &v165,
                              &v178,
                              &v199,
                              &v176) )
        {
          goto LABEL_55;
        }
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0
          || ((CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags,
               v278 = CreateInfo.SuccessState.CurrentParameterFlags,
               v280 = 0,
               !(unsigned __int8)IsBasepProcessInvalidImagePresent(v98, v97))
            ? (ExePath = 0)
            : (!v140 || *(_BYTE *)v140 ? (v100 = 0LL) : (v100 = *(_QWORD *)(v140 + 24)),
               ExePath = BasepConstructSxsCreateProcessMessage(
                           &UnicodeString,
                           &DestinationString,
                           Handle,
                           Process,
                           SectionHandle,
                           v58,
                           v164,
                           v165,
                           (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                           v166,
                           v190,
                           v171,
                           (v247 >> 9) & 1,
                           v100,
                           PebAddressNative,
                           ManifestAddress,
                           ManifestSize,
                           &CurrentParameterFlags,
                           v277,
                           v252)),
              v123 = ExePath,
              ExePath >= 0) )
        {
          v281[3] = CreateInfo.SuccessState.PebAddressWow64;
          v281[2] = CreateInfo.SuccessState.PebAddressNative;
          v270 = (unsigned __int64)Process;
          v271 = (unsigned __int64)ThreadHandle;
          v272 = _mm_loadu_si128(&v227);
          v282 = v131;
          v273 = v124 & 0xFFFFFFFC;
          if ( v244 == 2 || v127 )
          {
            v270 = (unsigned __int64)Process | 2;
            ModuleHandleA = GetModuleHandleA(0LL);
            v102 = RtlImageNtHeader(ModuleHandleA);
            if ( v102 )
            {
              if ( v102->OptionalHeader.Subsystem == 2 )
                v270 |= 1uLL;
            }
          }
          if ( v58 )
          {
            ExePath = NtQueryInformationToken(v58, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
            v123 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_59;
            if ( TokenInformation != NtCurrentPeb()->SessionId )
              v271 |= 1uLL;
            v58 = v156;
          }
          if ( (BYTE12(v239) & 0x40) != 0 )
            v270 |= 1uLL;
          if ( SBYTE12(v239) < 0 )
            v270 &= ~1uLL;
          v274 = v138;
          if ( v138 )
          {
            v103 = v147;
            if ( v147 )
            {
              ConsoleHost = 0LL;
            }
            else
            {
              ConsoleHost = BasepGetConsoleHost();
              v103 = v147;
            }
            v276 = ConsoleHost;
            v275 = v103;
          }
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
            v271 |= 2uLL;
          ExePath = BasepCsrCaptureSxsMessage((__int64)v277, &CaptureBuffer);
          v123 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_59;
          CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
          PebAddressWow64 = (unsigned int)v269;
          if ( v269 < 0 )
          {
            BaseSetLastNTError((unsigned int)v269);
            ExitStatus = v269;
            goto LABEL_55;
          }
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
          {
            CurrentParameterFlags = v278;
            if ( v278 != CreateInfo.SuccessState.CurrentParameterFlags )
            {
              IsProcessAllowed = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&CreateInfo);
              v123 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
              {
LABEL_352:
                BaseSetLastNTError((unsigned int)IsProcessAllowed);
                goto LABEL_257;
              }
            }
          }
          if ( !v128 && (v154 & 2) == 0 && !v160 )
          {
            v150 |= 1u;
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v105) )
            {
              v107 = BaseCheckElevation(
                       Process,
                       Handle,
                       DestinationString.Buffer,
                       &v150,
                       v200,
                       v279,
                       v281,
                       v155,
                       v58,
                       0LL,
                       0LL);
              v123 = v107;
            }
            else
            {
              v107 = 0;
              v123 = 0;
            }
            if ( v107 < 0 )
            {
              if ( v107 == -1073740756
                && (v154 & 1) == 0
                && (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v105) )
              {
                BaseWriteErrorElevationRequiredEvent();
              }
              v108 = (unsigned int)v107;
              goto LABEL_437;
            }
          }
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
          {
            if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v105) )
            {
              LOWORD(v119) = v131;
              BasepGetAppCompatData(
                Handle,
                DestinationString.Buffer,
                v163.Buffer,
                &v150,
                v200,
                v279,
                &v280,
                v281,
                v155,
                v243,
                (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                v119,
                v178,
                v199,
                v176,
                &v189,
                &v172,
                &v191,
                &NumberOfBytesToWrite);
            }
            if ( v191 )
            {
              BaseAddress = 0LL;
              RegionSize = (unsigned int)NumberOfBytesToWrite;
              IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
              v123 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_352;
              IsProcessAllowed = NtWriteVirtualMemory(
                                   Process,
                                   BaseAddress,
                                   v191,
                                   (unsigned int)NumberOfBytesToWrite,
                                   0LL);
              v123 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_352;
              IsProcessAllowed = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
              v123 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_352;
              PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
              if ( CreateInfo.SuccessState.PebAddressWow64 )
              {
                v208 = (int)BaseAddress;
                IsProcessAllowed = NtWriteVirtualMemory(
                                     Process,
                                     (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                     &v208,
                                     4uLL,
                                     0LL);
                v123 = IsProcessAllowed;
              }
              if ( IsProcessAllowed < 0 )
                goto LABEL_352;
            }
          }
          if ( !v128 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
          {
            IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v105)
                             ? BaseElevationPostProcessing(v150, (unsigned __int16)v131, Process)
                             : 0;
            v123 = IsProcessAllowed;
            if ( IsProcessAllowed < 0 )
            {
LABEL_454:
              ExitStatus = IsProcessAllowed;
              goto LABEL_352;
            }
          }
          if ( v140 )
          {
            if ( v149 )
            {
              v192 = 0;
              IsProcessAllowed = CompleteAppExecutionAliasProcessCreation(Process, ThreadHandle, &v192);
              v123 = IsProcessAllowed;
              if ( IsProcessAllowed < 0 )
                goto LABEL_454;
              if ( (v192 & 1) != 0 )
                v124 |= 4u;
            }
            IsProcessAllowed = BasepPostSuccessAppXExtension(Process, v140);
            v123 = IsProcessAllowed;
            if ( IsProcessAllowed < 0 )
              goto LABEL_454;
            if ( *(_QWORD *)(v140 + 80) )
            {
              IsProcessAllowed = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&CreateInfo);
              v123 = IsProcessAllowed;
            }
            if ( IsProcessAllowed < 0 )
              goto LABEL_454;
          }
          if ( (v124 & 4) != 0 || (v109 = NtResumeThread(ThreadHandle, 0LL), v107 = v109, v123 = v109, v109 >= 0) )
          {
LABEL_467:
            ProcessInternalW = 1;
            v110 = v133;
            if ( v133 )
            {
              v110 = v133 | 8;
              v133 |= 8u;
            }
            v111 = v196;
            if ( v153 )
            {
              if ( v138 == 32 )
              {
                *v196 = (unsigned __int64)v153 | 2;
                if ( (v110 & 4) != 0 )
                  v227 = 0LL;
              }
              else
              {
                *v196 = (unsigned __int64)v153 | 1;
              }
              if ( Process )
                NtClose(Process);
            }
            else
            {
              *v196 = Process;
            }
            v111[1] = ThreadHandle;
            *((_DWORD *)v111 + 4) = v227.m128i_i32[0];
            *((_DWORD *)v111 + 5) = v227.m128i_i32[2];
            Process = 0LL;
            ThreadHandle = 0LL;
            v24 = HeapHandle;
            goto LABEL_478;
          }
          v108 = (unsigned int)v109;
LABEL_437:
          BaseSetLastNTError(v108);
          ExitStatus = v107;
          goto LABEL_257;
        }
LABEL_59:
        v23 = (unsigned int)ExePath;
        goto LABEL_54;
      }
      v99 = 5;
    }
LABEL_380:
    LOWORD(v131) = v99;
    goto LABEL_382;
  }
  v76 = 1278;
LABEL_256:
  RtlSetLastWin32Error(v76);
LABEL_257:
  ProcessInternalW = 0;
LABEL_56:
  v24 = HeapHandle;
LABEL_478:
  if ( Buffer )
    RtlFreeHeap(v24, 0, Buffer);
  if ( v188 )
    RtlFreeHeap(v24, 0, v188);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v138 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v113, v112) )
    BasepReleaseSxsCreateProcessUtilityStruct(v252);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v149 )
  {
    FreeAppExecutionAliasInfoWithLicenseRundown(v149, ProcessInternalW == 0);
    v149 = 0LL;
  }
  if ( v140 )
  {
    BasepReleaseAppXContext();
    v140 = 0LL;
  }
  if ( v159 )
    NtClose(v159);
  if ( v152 )
    RtlDestroyEnvironment(v152);
  if ( v168 )
    RtlFreeHeap(v24, 0, v168);
  if ( P )
    RtlFreeHeap(v24, 0, P);
  if ( v157 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v157);
  if ( lpBuffer )
    RtlFreeHeap(v24, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( SectionHandle )
    NtClose(SectionHandle);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v114 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v114, v112) )
    BasepFreeAppCompatData(v191, v190, v189);
  RtlFreeUnicodeString(&v215);
  if ( (v226 || v224) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v115) )
    BaseDestroyVDMEnvironment(v225, v223);
  if ( v133 && (v133 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v116, v115) )
      BaseUpdateVDMEntry(0LL, &v147, v133, v138);
    if ( v153 )
      NtClose(v153);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
    CsrFreeCaptureBuffer(CaptureBuffer);
  return ProcessInternalW;
}
