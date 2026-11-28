/*
 * XREFs of CreateProcessInternalW @ 0x18003D060
 * Callers:
 *     CreateProcessAsUserW @ 0x18003C810 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x18003C980 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x18003CA80 (CreateProcessInternalA.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x18001C580 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x18001CB20 (BaseFormatObjectAttributes.c)
 *     GetFileAttributesW @ 0x18001E2D0 (GetFileAttributesW.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002EB24 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BuildSubSysCommandLine @ 0x18003C1F0 (BuildSubSysCommandLine.c)
 *     StringCbCopyW @ 0x18003C390 (StringCbCopyW.c)
 *     BasepCreateLowBox @ 0x18003C414 (BasepCreateLowBox.c)
 *     BasepUpdateProcessParametersField @ 0x18003C774 (BasepUpdateProcessParametersField.c)
 *     GetModuleHandleA @ 0x18003C880 (GetModuleHandleA.c)
 *     BasepCreateProcessParameters @ 0x18003FD18 (BasepCreateProcessParameters.c)
 *     IsProcessInJob @ 0x180040190 (IsProcessInJob.c)
 *     GetFullPathNameW @ 0x1800401F0 (GetFullPathNameW.c)
 *     BasepAdjustApplicationPath @ 0x180040224 (BasepAdjustApplicationPath.c)
 *     BasepCsrCaptureSxsMessage @ 0x180040294 (BasepCsrCaptureSxsMessage.c)
 *     SearchPathW @ 0x180040320 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x1800404D4 (BasepConvertWin32AttributeList.c)
 *     StringCbCatW @ 0x1800735A4 (StringCbCatW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180079E68 (DbgPrint_0.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18007C9E4 (IsBasepProcessInvalidImagePresent.c)
 *     _local_unwind_1 @ 0x18007D13C (_local_unwind_1.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800AFA84 (BasepIsRealtimeAllowed.c)
 *     BasepGetConsoleHost @ 0x1800C5C8C (BasepGetConsoleHost.c)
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
  HANDLE ThreadDebugObject; // r12
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  ULONG v18; // r15d
  NTSTATUS v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  NTSTATUS v23; // ecx
  PVOID v24; // rsi
  _DWORD *v25; // rbx
  int IsProcessAllowed; // eax
  __int64 v27; // rcx
  const WCHAR *v28; // rbx
  DWORD FullPathNameW; // eax
  ULONG v30; // ecx
  unsigned int v31; // ecx
  HANDLE v32; // rdx
  PVOID v33; // rbx
  unsigned int v34; // r12d
  HANDLE v35; // r14
  __int64 v36; // rdx
  PVOID v37; // rbx
  PWSTR v38; // rcx
  int ExePath; // eax
  NTSTATUS v40; // ecx
  void *v41; // rax
  __int64 v42; // rax
  const WCHAR *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  WCHAR *v46; // rax
  DWORD FileAttributesW; // eax
  ULONG v48; // ecx
  unsigned int v49; // r12d
  __int64 v50; // rax
  _WORD *v51; // rax
  __int64 v52; // rax
  char v53; // r12
  char v54; // r13
  ULONG LastErrorValue; // r14d
  const WCHAR *v56; // rax
  STRSAFE_LPCWSTR v57; // rcx
  STRSAFE_LPCWSTR v58; // rbx
  char v59; // r15
  DWORD v60; // eax
  NTSTATUS v61; // ecx
  DWORD v62; // eax
  STRSAFE_LPCWSTR v63; // rax
  __int64 v64; // r14
  SIZE_T v65; // r14
  PVOID Heap; // rax
  wchar_t *v67; // r13
  wchar_t *v68; // rbx
  RTL_PATH_TYPE v69; // eax
  const WCHAR *v70; // rcx
  LPCWSTR v71; // r13
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  NTSTATUS v73; // ebx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rcx
  HANDLE FileHandle; // r15
  const WCHAR *v78; // r14
  NTSTATUS v79; // ebx
  __int64 v80; // r8
  const wchar_t *v81; // r14
  __int64 v82; // r9
  WCHAR *v83; // rax
  DWORD EnvironmentVariableW; // eax
  unsigned __int16 *v85; // rbx
  __int64 v86; // r8
  char v87; // r14
  char v88; // al
  HANDLE v89; // r12
  __int64 v90; // rdx
  __int64 v91; // rcx
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  int v95; // eax
  __int64 v96; // rdx
  __int64 v97; // rcx
  char v98; // r15
  char v99; // al
  HANDLE v100; // r12
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int16 v103; // ax
  __int64 v104; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v106; // rax
  HANDLE v107; // r15
  unsigned int v108; // eax
  __int64 ConsoleHost; // rcx
  __int64 v110; // rdx
  __int64 v111; // r9
  __int64 PebAddressWow64; // rcx
  NTSTATUS updated; // eax
  NTSTATUS v114; // ebx
  NTSTATUS v115; // ecx
  __int64 v116; // r9
  NTSTATUS v117; // eax
  char v118; // al
  _QWORD *v119; // rbx
  __int64 v120; // rdx
  __int64 v121; // rcx
  HANDLE v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v126; // [rsp+0h] [rbp-A68h] BYREF
  __int64 v127; // [rsp+58h] [rbp-A10h]
  __int64 v128; // [rsp+60h] [rbp-A08h]
  unsigned int ProcessInternalW; // [rsp+B0h] [rbp-9B8h]
  char v130; // [rsp+B4h] [rbp-9B4h] BYREF
  PVOID HeapHandle; // [rsp+B8h] [rbp-9B0h]
  int v132; // [rsp+C0h] [rbp-9A8h]
  int v133; // [rsp+C8h] [rbp-9A0h] BYREF
  char v134; // [rsp+D0h] [rbp-998h]
  unsigned int v135; // [rsp+D4h] [rbp-994h]
  char v136; // [rsp+D8h] [rbp-990h]
  char v137; // [rsp+D9h] [rbp-98Fh]
  char v138[6]; // [rsp+DAh] [rbp-98Eh] BYREF
  HANDLE Process; // [rsp+E0h] [rbp-988h] BYREF
  unsigned int v140; // [rsp+E8h] [rbp-980h] BYREF
  unsigned int v141; // [rsp+ECh] [rbp-97Ch] BYREF
  char v142; // [rsp+F0h] [rbp-978h]
  char v143; // [rsp+F1h] [rbp-977h] BYREF
  wchar_t v144; // [rsp+F4h] [rbp-974h]
  char v145; // [rsp+F8h] [rbp-970h]
  char v146; // [rsp+F9h] [rbp-96Fh]
  unsigned int v147; // [rsp+FCh] [rbp-96Ch] BYREF
  PCWSTR DosPathName; // [rsp+100h] [rbp-968h] BYREF
  char v149; // [rsp+108h] [rbp-960h]
  BOOL Result; // [rsp+10Ch] [rbp-95Ch] BYREF
  char v151; // [rsp+110h] [rbp-958h]
  PVOID SourceEnvironment; // [rsp+118h] [rbp-950h] BYREF
  NTSTATUS ExitStatus; // [rsp+120h] [rbp-948h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+128h] [rbp-940h] BYREF
  HANDLE Handle; // [rsp+130h] [rbp-938h]
  __int64 v156; // [rsp+138h] [rbp-930h] BYREF
  unsigned int v157; // [rsp+140h] [rbp-928h] BYREF
  BOOL v158; // [rsp+144h] [rbp-924h]
  HANDLE ThreadHandle; // [rsp+148h] [rbp-920h] BYREF
  unsigned int v160; // [rsp+150h] [rbp-918h] BYREF
  HANDLE TokenHandle; // [rsp+158h] [rbp-910h]
  STRSAFE_LPCWSTR v162; // [rsp+160h] [rbp-908h]
  PWSTR v163; // [rsp+168h] [rbp-900h] BYREF
  HANDLE PebAddressNative; // [rsp+170h] [rbp-8F8h]
  LPCWSTR lpFileName; // [rsp+178h] [rbp-8F0h]
  HANDLE v166; // [rsp+180h] [rbp-8E8h] BYREF
  int v167; // [rsp+188h] [rbp-8E0h] BYREF
  int v168; // [rsp+18Ch] [rbp-8DCh] BYREF
  __int64 v169; // [rsp+190h] [rbp-8D8h] BYREF
  HANDLE v170; // [rsp+198h] [rbp-8D0h] BYREF
  PVOID P; // [rsp+1A0h] [rbp-8C8h]
  _UNICODE_STRING UnicodeString; // [rsp+1A8h] [rbp-8C0h] BYREF
  LPWSTR v173; // [rsp+1B8h] [rbp-8B0h]
  _UNICODE_STRING DestinationString; // [rsp+1C0h] [rbp-8A8h] BYREF
  int v175; // [rsp+1D0h] [rbp-898h] BYREF
  SIZE_T NumberOfBytesToWrite; // [rsp+1D4h] [rbp-894h] BYREF
  void *v177; // [rsp+1E0h] [rbp-888h]
  int v178; // [rsp+1E8h] [rbp-880h] BYREF
  PVOID Buffer; // [rsp+1F0h] [rbp-878h]
  int v180; // [rsp+1F8h] [rbp-870h]
  PVOID v181; // [rsp+200h] [rbp-868h]
  int v182; // [rsp+208h] [rbp-860h] BYREF
  LPWSTR lpBuffer; // [rsp+210h] [rbp-858h]
  int v184; // [rsp+218h] [rbp-850h] BYREF
  __int64 v185; // [rsp+21Ch] [rbp-84Ch] BYREF
  int v186; // [rsp+224h] [rbp-844h] BYREF
  int v187; // [rsp+228h] [rbp-840h] BYREF
  HANDLE ProcessHandle; // [rsp+230h] [rbp-838h] BYREF
  PWSTR Path[2]; // [rsp+238h] [rbp-830h] BYREF
  __int64 v190; // [rsp+248h] [rbp-820h] BYREF
  PVOID v191; // [rsp+250h] [rbp-818h]
  int v192; // [rsp+258h] [rbp-810h] BYREF
  PVOID v193; // [rsp+260h] [rbp-808h] BYREF
  HANDLE SectionHandle; // [rsp+268h] [rbp-800h]
  STRSAFE_LPCWSTR v195; // [rsp+270h] [rbp-7F8h]
  __int64 v196; // [rsp+278h] [rbp-7F0h] BYREF
  ULONG ManifestSize; // [rsp+280h] [rbp-7E8h]
  unsigned int v198; // [rsp+284h] [rbp-7E4h]
  _UNICODE_STRING FileName; // [rsp+290h] [rbp-7D8h] BYREF
  _DWORD v200[2]; // [rsp+2A0h] [rbp-7C8h] BYREF
  _QWORD *v201; // [rsp+2A8h] [rbp-7C0h]
  __int64 v202; // [rsp+2B0h] [rbp-7B8h] BYREF
  __int64 v203; // [rsp+2B8h] [rbp-7B0h] BYREF
  struct _PEB *v204; // [rsp+2C0h] [rbp-7A8h]
  PVOID BaseAddress; // [rsp+2C8h] [rbp-7A0h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+2D0h] [rbp-798h] BYREF
  PVOID Environment; // [rsp+2D8h] [rbp-790h] BYREF
  int v208; // [rsp+2E0h] [rbp-788h] BYREF
  HANDLE DebugObject; // [rsp+2E8h] [rbp-780h]
  RTL_PATH_TYPE PathType; // [rsp+2F0h] [rbp-778h] BYREF
  ULONG ReturnLength; // [rsp+2F4h] [rbp-774h] BYREF
  int TokenInformation; // [rsp+2F8h] [rbp-770h] BYREF
  ULONG ReturnedLength; // [rsp+2FCh] [rbp-76Ch] BYREF
  WCHAR *v214; // [rsp+300h] [rbp-768h] BYREF
  ULONG Response; // [rsp+308h] [rbp-760h] BYREF
  ULONG v216; // [rsp+30Ch] [rbp-75Ch]
  _UNICODE_STRING v217; // [rsp+310h] [rbp-758h] BYREF
  int v218[4]; // [rsp+320h] [rbp-748h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+330h] [rbp-738h] BYREF
  __int64 v220; // [rsp+390h] [rbp-6D8h]
  _UNICODE_STRING DynamicString; // [rsp+3A0h] [rbp-6C8h] BYREF
  char v222[8]; // [rsp+3B0h] [rbp-6B8h] BYREF
  __int64 v223; // [rsp+3B8h] [rbp-6B0h]
  __int64 v224; // [rsp+3C0h] [rbp-6A8h] BYREF
  __int64 v225; // [rsp+3C8h] [rbp-6A0h]
  void *v226; // [rsp+3D0h] [rbp-698h]
  ULONGLONG ManifestAddress; // [rsp+3D8h] [rbp-690h]
  char v228[8]; // [rsp+3E0h] [rbp-688h] BYREF
  __int64 v229; // [rsp+3E8h] [rbp-680h]
  __m128i v230; // [rsp+3F0h] [rbp-678h] BYREF
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+400h] [rbp-668h] BYREF
  ULONG_PTR RegionSize; // [rsp+408h] [rbp-660h] BYREF
  PVOID v233; // [rsp+410h] [rbp-658h]
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+418h] [rbp-650h] BYREF
  LPWSTR FilePart; // [rsp+420h] [rbp-648h] BYREF
  __int64 v236; // [rsp+428h] [rbp-640h]
  __int64 v237[2]; // [rsp+430h] [rbp-638h] BYREF
  __int128 v238; // [rsp+440h] [rbp-628h]
  __int128 v239; // [rsp+450h] [rbp-618h]
  __int128 v240; // [rsp+460h] [rbp-608h]
  __int128 v241; // [rsp+470h] [rbp-5F8h]
  __int128 v242; // [rsp+480h] [rbp-5E8h]
  __int64 v243; // [rsp+490h] [rbp-5D8h]
  _BYTE v244[32]; // [rsp+4A0h] [rbp-5C8h] BYREF
  int v245; // [rsp+4C0h] [rbp-5A8h]
  unsigned __int16 v246; // [rsp+4C4h] [rbp-5A4h]
  unsigned __int16 v247; // [rsp+4C6h] [rbp-5A2h]
  unsigned __int16 v248; // [rsp+4CEh] [rbp-59Ah]
  unsigned __int16 v249; // [rsp+4D0h] [rbp-598h]
  unsigned __int64 Parameters; // [rsp+4E0h] [rbp-588h] BYREF
  __int64 v251; // [rsp+4F0h] [rbp-578h] BYREF
  __int64 *v252; // [rsp+4F8h] [rbp-570h]
  _BYTE v253[96]; // [rsp+500h] [rbp-568h] BYREF
  char v254[48]; // [rsp+560h] [rbp-508h] BYREF
  char v255[48]; // [rsp+590h] [rbp-4D8h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+5C0h] [rbp-4A8h] BYREF
  __int64 v257; // [rsp+5E8h] [rbp-480h]
  __int64 v258; // [rsp+5F0h] [rbp-478h]
  __m128i *v259; // [rsp+5F8h] [rbp-470h]
  __int64 v260; // [rsp+600h] [rbp-468h]
  __int64 v261; // [rsp+608h] [rbp-460h]
  __int64 v262; // [rsp+610h] [rbp-458h]
  _BYTE *v263; // [rsp+618h] [rbp-450h]
  __int64 v264; // [rsp+620h] [rbp-448h]
  __int64 v265; // [rsp+628h] [rbp-440h]
  __int64 v266; // [rsp+630h] [rbp-438h]
  HANDLE v267; // [rsp+638h] [rbp-430h]
  __int64 v268; // [rsp+640h] [rbp-428h]
  _BYTE ApiMessage[52]; // [rsp+870h] [rbp-1F8h] BYREF
  NTSTATUS v270; // [rsp+8A4h] [rbp-1C4h]
  unsigned __int64 v271; // [rsp+8B0h] [rbp-1B8h] BYREF
  unsigned __int64 v272; // [rsp+8B8h] [rbp-1B0h]
  __m128i v273; // [rsp+8C0h] [rbp-1A8h]
  unsigned int v274; // [rsp+8D0h] [rbp-198h]
  unsigned int v275; // [rsp+8D4h] [rbp-194h]
  unsigned int v276; // [rsp+8D8h] [rbp-190h]
  __int64 v277; // [rsp+8E0h] [rbp-188h]
  _BYTE v278[4]; // [rsp+8E8h] [rbp-180h] BYREF
  ULONG CurrentParameterFlags; // [rsp+8ECh] [rbp-17Ch]
  _BYTE v280[12]; // [rsp+980h] [rbp-E8h] BYREF
  __int16 v281; // [rsp+98Ch] [rbp-DCh] BYREF
  _QWORD v282[4]; // [rsp+990h] [rbp-D8h] BYREF
  __int16 v283; // [rsp+9B0h] [rbp-B8h]

  v252 = &v126;
  v225 = a4;
  v177 = a1;
  DosPathName = a2;
  pszSrc = a3;
  v220 = a5;
  v133 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v11 = a10;
  v236 = a10;
  v12 = a11;
  v201 = a11;
  v162 = 0LL;
  v144 = 0;
  v157 = 0;
  v141 = 0;
  v147 = 0;
  Environment = 0LL;
  v191 = 0LL;
  Path[0] = 0LL;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v178 = 0;
  if ( !a2 && !a3 )
  {
    v13 = -1073741776;
LABEL_499:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v13 = -1073741811;
    goto LABEL_499;
  }
  v166 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  ThreadDebugObject = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v192 = 0;
  lpBuffer = 0LL;
  FilePart = 0LL;
  v173 = 0LL;
  v217.Buffer = 0LL;
  v138[0] = 0;
  v137 = 0;
  v134 = 0;
  v136 = 0;
  ProcessHandle = 0LL;
  v181 = 0LL;
  v193 = 0LL;
  NumberOfBytesToWrite = 0LL;
  v190 = 0LL;
  v187 = 0;
  v196 = 0LL;
  v160 = 0;
  v182 = 0;
  v203 = 0LL;
  v168 = 0;
  v202 = 0LL;
  v184 = 0;
  ExitStatus = 0;
  v158 = 0;
  v167 = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v229 = 0LL;
  v223 = 0LL;
  v224 = 0LL;
  memset_0(v253, 0, 0x58uLL);
  v204 = NtCurrentPeb();
  HeapHandle = v204->ProcessHeap;
  Path[1] = (PWSTR)HeapHandle;
  *(_DWORD *)&DestinationString.Length = 0;
  DestinationString.Buffer = 0LL;
  v163 = 0LL;
  v170 = 0LL;
  v169 = 0LL;
  v156 = 0LL;
  v146 = 0;
  v143 = 0;
  v15 = v133;
  if ( (v133 & 0x18) == 0x18 )
  {
LABEL_7:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v16 = 2048LL;
  if ( (v133 & 0x800) != 0 )
  {
    if ( (v133 & 0x1000) != 0 )
      goto LABEL_7;
  }
  else if ( (v133 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2392) )
  {
    v15 = v133 | 0x800;
    v133 |= 0x800u;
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
      LOBYTE(v16) = v177 != 0LL;
      v130 = (BasepIsRealtimeAllowed(0LL, v16) != 0) + 3;
      v15 = v133;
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
  v133 = v17;
  v18 = v158;
  if ( (v17 & 0x40000) != 0 )
    v18 = 64;
  if ( (v17 & 0x1000000) != 0 )
    v18 |= 1u;
  if ( (v17 & 0x10000) != 0 )
    v18 |= 0x100u;
  if ( (v17 & 4) == 0 )
    v18 |= 0x200u;
  if ( (v17 & 3) != 0 )
  {
    v19 = DbgUiConnectToDbg();
    if ( v19 < 0 )
    {
      v13 = v19;
      goto LABEL_499;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    v17 = v133;
    if ( (v133 & 2) != 0 )
      v18 |= 2u;
  }
  AttributeList.Attributes[0].Attribute = 131077LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v257 = 65539LL;
  v258 = 16LL;
  v260 = 0LL;
  v259 = &v230;
  v261 = 6LL;
  v262 = 64LL;
  v264 = 0LL;
  v263 = v244;
  v140 = 3;
  if ( ThreadDebugObject )
  {
    v265 = 393217LL;
    v266 = 8LL;
    v268 = 0LL;
    v267 = ThreadDebugObject;
    v140 = 4;
  }
  if ( v130 )
  {
    v20 = v140;
    AttributeList.Attributes[v20].Attribute = 131080LL;
    AttributeList.Attributes[v20].Size = 1LL;
    AttributeList.Attributes[v20].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v20 * 32) = (ULONG_PTR)&v130;
    ++v140;
    v17 = v133;
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v208 = 1;
    v21 = v140;
    AttributeList.Attributes[v21].Attribute = 131081LL;
    AttributeList.Attributes[v21].Size = 4LL;
    AttributeList.Attributes[v21].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v21 * 32) = (ULONG_PTR)&v208;
    ++v140;
    v17 = v133;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v12[2] = 0LL;
  if ( SourceEnvironment && (v17 & 0x400) == 0 )
  {
    v22 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v132 = v22;
    if ( v22 < 0 )
    {
      BaseSetLastNTError(v22);
      local_unwind_1(v252, &loc_18003FCEA);
    }
    SourceEnvironment = Environment;
    v17 = v133 | 0x400;
    v133 |= 0x400u;
  }
  *(_OWORD *)v237 = *(_OWORD *)v11;
  v238 = *(_OWORD *)(v11 + 16);
  v239 = *(_OWORD *)(v11 + 32);
  v240 = *(_OWORD *)(v11 + 48);
  v241 = *(_OWORD *)(v11 + 64);
  v242 = *(_OWORD *)(v11 + 80);
  v243 = *(_QWORD *)(v11 + 96);
  if ( (v17 & 0x80000) != 0 )
  {
    if ( LODWORD(v237[0]) != 112 )
    {
LABEL_53:
      v23 = -1073741811;
LABEL_54:
      BaseSetLastNTError(v23);
      goto LABEL_55;
    }
    v25 = *(_DWORD **)(v11 + 104);
    if ( v25 )
    {
      IsProcessAllowed = BasepConvertWin32AttributeList(
                           (int)v25,
                           0,
                           (int)&v167,
                           (int)&DestinationString,
                           (__int64)&v169,
                           (__int64)&v143,
                           (__int64)&ProcessHandle,
                           (__int64)&v224,
                           (__int64)&v251,
                           (__int64)&v202,
                           (__int64)&AttributeList,
                           (__int64)&v140,
                           v128);
      v132 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
      {
LABEL_59:
        v23 = IsProcessAllowed;
        goto LABEL_54;
      }
      if ( (*v25 & 0x100) != 0 && (v169 || ProcessHandle) )
        goto LABEL_53;
      if ( (v167 & 4) != 0 )
      {
        v18 |= 0x400u;
        v158 = v18;
      }
      LOWORD(v17) = v133;
    }
  }
  if ( (v17 & 0x800) == 0 )
  {
    v27 = -1LL;
    if ( ProcessHandle )
      v27 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v27, 0LL, &Result) && Result )
      v133 = v133 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v240) & 0x100) != 0 && (WORD6(v240) & 0x600) != 0 )
    HIDWORD(v240) &= ~0x100u;
  v28 = lpFileName;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(HeapHandle, 0, 0x206uLL);
    if ( !lpBuffer )
    {
      v23 = -1073741801;
      goto LABEL_54;
    }
    FullPathNameW = GetFullPathNameW(v28, 0x103u, lpBuffer, &FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      v30 = 267;
      goto LABEL_80;
    }
    if ( !FullPathNameW )
      goto LABEL_55;
    lpFileName = lpBuffer;
  }
  IsProcessAllowed = BaseFormatObjectAttributes((__int64)v254, v225, 0LL, &ProcessObjectAttributes);
  v132 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_59;
  IsProcessAllowed = BaseFormatObjectAttributes((__int64)v255, v220, 0LL, &ThreadObjectAttributes);
  v132 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_59;
  v31 = v140;
  v198 = v140;
  v32 = v177;
  v226 = v177;
  v233 = SourceEnvironment;
LABEL_86:
  v135 = v31;
  PebAddressNative = v32;
LABEL_87:
  v33 = HeapHandle;
  while ( 1 )
  {
    v34 = v31;
    v140 = v31;
    if ( !a6 || (HIDWORD(v185) = 1, v143) )
      HIDWORD(v185) = 0;
    v35 = v32;
    TokenHandle = v32;
    v177 = v32;
    SourceEnvironment = v233;
    if ( P )
    {
      RtlFreeHeap(v33, 0, P);
      P = 0LL;
    }
    if ( v191 )
    {
      RtlFreeHeap(v33, 0, v191);
      v191 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    v37 = HeapHandle;
    if ( v181 )
    {
      RtlFreeHeap(HeapHandle, 0, v181);
      v181 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v170 )
    {
      NtClose(v170);
      v170 = 0LL;
    }
    v38 = v163;
    if ( v163 )
    {
      RtlDestroyEnvironment(v163);
      v163 = 0LL;
    }
    if ( v146 || ProcessHandle || !DestinationString.Length && (v204->BitField & 0x10) == 0 )
      goto LABEL_126;
    v146 = 1;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v38, v36) )
      ExePath = BasepAppXExtension(PebAddressNative, &DestinationString, v169, SourceEnvironment, &v156, &v163);
    else
      ExePath = -1073741823;
    v132 = ExePath;
    if ( ExePath < 0 )
    {
      v156 = 0LL;
      v163 = 0LL;
      goto LABEL_112;
    }
    v41 = SourceEnvironment;
    if ( v163 )
      v41 = v163;
    SourceEnvironment = v41;
    if ( !v156 )
    {
      *(_DWORD *)&DestinationString.Length = 0;
      DestinationString.Buffer = 0LL;
LABEL_126:
      v43 = lpFileName;
      goto LABEL_127;
    }
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v156 + 32));
    v42 = v169;
    if ( *(_QWORD *)(v156 + 8) )
      v42 = *(_QWORD *)(v156 + 8);
    v169 = v42;
    if ( !*(_QWORD *)(v156 + 24) )
      goto LABEL_126;
    if ( lpBuffer )
    {
      RtlFreeHeap(v37, 0, lpBuffer);
      lpBuffer = 0LL;
    }
    v43 = *(const WCHAR **)(v156 + 24);
    lpFileName = v43;
LABEL_127:
    if ( v169 )
    {
      ExePath = BasepCreateLowBox(PebAddressNative, v169, &v170);
      v132 = ExePath;
      if ( ExePath < 0
        || ((v214 = 0LL, !(unsigned __int8)IsBasepProcessInvalidImagePresent(v45, v44))
          ? (ExePath = 0)
          : (ExePath = BasepAppContainerEnvironmentExtension(*(_QWORD *)v169, SourceEnvironment, &v214)),
            v132 = ExePath,
            ExePath < 0) )
      {
        v170 = 0LL;
        goto LABEL_112;
      }
      if ( v170 )
        v35 = v170;
      TokenHandle = v35;
      v177 = v35;
      v46 = v214;
      if ( v214 )
      {
        if ( v163 )
        {
          RtlDestroyEnvironment(v163);
          v46 = v214;
        }
        v163 = v46;
        SourceEnvironment = v46;
      }
    }
    if ( v43 )
    {
      FileAttributesW = GetFileAttributesW(v43);
      if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
      {
        v48 = 267;
LABEL_144:
        RtlSetLastWin32Error(v48);
        goto LABEL_114;
      }
    }
    if ( v35 )
    {
      v49 = v135;
      v50 = v135;
      AttributeList.Attributes[v50].Attribute = 393218LL;
      AttributeList.Attributes[v50].Size = 8LL;
      AttributeList.Attributes[v50].ReturnLength = 0LL;
      AttributeList.Attributes[v50].Value = (ULONG_PTR)v35;
      v34 = v49 + 1;
      v140 = v34;
    }
    v186 = 0;
    v175 = 0;
    if ( a6 )
      v18 |= 4u;
    else
      v18 &= ~4u;
    v158 = v18;
    Result = v18;
    memset_0(&CreateInfo, 0, sizeof(CreateInfo));
    CreateInfo.Size = 88LL;
    if ( !v156 || (v51 = *(_WORD **)(v156 + 32)) == 0LL || !*v51 )
      *(_BYTE *)&CreateInfo.InitState.1 |= 2u;
    if ( !v147 && !HIDWORD(v185) && (WORD6(v240) & 0x100) == 0 && !ProcessHandle && (v133 & 0x8000018) == 0 )
    {
      v200[1] = 3;
      v200[0] = v200[0] & 0xFFFFFFE0 | 1;
      v52 = v34;
      AttributeList.Attributes[v52].Attribute = 131082LL;
      AttributeList.Attributes[v52].Size = 8LL;
      AttributeList.Attributes[v52].ReturnLength = 0LL;
      AttributeList.Attributes[v52].Value = (ULONG_PTR)v200;
      v140 = v34 + 1;
    }
    if ( (v133 & 3) == 0 || v204->ReadImageFileExecOptions )
    {
      if ( v136 )
      {
        v136 = 0;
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
    if ( !(_QWORD)v238 )
      *(_QWORD *)&v238 = v204->ProcessParameters->DesktopInfo.Buffer;
    v53 = 0;
    v151 = 0;
    v54 = 0;
    v142 = 0;
    v180 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_169:
        v40 = -1073741801;
        goto LABEL_113;
      }
      LastErrorValue = 0;
      v216 = 0;
      v56 = pszSrc;
      DosPathName = pszSrc;
      v57 = pszSrc;
      v162 = pszSrc;
      v58 = pszSrc;
      v195 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v59 = 0;
        v145 = 0;
        v58 = pszSrc + 1;
        v195 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v58 )
            goto LABEL_184;
          if ( *v58 == 34 )
            break;
          v195 = ++v58;
          v57 = v58;
          v162 = v58;
        }
        v162 = v58;
        v180 = 0;
LABEL_183:
        v57 = v58;
        goto LABEL_184;
      }
      v59 = 1;
      v145 = 1;
      while ( 2 )
      {
        DosPathName = v56;
        while ( *v58 )
        {
          if ( *v58 == 32 || *v58 == 9 )
          {
            v162 = v58;
            goto LABEL_183;
          }
          v195 = ++v58;
          v57 = v58;
          v162 = v58;
        }
LABEL_184:
        v144 = *v57;
        *v57 = 0;
        if ( Path[0] )
        {
          RtlReleasePath(Path[0]);
          Path[0] = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, Path);
        v132 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_112;
        v60 = SearchPathW(Path[0], DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v60;
        if ( v60 )
        {
          if ( v60 >= 0x104 )
          {
            v61 = -1073741562;
            goto LABEL_190;
          }
          v62 = GetFileAttributesW((LPCWSTR)P);
          if ( v62 != -1 )
          {
            if ( (v62 & 0x10) == 0 )
            {
              *v162 = v144;
              DosPathName = (PCWSTR)P;
              v63 = pszSrc;
              v18 = Result;
              goto LABEL_204;
            }
            v61 = -1073741638;
LABEL_190:
            BaseSetLastNTError(v61);
          }
        }
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v216 = LastErrorValue;
          Result = v158;
          v135 = v198;
          PebAddressNative = v226;
          v54 = v142;
          v58 = v195;
          v59 = v145;
          TokenHandle = v177;
        }
        *v162 = v144;
        if ( !*v58 || !v59 )
        {
          v48 = LastErrorValue;
          goto LABEL_144;
        }
        v195 = ++v58;
        v57 = v58;
        v162 = v58;
        v53 = 1;
        v151 = 1;
        v180 = 0;
        v56 = pszSrc;
        continue;
      }
    }
    v63 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v54 = 1;
      v142 = 1;
      v63 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_204:
    if ( v53 || v54 )
    {
      v64 = -1LL;
      do
        ++v64;
      while ( v63[v64] );
      v65 = 2 * v64 + 6;
      Heap = RtlAllocateHeap(HeapHandle, 0, v65);
      v181 = Heap;
      if ( Heap )
      {
        StringCbCopyW((STRSAFE_LPWSTR)Heap, v65, L"\"");
        v67 = (wchar_t *)v162;
        if ( v53 )
        {
          v144 = *v162;
          *v162 = 0;
        }
        v68 = (wchar_t *)v181;
        StringCbCatW((STRSAFE_LPWSTR)v181, v65, pszSrc);
        StringCbCatW(v68, v65, L"\"");
        if ( v53 )
        {
          *v67 = v144;
          StringCbCatW(v68, v65, v67);
        }
        pszSrc = (STRSAFE_LPCWSTR)v181;
      }
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v48 = 3;
      goto LABEL_144;
    }
    ExePath = RtlInitUnicodeStringEx(&FileName, DosPathName);
    v132 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_112;
    v69 = RtlDetermineDosPathNameType_U(DosPathName);
    PathType = v69;
    if ( (unsigned int)(v69 - 1) > 1 && (unsigned int)(v69 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&FileName) )
    {
      *(_DWORD *)&DynamicString.Length = 0;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&FileName, 0LL, &DynamicString, 0LL, 0LL, 0LL, &PathType, 0LL);
      v132 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_112;
      FileName = DynamicString;
      v191 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( v156 )
      v70 = *(const WCHAR **)(v156 + 16);
    else
      v70 = 0LL;
    v71 = lpFileName;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                          DosPathName,
                                                          v70,
                                                          DestinationString.Length != 0,
                                                          SourceEnvironment,
                                                          (__int64)v237,
                                                          v133,
                                                          SHIDWORD(v185),
                                                          v18,
                                                          v224);
    if ( !ProcessParameters )
      goto LABEL_55;
    AttributeList.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    AttributeList.Attributes[0].Size = UnicodeString.Length;
    AttributeList.TotalLength = 32LL * v140 + 8;
    v73 = NtCreateUserProcess(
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
    v132 = v73;
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v73 >= 0 )
      goto LABEL_302;
    Process = 0LL;
    ThreadHandle = 0LL;
    if ( CreateInfo.State == PsCreateInitialState )
      goto LABEL_228;
    if ( CreateInfo.State == PsCreateFailOnFileOpen )
    {
      if ( !RtlIsDosDeviceName_U(DosPathName) )
      {
LABEL_228:
        v23 = v73;
        goto LABEL_54;
      }
      v30 = 1200;
      goto LABEL_80;
    }
    v76 = (unsigned int)(CreateInfo.State - 2);
    if ( CreateInfo.State == PsCreateFailOnSectionCreate )
    {
      Handle = CreateInfo.FailSection.FileHandle;
      if ( v73 == -1073741790 )
      {
        v30 = 5;
        goto LABEL_80;
      }
      if ( v134 )
        goto LABEL_228;
      if ( v73 == -1073741521 && UnicodeString.Length >= 8u )
      {
        v81 = &UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 4];
        if ( !_wcsnicmp(v81, L".bat", 4uLL) || !_wcsnicmp(v81, L".cmd", 4uLL) )
        {
          v137 = 1;
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74) )
          {
            LOWORD(v82) = MEMORY[0x7FFE026A];
            ProcessInternalW = BasepQueryAppCompat(
                                 0LL,
                                 0LL,
                                 0LL,
                                 v82,
                                 Handle,
                                 Process,
                                 FileName.Buffer,
                                 SourceEnvironment,
                                 &DestinationString,
                                 &v196,
                                 (char *)&NumberOfBytesToWrite + 4,
                                 &v190,
                                 &v187,
                                 &v182,
                                 &v203,
                                 &v168,
                                 &v186,
                                 &v175,
                                 &v178,
                                 &v202,
                                 &v184);
          }
          else
          {
            ProcessInternalW = 1;
          }
          if ( !ProcessInternalW )
            goto LABEL_56;
          v83 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
          v173 = v83;
          if ( !v83 )
            goto LABEL_169;
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v83, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v40 = -1073741809;
            goto LABEL_113;
          }
          if ( !EnvironmentVariableW )
          {
            v85 = v173;
            if ( GetEnvironmentVariableW(L"SystemRoot", v173, 0xF3u) - 1 <= 0xF1 )
            {
              RtlStringCchCatW(v85, 260LL, (char *)L"\\system32\\cmd.exe");
              goto LABEL_266;
            }
            v40 = -1073741565;
LABEL_113:
            BaseSetLastNTError(v40);
LABEL_114:
            ProcessInternalW = 0;
            goto LABEL_56;
          }
LABEL_266:
          RtlStringCchCatW(v173, 263LL, (char *)L" /c");
          if ( !(unsigned int)BuildSubSysCommandLine(v180, v173, v86, pszSrc, &v217) )
            goto LABEL_114;
          pszSrc = v217.Buffer;
          DosPathName = 0LL;
          v134 = 1;
          v18 = v158;
          v31 = v198;
          v32 = v226;
          goto LABEL_86;
        }
      }
      if ( (v133 & 0x2000000) != 0 )
        goto LABEL_283;
      v87 = 1;
      v149 = 1;
      if ( v73 != -1073741541 )
      {
        if ( v73 == -1073741521 )
        {
          if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74)
            || !(unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
          {
LABEL_276:
            v87 = 0;
            v149 = 0;
          }
        }
        else if ( (unsigned int)(v73 + 1073741520) > 1 && v73 != -1073741209 )
        {
          goto LABEL_276;
        }
      }
      if ( !v87 )
      {
LABEL_283:
        v89 = TokenHandle;
      }
      else
      {
        v88 = IsBasepProcessInvalidImagePresent(v76, v74);
        v89 = TokenHandle;
        if ( v88 )
          ExePath = BasepCheckWinSaferRestrictions(TokenHandle, DosPathName, Handle, &DestinationString);
        else
          ExePath = 0;
        if ( ExePath < 0 )
          goto LABEL_112;
      }
      if ( v73 == -1073741519 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74) )
          ProcessInternalW = NtVdm64CreateProcessInternalW(
                               v89,
                               DosPathName,
                               pszSrc,
                               v225,
                               v220,
                               a6,
                               v133,
                               SourceEnvironment,
                               v71,
                               v236,
                               v201,
                               0LL);
        else
          ProcessInternalW = 0;
        if ( !ProcessInternalW
          && NtCurrentTeb()->LastErrorValue == 216
          && (unsigned __int8)IsBasepProcessInvalidImagePresent(v91, v90) )
        {
          RaiseInvalid16BitExeError(&UnicodeString);
        }
        goto LABEL_56;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v76, v74) )
        ProcessInternalW = BasepProcessInvalidImage(
                             (unsigned int)v73,
                             v89,
                             FileName.Buffer,
                             &DosPathName,
                             &pszSrc,
                             v71,
                             &v133,
                             &a6,
                             &UnicodeString,
                             v138,
                             &SourceEnvironment,
                             v237,
                             ApiMessage,
                             &v157,
                             &v217,
                             v228,
                             v222,
                             &v141,
                             &v147,
                             &v192,
                             &v166);
      else
        ProcessInternalW = 0;
      if ( !ProcessInternalW )
        goto LABEL_56;
      if ( v166 )
        goto LABEL_437;
      v134 = 1;
LABEL_298:
      v31 = v135;
      v32 = PebAddressNative;
      goto LABEL_87;
    }
    if ( CreateInfo.State == PsCreateFailExeFormat )
    {
      if ( ((CreateInfo.ExeFormat.DllCharacteristics ^ 0x1000) & 0x3000) != 0 )
        goto LABEL_247;
      v30 = 4251;
      goto LABEL_80;
    }
    v75 = (unsigned int)(CreateInfo.State - 4);
    if ( CreateInfo.State == PsCreateFailMachineMismatch )
    {
      Response = 6;
      Parameters = (unsigned __int64)&UnicodeString;
      NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
      v30 = 193;
      if ( v204->ImageSubsystemMajorVersion > 3 )
        v30 = 216;
      goto LABEL_80;
    }
    if ( CreateInfo.State != PsCreateFailExeName )
    {
LABEL_302:
      SectionHandle = CreateInfo.SuccessState.SectionHandle;
      Handle = CreateInfo.SuccessState.FileHandle;
      if ( (unsigned int)(v245 - 2) > 1 )
      {
        v30 = 129;
        goto LABEL_80;
      }
      if ( v247 >= 3u && (v247 != 3 || v246 >= 0xAu) )
      {
        v75 = MEMORY[0x7FFE026C];
        if ( (unsigned int)v247 <= MEMORY[0x7FFE026C]
          && (v247 != MEMORY[0x7FFE026C] || (unsigned int)v246 <= MEMORY[0x7FFE0270]) )
        {
          v92 = 1;
          goto LABEL_312;
        }
        goto LABEL_247;
      }
      v92 = 0;
LABEL_312:
      if ( v92 )
      {
        if ( (*(_BYTE *)&CreateInfo.InitState.1 & 8) != 0 )
        {
          ManifestAddress = CreateInfo.SuccessState.ManifestAddress;
          ManifestSize = CreateInfo.SuccessState.ManifestSize;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v75, v246) )
          v95 = BasepCheckWebBladeHashes(Handle);
        else
          v95 = 0;
        if ( v95 == -1073741790 )
        {
          v30 = 1277;
          goto LABEL_80;
        }
        if ( v95 < 0 )
        {
          v30 = 1278;
          goto LABEL_80;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v94, v93) )
          IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
        else
          IsProcessAllowed = 0;
        v132 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_59;
        if ( !v138[0] && (v133 & 0x800) != 0 )
          v133 &= ~0x800u;
        if ( v147 )
        {
          v166 = Process;
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v97, v96) )
            ProcessInternalW = BaseUpdateVDMEntry(1LL, &v166, v157, v147);
          else
            ProcessInternalW = 0;
          if ( !ProcessInternalW )
          {
            v166 = 0LL;
            goto LABEL_56;
          }
          v141 |= 2u;
        }
        PebAddressNative = (HANDLE)CreateInfo.SuccessState.PebAddressNative;
        v98 = v134;
        if ( v134 || (v133 & 0x2000000) != 0 )
        {
          v100 = TokenHandle;
        }
        else
        {
          v99 = IsBasepProcessInvalidImagePresent(v97, v96);
          v100 = TokenHandle;
          if ( v99 )
            ExePath = BasepCheckWinSaferRestrictions(TokenHandle, DosPathName, Handle, &DestinationString);
          else
            ExePath = 0;
          if ( ExePath < 0 )
            goto LABEL_112;
        }
        memset_0(v278, 0, 0xB8uLL);
        v101 = v249;
        v102 = (unsigned int)v249 - 332;
        if ( v249 == 332 )
        {
          if ( (*(_BYTE *)&CreateInfo.InitState.1 & 2) == 0 )
          {
            LOWORD(v135) = 10;
            goto LABEL_356;
          }
          v103 = MEMORY[0x7FFE026A];
        }
        else
        {
          v102 = (unsigned int)v249 - 452;
          if ( v249 == 452 )
          {
            v103 = 5;
          }
          else
          {
            v102 = (unsigned int)v249 - 34404;
            if ( v249 != 34404 )
            {
              if ( v249 != 43620 )
              {
                DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v249);
                v103 = -1;
                goto LABEL_349;
              }
              LOWORD(v135) = 12;
LABEL_356:
              if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0
                && (!v98 || v192 == 1)
                && (unsigned __int8)IsBasepProcessInvalidImagePresent(v102, v101)
                && !(unsigned int)BasepQueryAppCompat(
                                    SectionHandle,
                                    v244,
                                    (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                                    (unsigned __int16)v135,
                                    Handle,
                                    Process,
                                    FileName.Buffer,
                                    SourceEnvironment,
                                    &DestinationString,
                                    &v196,
                                    (char *)&NumberOfBytesToWrite + 4,
                                    &v190,
                                    &v187,
                                    &v182,
                                    &v203,
                                    &v168,
                                    &v186,
                                    &v175,
                                    &v178,
                                    &v202,
                                    &v184) )
              {
                goto LABEL_114;
              }
              if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0
                || ((LODWORD(v185) = CreateInfo.SuccessState.CurrentParameterFlags,
                     CurrentParameterFlags = CreateInfo.SuccessState.CurrentParameterFlags,
                     v281 = 0,
                     !(unsigned __int8)IsBasepProcessInvalidImagePresent(&v271, v101))
                  ? (ExePath = 0)
                  : (!v156 ? (v104 = 0LL) : (v104 = *(_QWORD *)(v156 + 24)),
                     ExePath = BasepConstructSxsCreateProcessMessage(
                                 &UnicodeString,
                                 &FileName,
                                 Handle,
                                 Process,
                                 SectionHandle,
                                 v100,
                                 v186,
                                 v175,
                                 (LOBYTE(CreateInfo.InitState.InitFlags) >> 2) & 1,
                                 v182,
                                 v190,
                                 v187,
                                 (v248 >> 9) & 1,
                                 v104,
                                 PebAddressNative,
                                 ManifestAddress,
                                 ManifestSize,
                                 &v185,
                                 v278,
                                 v253)),
                    v132 = ExePath,
                    ExePath >= 0) )
              {
                v282[3] = CreateInfo.SuccessState.PebAddressWow64;
                v282[2] = CreateInfo.SuccessState.PebAddressNative;
                v271 = (unsigned __int64)Process;
                v272 = (unsigned __int64)ThreadHandle;
                v273 = _mm_loadu_si128(&v230);
                v283 = v135;
                v274 = v133 & 0xFFFFFFFC;
                if ( v245 == 2 || v138[0] )
                {
                  v271 = (unsigned __int64)Process | 2;
                  ModuleHandleA = GetModuleHandleA(0LL);
                  v106 = RtlImageNtHeader(ModuleHandleA);
                  if ( v106 )
                  {
                    if ( v106->OptionalHeader.Subsystem == 2 )
                      v271 |= 1uLL;
                  }
                }
                v107 = TokenHandle;
                if ( TokenHandle )
                {
                  ExePath = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
                  v132 = ExePath;
                  if ( ExePath < 0 )
                    goto LABEL_112;
                  if ( TokenInformation != NtCurrentPeb()->SessionId )
                    v272 |= 1uLL;
                  v107 = v177;
                }
                if ( (BYTE12(v240) & 0x40) != 0 )
                  v271 |= 1uLL;
                if ( SBYTE12(v240) < 0 )
                  v271 &= ~1uLL;
                v275 = v147;
                if ( v147 )
                {
                  v108 = v157;
                  if ( v157 )
                  {
                    ConsoleHost = 0LL;
                  }
                  else
                  {
                    ConsoleHost = BasepGetConsoleHost();
                    v108 = v157;
                  }
                  v277 = ConsoleHost;
                  v276 = v108;
                }
                if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) != 0 && (*(_BYTE *)&CreateInfo.InitState.1 & 0x10) == 0 )
                  v272 |= 2uLL;
                ExePath = BasepCsrCaptureSxsMessage(v278, &CaptureBuffer);
                v132 = ExePath;
                if ( ExePath < 0 )
                  goto LABEL_112;
                CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x10000, 0x108u);
                PebAddressWow64 = (unsigned int)v270;
                if ( v270 < 0 )
                {
                  BaseSetLastNTError(v270);
                  ExitStatus = v270;
                  goto LABEL_114;
                }
                if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
                {
                  LODWORD(v185) = CurrentParameterFlags;
                  if ( CurrentParameterFlags != CreateInfo.SuccessState.CurrentParameterFlags )
                  {
                    updated = BasepUpdateProcessParametersField(
                                Process,
                                &v185,
                                4uLL,
                                v111,
                                8LL,
                                8,
                                (__int64)&CreateInfo);
                    v132 = updated;
                    if ( updated < 0 )
                    {
                      BaseSetLastNTError(updated);
                      goto LABEL_55;
                    }
                  }
                }
                if ( v137
                  || (v167 & 2) != 0
                  || v169
                  || ((v160 |= 1u, !(unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v110))
                    ? (v114 = 0, v132 = 0)
                    : (v114 = BaseCheckElevation(
                                Process,
                                Handle,
                                FileName.Buffer,
                                &v160,
                                v203,
                                v280,
                                v282,
                                v168,
                                v107,
                                0LL,
                                0LL),
                       v132 = v114),
                      v114 >= 0) )
                {
                  if ( (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
                  {
                    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v110) )
                    {
                      LOWORD(v127) = v135;
                      BasepGetAppCompatData(
                        Handle,
                        FileName.Buffer,
                        DestinationString.Buffer,
                        &v160,
                        v203,
                        v280,
                        &v281,
                        v282,
                        v168,
                        v244,
                        (LOBYTE(CreateInfo.InitState.InitFlags) >> 1) & 1,
                        v127,
                        v178,
                        v202,
                        v184,
                        &v196,
                        (char *)&NumberOfBytesToWrite + 4,
                        &v193,
                        &NumberOfBytesToWrite);
                    }
                    if ( v193 )
                    {
                      BaseAddress = 0LL;
                      RegionSize = (unsigned int)NumberOfBytesToWrite;
                      ExePath = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
                      v132 = ExePath;
                      if ( ExePath < 0 )
                        goto LABEL_112;
                      ExePath = NtWriteVirtualMemory(
                                  Process,
                                  BaseAddress,
                                  v193,
                                  (unsigned int)NumberOfBytesToWrite,
                                  0LL);
                      v132 = ExePath;
                      if ( ExePath < 0 )
                        goto LABEL_112;
                      ExePath = NtWriteVirtualMemory(Process, (char *)PebAddressNative + 728, &BaseAddress, 8uLL, 0LL);
                      v132 = ExePath;
                      if ( ExePath < 0 )
                        goto LABEL_112;
                      PebAddressWow64 = CreateInfo.SuccessState.PebAddressWow64;
                      if ( CreateInfo.SuccessState.PebAddressWow64 )
                      {
                        v218[0] = (int)BaseAddress;
                        ExePath = NtWriteVirtualMemory(
                                    Process,
                                    (PVOID)(CreateInfo.SuccessState.PebAddressWow64 + 488),
                                    v218,
                                    4uLL,
                                    0LL);
                        v132 = ExePath;
                      }
                      if ( ExePath < 0 )
                        goto LABEL_112;
                    }
                  }
                  if ( !v137 && (*(_BYTE *)&CreateInfo.InitState.1 & 1) == 0 )
                  {
                    ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v110)
                            ? BaseElevationPostProcessing(v160, (unsigned __int16)v135, Process)
                            : 0;
                    v132 = ExePath;
                    if ( ExePath < 0 )
                      goto LABEL_428;
                  }
                  if ( v156 )
                  {
                    ExePath = BasepPostSuccessAppXExtension(Process);
                    v132 = ExePath;
                    if ( ExePath < 0 )
                      goto LABEL_428;
                    if ( *(_QWORD *)(v156 + 80) )
                    {
                      ExePath = BasepUpdateProcessParametersField(
                                  Process,
                                  (__int64 *)(v156 + 80),
                                  8uLL,
                                  v116,
                                  1024LL,
                                  664,
                                  (__int64)&CreateInfo);
                      v132 = ExePath;
                    }
                    if ( ExePath < 0 )
                    {
LABEL_428:
                      ExitStatus = ExePath;
                      goto LABEL_112;
                    }
                  }
                  if ( (v133 & 4) != 0
                    || (v117 = NtResumeThread(ThreadHandle, 0LL), v114 = v117, v132 = v117, v117 >= 0) )
                  {
LABEL_437:
                    ProcessInternalW = 1;
                    v118 = v141;
                    if ( v141 )
                    {
                      v118 = v141 | 8;
                      v141 |= 8u;
                    }
                    v119 = v201;
                    if ( v166 )
                    {
                      if ( v147 == 32 )
                      {
                        *v201 = (unsigned __int64)v166 | 2;
                        if ( (v118 & 4) != 0 )
                          v230 = 0LL;
                      }
                      else
                      {
                        *v201 = (unsigned __int64)v166 | 1;
                      }
                      if ( Process )
                        NtClose(Process);
                    }
                    else
                    {
                      *v201 = Process;
                    }
                    v119[1] = ThreadHandle;
                    *((_DWORD *)v119 + 4) = v230.m128i_i32[0];
                    *((_DWORD *)v119 + 5) = v230.m128i_i32[2];
                    Process = 0LL;
                    ThreadHandle = 0LL;
                    v24 = HeapHandle;
                    goto LABEL_448;
                  }
                  v115 = v117;
                }
                else
                {
                  if ( v114 == -1073740756
                    && (v167 & 1) == 0
                    && (unsigned __int8)IsBasepProcessInvalidImagePresent(PebAddressWow64, v110) )
                  {
                    BaseWriteErrorElevationRequiredEvent();
                  }
                  v115 = v114;
                }
                BaseSetLastNTError(v115);
                ExitStatus = v114;
                goto LABEL_114;
              }
LABEL_112:
              v40 = ExePath;
              goto LABEL_113;
            }
            v103 = 9;
          }
        }
LABEL_349:
        LOWORD(v135) = v103;
        goto LABEL_356;
      }
LABEL_247:
      v30 = 193;
LABEL_80:
      RtlSetLastWin32Error(v30);
      goto LABEL_55;
    }
    FileHandle = CreateInfo.FailSection.FileHandle;
    if ( !Buffer )
    {
      Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
      if ( !Buffer )
      {
        NtClose(FileHandle);
        v30 = 8;
        goto LABEL_80;
      }
    }
    v78 = (const WCHAR *)Buffer;
    v79 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
    v132 = v79;
    NtClose(FileHandle);
    if ( v79 >= 0 && ReturnedLength >= 2 && *v78 )
      break;
    v33 = HeapHandle;
    RtlFreeHeap(HeapHandle, 0, Buffer);
    Buffer = 0LL;
    v136 = 1;
    v18 = Result;
    v31 = v135;
    v32 = PebAddressNative;
  }
  *((_WORD *)v78 + 260) = 0;
  if ( (unsigned int)BuildSubSysCommandLine(3, v78, v80, pszSrc, &v217) )
  {
    pszSrc = v217.Buffer;
    DosPathName = 0LL;
    v18 = Result;
    goto LABEL_298;
  }
LABEL_55:
  ProcessInternalW = 0;
LABEL_56:
  v24 = HeapHandle;
LABEL_448:
  if ( Buffer )
    RtlFreeHeap(v24, 0, Buffer);
  if ( v191 )
    RtlFreeHeap(v24, 0, v191);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v147 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v121, v120) )
    BasepReleaseSxsCreateProcessUtilityStruct(v253);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  if ( v156 )
  {
    BasepReleaseAppXContext();
    v156 = 0LL;
  }
  if ( v170 )
    NtClose(v170);
  if ( v163 )
    RtlDestroyEnvironment(v163);
  if ( v181 )
    RtlFreeHeap(v24, 0, v181);
  if ( P )
    RtlFreeHeap(v24, 0, P);
  if ( v173 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v173);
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
  v122 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v122, v120) )
    BasepFreeAppCompatData(v193, v190, v196);
  RtlFreeUnicodeString(&v217);
  if ( (v229 || v223) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v123) )
    BaseDestroyVDMEnvironment(v228, v222);
  if ( v141 && (v141 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v124, v123) )
      BaseUpdateVDMEntry(0LL, &v157, v141, v147);
    if ( v166 )
      NtClose(v166);
  }
  if ( Path[0] )
    RtlReleasePath(Path[0]);
  if ( CaptureBuffer )
    CsrFreeCaptureBuffer(CaptureBuffer);
  return ProcessInternalW;
}
