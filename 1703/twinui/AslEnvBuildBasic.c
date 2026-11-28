/*
 * XREFs of AslEnvBuildBasic @ 0x18003BFC8
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18003DA58 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     AslRegistryOpenKey @ 0x18003B5C4 (AslRegistryOpenKey.c)
 *     AslRegistryGetStringExpand @ 0x18003B644 (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x18003CBEC (AslRegistryGetString.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(wchar_t **EnvironmentOut, unsigned __int64 *EnvironmentCchOut)
{
  wchar_t *v2; // r12
  _OWORD *Heap; // rax
  _OWORD *Buffer; // rsi
  unsigned __int64 Position; // rdi
  unsigned __int64 Size; // r14
  _WORD *v7; // rbx
  const void *v8; // rax
  __int64 v9; // r15
  size_t v10; // r15
  unsigned __int64 v11; // r13
  int v12; // ebx
  unsigned __int64 v13; // r12
  unsigned __int64 Capacity; // r13
  unsigned __int64 v15; // rax
  unsigned __int64 GrowBy; // rdx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rax
  _DWORD *v19; // r13
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // rax
  __int64 v28; // r12
  _WORD *v29; // rbx
  const void *v30; // rax
  __int64 v31; // r15
  size_t v32; // r15
  unsigned __int64 v33; // r13
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  unsigned int v39; // r15d
  __int64 v40; // rbx
  const wchar_t *EnvValueName; // rax
  __int64 v42; // r12
  size_t v43; // r12
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // r12
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // r8
  __int64 v49; // r15
  size_t v50; // r15
  unsigned __int64 v51; // r13
  unsigned __int64 v52; // rax
  void *v53; // r13
  unsigned __int64 v54; // r12
  unsigned __int64 v55; // rax
  size_t v56; // r14
  wchar_t *v57; // rax
  int v58; // eax
  unsigned __int64 v59; // rdi
  __int64 v60; // rax
  unsigned int v61; // r15d
  __int64 v62; // rbx
  const wchar_t *v63; // rax
  __int64 v64; // r12
  size_t v65; // r12
  unsigned __int64 v66; // r13
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // r12
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // r8
  __int64 v71; // r15
  size_t v72; // r15
  unsigned __int64 v73; // r13
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // r12
  unsigned __int64 v76; // rax
  size_t v77; // rdi
  unsigned __int64 v78; // rbx
  wchar_t *v79; // rax
  __int64 v81; // r15
  HMODULE Library; // rax
  HMODULE v83; // rbx
  __int64 (*ProcAddress)(void); // rax
  __int64 v85; // r12
  HMODULE v86; // rax
  HMODULE v87; // r15
  __int64 (*v88)(void); // rax
  __int64 v89; // r15
  HMODULE v90; // rax
  HMODULE v91; // rbx
  __int64 (*v92)(void); // rax
  __int64 v93; // r15
  HMODULE v94; // rax
  HMODULE v95; // rbx
  __int64 (*v96)(void); // rax
  HMODULE v97; // rax
  HMODULE v98; // r15
  __int64 (*v99)(void); // rax
  unsigned __int64 v100; // r8
  unsigned __int64 v101; // r8
  unsigned __int64 v102; // r8
  SIZE_T v103; // rbx
  _OWORD *v104; // rax
  _OWORD *v105; // r12
  SIZE_T v106; // rbx
  _OWORD *v107; // rax
  _OWORD *v108; // r15
  SIZE_T v109; // rbx
  _OWORD *v110; // rax
  _OWORD *v111; // r15
  SIZE_T v112; // rbx
  _OWORD *v113; // rax
  _OWORD *v114; // r15
  SIZE_T v115; // rbx
  _OWORD *v116; // rax
  _OWORD *v117; // r15
  SIZE_T v118; // rbx
  _OWORD *v119; // rax
  _OWORD *v120; // r15
  SIZE_T v121; // rbx
  _OWORD *v122; // rax
  _OWORD *v123; // r12
  SIZE_T v124; // rbx
  _OWORD *v125; // rax
  _OWORD *v126; // r15
  unsigned __int64 v127; // rax
  SIZE_T v128; // rbx
  _OWORD *v129; // rax
  _OWORD *v130; // r15
  unsigned __int64 v131; // rax
  SIZE_T v132; // rbx
  _OWORD *v133; // rax
  _OWORD *v134; // r15
  unsigned __int64 v135; // rax
  SIZE_T v136; // rbx
  _OWORD *v137; // rax
  _OWORD *v138; // r12
  unsigned __int64 v139; // rax
  SIZE_T v140; // rbx
  _OWORD *v141; // rax
  _OWORD *v142; // r15
  unsigned __int64 v143; // rax
  size_t v144; // rbx
  _OWORD *v145; // rax
  _OWORD *v146; // r15
  unsigned __int64 v147; // rax
  size_t v148; // rbx
  _OWORD *v149; // rax
  _OWORD *v150; // r15
  unsigned __int64 v151; // rax
  size_t v152; // rbx
  _OWORD *v153; // rax
  _OWORD *v154; // r12
  unsigned __int64 v155; // rax
  size_t v156; // rbx
  _OWORD *v157; // rax
  _OWORD *v158; // r15
  wchar_t *v159; // [rsp+30h] [rbp-49h]
  wchar_t *ValueData; // [rsp+38h] [rbp-41h] BYREF
  void *KeyHandle; // [rsp+40h] [rbp-39h] BYREF
  __int64 v162; // [rsp+48h] [rbp-31h]
  const wchar_t *v163; // [rsp+50h] [rbp-29h]
  _RTL_MEMORY_STREAM MemoryStream; // [rsp+58h] [rbp-21h] BYREF
  void *v167; // [rsp+F0h] [rbp+77h]
  void *v168; // [rsp+F0h] [rbp+77h]
  unsigned int v169; // [rsp+F0h] [rbp+77h]
  unsigned int v170; // [rsp+F0h] [rbp+77h]
  PVOID HeapHandle; // [rsp+F8h] [rbp+7Fh]

  KeyHandle = 0LL;
  ValueData = 0LL;
  v2 = 0LL;
  v159 = 0LL;
  MemoryStream.Size = 0LL;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  MemoryStream.HeapHandle = HeapHandle;
  MemoryStream.GrowBy = 1024LL;
  MemoryStream.Position = 0LL;
  Heap = RtlAllocateHeap(HeapHandle, 0, 0x400uLL);
  Buffer = Heap;
  if ( !Heap )
  {
    memset_0(&MemoryStream, 0, sizeof(MemoryStream));
    v12 = -1073741801;
    v100 = 1178LL;
    goto LABEL_195;
  }
  memset_0(Heap, 0, 0x400uLL);
  MemoryStream.Buffer = Buffer;
  MemoryStream.Capacity = 1024LL;
  MemoryStream.Position = 22LL;
  *Buffer = *(_OWORD *)L"SystemRoot=";
  *((_DWORD *)Buffer + 4) = *(_DWORD *)L"ot=";
  *((_WORD *)Buffer + 10) = aSystemroot_0[10];
  Position = 22LL;
  Size = 22LL;
  MemoryStream.Size = 22LL;
  if ( !qword_18067EFB8 )
  {
    v81 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v83 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
        v81 = ProcAddress();
      FreeLibrary(v83);
    }
    qword_18067EFB8 = (void *)v81;
  }
  v7 = qword_18067EFB8;
  if ( !qword_18067EFB8 )
  {
    v85 = 2147352624LL;
    v86 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v87 = v86;
    if ( v86 )
    {
      v88 = GetProcAddress(v86, "RtlGetNtSystemRoot");
      if ( v88 )
        v85 = v88();
      FreeLibrary(v87);
    }
    qword_18067EFB8 = (void *)v85;
  }
  v8 = qword_18067EFB8;
  v167 = qword_18067EFB8;
  v9 = -1LL;
  do
    ++v9;
  while ( v7[v9] );
  v10 = 2 * v9;
  if ( v10 )
  {
    v11 = v10 + 22;
    if ( v10 + 22 < 0x16 )
    {
      v12 = -1073741811;
      goto LABEL_216;
    }
    if ( v11 <= MemoryStream.Capacity )
      goto LABEL_9;
    if ( v11 + MemoryStream.GrowBy - 1 >= v11 )
    {
      v103 = ~(MemoryStream.GrowBy - 1) & (v10 + 22 + MemoryStream.GrowBy - 1);
      if ( Buffer )
      {
        v105 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v103);
      }
      else
      {
        v104 = RtlAllocateHeap(HeapHandle, 0, v103);
        v105 = v104;
        if ( v104 )
          memset_0(v104, 0, v103);
      }
      if ( v105 )
      {
        Buffer = v105;
        MemoryStream.Buffer = v105;
        MemoryStream.Capacity = ~(MemoryStream.GrowBy - 1) & (v10 + 22 + MemoryStream.GrowBy - 1);
        v8 = v167;
LABEL_9:
        memcpy_0((char *)Buffer + 22, v8, v10);
        MemoryStream.Position = v10 + 22;
        Position = v10 + 22;
        if ( v11 < 0x16 )
        {
          v12 = -1073741675;
          goto LABEL_216;
        }
        Size = v10 + 22;
        v12 = 0;
        MemoryStream.Size = v10 + 22;
        goto LABEL_11;
      }
      v12 = -1073741801;
    }
    else
    {
      v12 = -1073741675;
    }
LABEL_11:
    if ( v12 >= 0 )
      goto LABEL_12;
LABEL_216:
    v101 = 1188LL;
    goto LABEL_198;
  }
LABEL_12:
  v13 = Position + 2;
  if ( Position + 2 < Position )
  {
    v12 = -1073741811;
    goto LABEL_228;
  }
  Capacity = MemoryStream.Capacity;
  if ( v13 <= MemoryStream.Capacity )
    goto LABEL_14;
  GrowBy = MemoryStream.GrowBy;
  if ( v13 + MemoryStream.GrowBy - 1 >= v13 )
  {
    v106 = ~(MemoryStream.GrowBy - 1) & (Position + 2 + MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v108 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v106);
    }
    else
    {
      v107 = RtlAllocateHeap(HeapHandle, 0, v106);
      v108 = v107;
      if ( v107 )
        memset_0(v107, 0, v106);
    }
    if ( !v108 )
    {
      v12 = -1073741801;
LABEL_18:
      GrowBy = MemoryStream.GrowBy;
      goto LABEL_19;
    }
    Buffer = v108;
    MemoryStream.Buffer = v108;
    Capacity = ~(MemoryStream.GrowBy - 1) & (Position + 2 + MemoryStream.GrowBy - 1);
    MemoryStream.Capacity = Capacity;
LABEL_14:
    *(_WORD *)((char *)Buffer + Position) = 0;
    v15 = Position;
    MemoryStream.Position = Position + 2;
    Position += 2LL;
    if ( v13 < v15 )
    {
      v12 = -1073741675;
      goto LABEL_228;
    }
    v12 = 0;
    if ( Size <= v13 )
      Size = v13;
    MemoryStream.Size = Size;
    goto LABEL_18;
  }
  v12 = -1073741675;
LABEL_19:
  if ( v12 < 0 )
  {
LABEL_228:
    v101 = 1192LL;
    goto LABEL_198;
  }
  v17 = Position + 24;
  if ( Position + 24 < Position )
  {
    v12 = -1073741811;
    goto LABEL_240;
  }
  if ( v17 > Capacity )
  {
    if ( GrowBy + Position + 23 < Position + 24 )
    {
      v12 = -1073741675;
      goto LABEL_26;
    }
    v109 = ~(GrowBy - 1) & (GrowBy + Position + 23);
    if ( Buffer )
    {
      v111 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v109);
    }
    else
    {
      v110 = RtlAllocateHeap(HeapHandle, 0, v109);
      v111 = v110;
      if ( v110 )
        memset_0(v110, 0, v109);
    }
    if ( !v111 )
    {
      v12 = -1073741801;
      goto LABEL_26;
    }
    Buffer = v111;
    MemoryStream.Buffer = v111;
    MemoryStream.Capacity = v109;
  }
  v18 = Position;
  MemoryStream.Position = Position + 24;
  *(_OWORD *)((char *)Buffer + Position) = *(_OWORD *)L"SystemDrive=";
  *(_QWORD *)((char *)Buffer + Position + 16) = *(_QWORD *)L"ive=";
  Position += 24LL;
  if ( v17 < v18 )
  {
    v12 = -1073741675;
    goto LABEL_240;
  }
  v12 = 0;
  if ( Size <= v17 )
    Size = v17;
  MemoryStream.Size = Size;
LABEL_26:
  if ( v12 < 0 )
  {
LABEL_240:
    v101 = 1196LL;
    goto LABEL_198;
  }
  if ( !qword_18067EFB8 )
  {
    v89 = 2147352624LL;
    v90 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v91 = v90;
    if ( v90 )
    {
      v92 = GetProcAddress(v90, "RtlGetNtSystemRoot");
      if ( v92 )
        v89 = v92();
      FreeLibrary(v91);
    }
    qword_18067EFB8 = (void *)v89;
  }
  v19 = qword_18067EFB8;
  v20 = Position + 4;
  if ( Position + 4 < Position )
  {
    v12 = -1073741811;
    goto LABEL_252;
  }
  if ( v20 <= MemoryStream.Capacity )
    goto LABEL_30;
  v22 = MemoryStream.GrowBy;
  if ( v20 + MemoryStream.GrowBy - 1 >= v20 )
  {
    v112 = ~(MemoryStream.GrowBy - 1) & (Position + 4 + MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v114 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v112);
    }
    else
    {
      v113 = RtlAllocateHeap(HeapHandle, 0, v112);
      v114 = v113;
      if ( v113 )
        memset_0(v113, 0, v112);
    }
    if ( !v114 )
    {
      v12 = -1073741801;
LABEL_34:
      v22 = MemoryStream.GrowBy;
      goto LABEL_35;
    }
    Buffer = v114;
    MemoryStream.Buffer = v114;
    MemoryStream.Capacity = ~(MemoryStream.GrowBy - 1) & (Position + 4 + MemoryStream.GrowBy - 1);
LABEL_30:
    *(_DWORD *)((char *)Buffer + Position) = *v19;
    v21 = Position;
    MemoryStream.Position = Position + 4;
    Position += 4LL;
    if ( v20 < v21 )
    {
      v12 = -1073741675;
      goto LABEL_252;
    }
    v12 = 0;
    if ( Size <= v20 )
      Size = v20;
    MemoryStream.Size = Size;
    goto LABEL_34;
  }
  v12 = -1073741675;
LABEL_35:
  if ( v12 < 0 )
  {
LABEL_252:
    v101 = 1200LL;
    goto LABEL_198;
  }
  v23 = Position + 2;
  if ( Position + 2 < Position )
  {
    v12 = -1073741811;
    goto LABEL_264;
  }
  v24 = MemoryStream.Capacity;
  if ( v23 <= MemoryStream.Capacity )
    goto LABEL_38;
  if ( v22 + Position + 1 >= Position + 2 )
  {
    v115 = ~(v22 - 1) & (v22 + Position + 1);
    if ( Buffer )
    {
      v117 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v115);
    }
    else
    {
      v116 = RtlAllocateHeap(HeapHandle, 0, v115);
      v117 = v116;
      if ( v116 )
        memset_0(v116, 0, v115);
    }
    if ( !v117 )
    {
      v12 = -1073741801;
LABEL_42:
      v22 = MemoryStream.GrowBy;
      goto LABEL_43;
    }
    Buffer = v117;
    MemoryStream.Buffer = v117;
    v24 = v115;
    MemoryStream.Capacity = v115;
LABEL_38:
    *(_WORD *)((char *)Buffer + Position) = 0;
    v25 = Position;
    MemoryStream.Position = Position + 2;
    Position += 2LL;
    if ( v23 < v25 )
    {
      v12 = -1073741675;
      goto LABEL_264;
    }
    v12 = 0;
    if ( Size <= v23 )
      Size = v23;
    MemoryStream.Size = Size;
    goto LABEL_42;
  }
  v12 = -1073741675;
LABEL_43:
  if ( v12 < 0 )
  {
LABEL_264:
    v101 = 1206LL;
    goto LABEL_198;
  }
  v26 = Position + 14;
  if ( Position + 14 < Position )
  {
    v12 = -1073741811;
    goto LABEL_276;
  }
  if ( v26 > v24 )
  {
    if ( v22 + Position + 13 < Position + 14 )
    {
      v12 = -1073741675;
      goto LABEL_50;
    }
    v118 = ~(v22 - 1) & (v22 + Position + 13);
    if ( Buffer )
    {
      v120 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v118);
    }
    else
    {
      v119 = RtlAllocateHeap(HeapHandle, 0, v118);
      v120 = v119;
      if ( v119 )
        memset_0(v119, 0, v118);
    }
    if ( !v120 )
    {
      v12 = -1073741801;
      goto LABEL_50;
    }
    Buffer = v120;
    MemoryStream.Buffer = v120;
    MemoryStream.Capacity = v118;
  }
  *(_QWORD *)((char *)Buffer + Position) = *(_QWORD *)L"WinDir=";
  *(_DWORD *)((char *)Buffer + Position + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)Buffer + Position + 12) = aWindir_0[6];
  v27 = Position;
  MemoryStream.Position = Position + 14;
  Position += 14LL;
  if ( v26 < v27 )
  {
    v12 = -1073741675;
    goto LABEL_276;
  }
  v12 = 0;
  if ( Size <= v26 )
    Size = v26;
  MemoryStream.Size = Size;
LABEL_50:
  if ( v12 < 0 )
  {
LABEL_276:
    v101 = 1210LL;
    goto LABEL_198;
  }
  v28 = 2147352624LL;
  if ( !qword_18067EFB8 )
  {
    v93 = 2147352624LL;
    v94 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v95 = v94;
    if ( v94 )
    {
      v96 = GetProcAddress(v94, "RtlGetNtSystemRoot");
      if ( v96 )
        v93 = v96();
      FreeLibrary(v95);
    }
    qword_18067EFB8 = (void *)v93;
  }
  v29 = qword_18067EFB8;
  if ( !qword_18067EFB8 )
  {
    v97 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v98 = v97;
    if ( v97 )
    {
      v99 = GetProcAddress(v97, "RtlGetNtSystemRoot");
      if ( v99 )
        v28 = v99();
      FreeLibrary(v98);
    }
    qword_18067EFB8 = (void *)v28;
  }
  v30 = qword_18067EFB8;
  v168 = qword_18067EFB8;
  v31 = -1LL;
  do
    ++v31;
  while ( v29[v31] );
  v32 = 2 * v31;
  if ( v32 )
  {
    v33 = Position + v32;
    if ( Position + v32 < Position )
    {
      v12 = -1073741811;
      goto LABEL_288;
    }
    if ( v33 <= MemoryStream.Capacity )
      goto LABEL_58;
    if ( v33 + MemoryStream.GrowBy - 1 < v33 )
    {
      v12 = -1073741675;
      goto LABEL_62;
    }
    v121 = ~(MemoryStream.GrowBy - 1) & (Position + v32 + MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v123 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v121);
    }
    else
    {
      v122 = RtlAllocateHeap(HeapHandle, 0, v121);
      v123 = v122;
      if ( !v122 )
      {
LABEL_286:
        v12 = -1073741801;
LABEL_62:
        if ( v12 >= 0 )
          goto LABEL_63;
LABEL_288:
        v101 = 1212LL;
        goto LABEL_198;
      }
      memset_0(v122, 0, v121);
    }
    if ( v123 )
    {
      Buffer = v123;
      MemoryStream.Buffer = v123;
      MemoryStream.Capacity = ~(MemoryStream.GrowBy - 1) & (Position + v32 + MemoryStream.GrowBy - 1);
      v30 = v168;
LABEL_58:
      memcpy_0((char *)Buffer + Position, v30, v32);
      v34 = Position;
      MemoryStream.Position = Position + v32;
      Position += v32;
      if ( v33 < v34 )
      {
        v12 = -1073741675;
        goto LABEL_288;
      }
      if ( Size <= v33 )
        Size = v33;
      v12 = 0;
      MemoryStream.Size = Size;
      goto LABEL_62;
    }
    goto LABEL_286;
  }
LABEL_63:
  v35 = Position + 2;
  if ( Position + 2 < Position )
  {
    v12 = -1073741811;
    goto LABEL_300;
  }
  if ( v35 > MemoryStream.Capacity )
  {
    if ( v35 + MemoryStream.GrowBy - 1 < v35 )
    {
      v12 = -1073741675;
      goto LABEL_69;
    }
    v124 = ~(MemoryStream.GrowBy - 1) & (Position + 2 + MemoryStream.GrowBy - 1);
    if ( Buffer )
    {
      v126 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v124);
    }
    else
    {
      v125 = RtlAllocateHeap(HeapHandle, 0, v124);
      v126 = v125;
      if ( v125 )
        memset_0(v125, 0, v124);
    }
    if ( !v126 )
    {
      v12 = -1073741801;
      goto LABEL_69;
    }
    Buffer = v126;
    MemoryStream.Buffer = v126;
    MemoryStream.Capacity = ~(MemoryStream.GrowBy - 1) & (Position + 2 + MemoryStream.GrowBy - 1);
  }
  *(_WORD *)((char *)Buffer + Position) = 0;
  v36 = Position;
  MemoryStream.Position = Position + 2;
  Position += 2LL;
  if ( v35 < v36 )
  {
    v12 = -1073741675;
    goto LABEL_300;
  }
  v12 = 0;
  if ( Size <= v35 )
    Size = v35;
  MemoryStream.Size = Size;
LABEL_69:
  if ( v12 < 0 )
  {
LABEL_300:
    v101 = 1216LL;
    goto LABEL_198;
  }
  v37 = AslRegistryOpenKey(&KeyHandle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  v12 = v37;
  if ( v37 < 0 )
  {
    AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x4CCuLL, "Failed to open reg key [%x]", v37);
    goto LABEL_200;
  }
  v38 = 0LL;
  v169 = 0;
  v162 = 0LL;
  v39 = 0;
  do
  {
    v40 = v38;
    if ( AslRegistryGetString(&ValueData, KeyHandle, RegValueToEnvMap1[v38].RegValueName) < 0 )
      goto LABEL_111;
    EnvValueName = RegValueToEnvMap1[v40].EnvValueName;
    v163 = EnvValueName;
    v42 = -1LL;
    do
      ++v42;
    while ( EnvValueName[v42] );
    v43 = 2 * v42;
    if ( v43 )
    {
      v44 = Position + v43;
      if ( Position + v43 < Position )
      {
        v12 = -1073741811;
        goto LABEL_340;
      }
      if ( v44 <= MemoryStream.Capacity )
      {
LABEL_78:
        memcpy_0((char *)Buffer + Position, EnvValueName, v43);
        v45 = Position;
        MemoryStream.Position = Position + v43;
        Position += v43;
        if ( v44 >= v45 )
        {
          if ( Size <= v44 )
            Size = v44;
          v12 = 0;
          MemoryStream.Size = Size;
LABEL_82:
          if ( v12 < 0 )
            goto LABEL_340;
          goto LABEL_83;
        }
        v12 = -1073741675;
LABEL_340:
        v101 = 1238LL;
        goto LABEL_198;
      }
      v127 = v44 + MemoryStream.GrowBy - 1;
      if ( v127 < v44 )
      {
        v12 = -1073741675;
        goto LABEL_82;
      }
      v128 = ~(MemoryStream.GrowBy - 1) & v127;
      if ( Buffer )
      {
        v130 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v128);
      }
      else
      {
        v129 = RtlAllocateHeap(HeapHandle, 0, v128);
        v130 = v129;
        if ( !v129 )
          goto LABEL_309;
        memset_0(v129, 0, v128);
      }
      if ( v130 )
      {
        Buffer = v130;
        MemoryStream.Buffer = v130;
        MemoryStream.Capacity = v128;
        EnvValueName = v163;
        goto LABEL_78;
      }
LABEL_309:
      v12 = -1073741801;
      goto LABEL_82;
    }
LABEL_83:
    v46 = Position + 2;
    if ( Position + 2 < Position )
    {
      v12 = -1073741811;
      goto LABEL_347;
    }
    if ( v46 <= MemoryStream.Capacity )
      goto LABEL_85;
    v48 = MemoryStream.GrowBy;
    v131 = v46 + MemoryStream.GrowBy - 1;
    if ( v131 >= v46 )
    {
      v132 = ~(MemoryStream.GrowBy - 1) & v131;
      if ( Buffer )
      {
        v134 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v132);
      }
      else
      {
        v133 = RtlAllocateHeap(HeapHandle, 0, v132);
        v134 = v133;
        if ( v133 )
          memset_0(v133, 0, v132);
      }
      if ( !v134 )
      {
        v12 = -1073741801;
LABEL_89:
        v48 = MemoryStream.GrowBy;
        goto LABEL_90;
      }
      Buffer = v134;
      MemoryStream.Buffer = v134;
      MemoryStream.Capacity = v132;
LABEL_85:
      *(_WORD *)((char *)Buffer + Position) = asc_18056C6FC[0];
      v47 = Position;
      MemoryStream.Position = Position + 2;
      Position += 2LL;
      if ( v46 >= v47 )
      {
        v12 = 0;
        if ( Size <= v46 )
          Size = v46;
        MemoryStream.Size = Size;
        goto LABEL_89;
      }
      v12 = -1073741675;
LABEL_347:
      v101 = 1240LL;
      goto LABEL_198;
    }
    v12 = -1073741675;
LABEL_90:
    if ( v12 < 0 )
      goto LABEL_347;
    v49 = -1LL;
    do
      ++v49;
    while ( ValueData[v49] );
    v50 = 2 * v49;
    if ( !v50 )
      goto LABEL_101;
    v51 = Position + v50;
    if ( Position + v50 < Position )
    {
      v12 = -1073741811;
LABEL_343:
      v101 = 1242LL;
LABEL_198:
      AslLogCallPrintf(1u, "AslEnvBuildBasic", v101, "Out of memory");
LABEL_200:
      v53 = HeapHandle;
      goto LABEL_204;
    }
    if ( v51 > MemoryStream.Capacity )
    {
      v135 = v51 + v48 - 1;
      if ( v135 < v51 )
      {
        v12 = -1073741675;
        goto LABEL_100;
      }
      v136 = ~(v48 - 1) & v135;
      if ( Buffer )
      {
        v138 = RtlReAllocateHeap(HeapHandle, 0, Buffer, v136);
      }
      else
      {
        v137 = RtlAllocateHeap(HeapHandle, 0, v136);
        v138 = v137;
        if ( !v137 )
          goto LABEL_321;
        memset_0(v137, 0, v136);
      }
      if ( !v138 )
      {
LABEL_321:
        v12 = -1073741801;
        goto LABEL_100;
      }
      Buffer = v138;
      MemoryStream.Buffer = v138;
      MemoryStream.Capacity = v136;
    }
    memcpy_0((char *)Buffer + Position, ValueData, v50);
    v52 = Position;
    MemoryStream.Position = Position + v50;
    Position += v50;
    if ( v51 < v52 )
    {
      v12 = -1073741675;
      goto LABEL_343;
    }
    if ( Size <= v51 )
      Size = v51;
    v12 = 0;
    MemoryStream.Size = Size;
LABEL_100:
    if ( v12 < 0 )
      goto LABEL_343;
LABEL_101:
    if ( ValueData )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
      v53 = MemoryStream.HeapHandle;
      Buffer = MemoryStream.Buffer;
      Position = MemoryStream.Position;
      Size = MemoryStream.Size;
      HeapHandle = MemoryStream.HeapHandle;
    }
    else
    {
      v53 = HeapHandle;
    }
    v54 = Position + 2;
    ValueData = 0LL;
    if ( Position + 2 < Position )
    {
      v12 = -1073741811;
LABEL_202:
      v102 = 1249LL;
      goto LABEL_203;
    }
    if ( v54 <= MemoryStream.Capacity )
      goto LABEL_105;
    v139 = v54 + MemoryStream.GrowBy - 1;
    if ( v139 >= v54 )
    {
      v140 = ~(MemoryStream.GrowBy - 1) & v139;
      if ( Buffer )
      {
        v142 = RtlReAllocateHeap(v53, 0, Buffer, v140);
      }
      else
      {
        v141 = RtlAllocateHeap(v53, 0, v140);
        v142 = v141;
        if ( v141 )
          memset_0(v141, 0, v140);
      }
      if ( v142 )
      {
        Buffer = v142;
        MemoryStream.Buffer = v142;
        MemoryStream.Capacity = v140;
LABEL_105:
        *(_WORD *)((char *)Buffer + Position) = 0;
        v55 = Position;
        MemoryStream.Position = Position + 2;
        Position += 2LL;
        if ( v54 < v55 )
        {
          v12 = -1073741675;
          goto LABEL_202;
        }
        v12 = 0;
        if ( Size <= v54 )
          Size = v54;
        MemoryStream.Size = Size;
        goto LABEL_109;
      }
      v12 = -1073741801;
    }
    else
    {
      v12 = -1073741675;
    }
LABEL_109:
    if ( v12 < 0 )
      goto LABEL_202;
    v39 = v169;
LABEL_111:
    ++v39;
    v38 = v162 + 1;
    v169 = v39;
    ++v162;
  }
  while ( v39 < 4 );
  ZwClose(KeyHandle);
  KeyHandle = 0LL;
  v56 = MemoryStream.Size;
  v57 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, MemoryStream.Size + 2);
  v159 = v57;
  v2 = v57;
  if ( !v57 )
  {
    v12 = -1073741801;
    v100 = 1264LL;
    goto LABEL_195;
  }
  Buffer = MemoryStream.Buffer;
  memcpy_0(v57, MemoryStream.Buffer, v56);
  v58 = AslRegistryOpenKey(
          &KeyHandle,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          1u);
  v12 = v58;
  if ( v58 < 0 )
  {
    AslLogCallPrintf(1u, "AslEnvBuildBasic", 0x4FAuLL, "Failed to open reg key [%x]", v58);
    goto LABEL_158;
  }
  v59 = MemoryStream.Position;
  v60 = 0LL;
  v61 = 0;
  v170 = 0;
  v53 = MemoryStream.HeapHandle;
  HeapHandle = MemoryStream.HeapHandle;
  v162 = 0LL;
  while ( 2 )
  {
    v62 = v60;
    if ( (int)AslRegistryGetStringExpand(&ValueData, KeyHandle, RegValueToEnvMap2[v60].RegValueName, v2) < 0 )
      goto LABEL_155;
    v63 = RegValueToEnvMap2[v62].EnvValueName;
    v64 = -1LL;
    v163 = v63;
    do
      ++v64;
    while ( v63[v64] );
    v65 = 2 * v64;
    if ( !v65 )
      goto LABEL_127;
    v66 = v59 + v65;
    if ( v59 + v65 < v59 )
    {
      v12 = -1073741811;
      goto LABEL_389;
    }
    if ( v66 <= MemoryStream.Capacity )
      goto LABEL_121;
    v143 = v66 + MemoryStream.GrowBy - 1;
    if ( v143 < v66 )
    {
      v12 = -1073741675;
      goto LABEL_125;
    }
    v144 = ~(MemoryStream.GrowBy - 1) & v143;
    if ( Buffer )
    {
      v146 = RtlReAllocateHeap(HeapHandle, 0, Buffer, ~(MemoryStream.GrowBy - 1) & v143);
    }
    else
    {
      v145 = RtlAllocateHeap(HeapHandle, 0, ~(MemoryStream.GrowBy - 1) & v143);
      v146 = v145;
      if ( v145 )
        memset_0(v145, 0, v144);
    }
    if ( !v146 )
    {
      v12 = -1073741801;
      goto LABEL_125;
    }
    Buffer = v146;
    MemoryStream.Buffer = v146;
    MemoryStream.Capacity = v144;
    v63 = v163;
LABEL_121:
    memcpy_0((char *)Buffer + v59, v63, v65);
    v67 = v59;
    MemoryStream.Position = v59 + v65;
    v59 += v65;
    if ( v66 < v67 )
    {
      v12 = -1073741675;
LABEL_389:
      v101 = 1287LL;
      goto LABEL_198;
    }
    if ( v56 <= v66 )
      v56 = v66;
    v12 = 0;
    MemoryStream.Size = v56;
LABEL_125:
    if ( v12 < 0 )
      goto LABEL_389;
    v53 = HeapHandle;
LABEL_127:
    v68 = v59 + 2;
    if ( v59 + 2 < v59 )
    {
      v12 = -1073741811;
      goto LABEL_396;
    }
    if ( v68 <= MemoryStream.Capacity )
      goto LABEL_129;
    v70 = MemoryStream.GrowBy;
    v147 = v68 + MemoryStream.GrowBy - 1;
    if ( v147 >= v68 )
    {
      v148 = ~(MemoryStream.GrowBy - 1) & v147;
      if ( Buffer )
      {
        v150 = RtlReAllocateHeap(v53, 0, Buffer, ~(MemoryStream.GrowBy - 1) & v147);
      }
      else
      {
        v149 = RtlAllocateHeap(v53, 0, ~(MemoryStream.GrowBy - 1) & v147);
        v150 = v149;
        if ( v149 )
          memset_0(v149, 0, v148);
      }
      if ( !v150 )
      {
        v12 = -1073741801;
LABEL_133:
        v70 = MemoryStream.GrowBy;
        goto LABEL_134;
      }
      Buffer = v150;
      MemoryStream.Buffer = v150;
      MemoryStream.Capacity = v148;
LABEL_129:
      *(_WORD *)((char *)Buffer + v59) = asc_18056C6FC[0];
      v69 = v59;
      MemoryStream.Position = v59 + 2;
      v59 += 2LL;
      if ( v68 >= v69 )
      {
        v12 = 0;
        if ( v56 <= v68 )
          v56 = v68;
        MemoryStream.Size = v56;
        goto LABEL_133;
      }
      v12 = -1073741675;
LABEL_396:
      v102 = 1289LL;
      goto LABEL_203;
    }
    v12 = -1073741675;
LABEL_134:
    if ( v12 < 0 )
      goto LABEL_396;
    v71 = -1LL;
    do
      ++v71;
    while ( ValueData[v71] );
    v72 = 2 * v71;
    if ( !v72 )
      goto LABEL_145;
    v73 = v59 + v72;
    if ( v59 + v72 < v59 )
    {
      v12 = -1073741811;
      goto LABEL_197;
    }
    if ( v73 <= MemoryStream.Capacity )
      goto LABEL_140;
    v151 = v73 + v70 - 1;
    if ( v151 >= v73 )
    {
      v152 = ~(v70 - 1) & v151;
      if ( Buffer )
      {
        v154 = RtlReAllocateHeap(HeapHandle, 0, Buffer, ~(v70 - 1) & v151);
      }
      else
      {
        v153 = RtlAllocateHeap(HeapHandle, 0, ~(v70 - 1) & v151);
        v154 = v153;
        if ( v153 )
          memset_0(v153, 0, v152);
      }
      if ( !v154 )
      {
        v12 = -1073741801;
        goto LABEL_144;
      }
      Buffer = v154;
      MemoryStream.Buffer = v154;
      MemoryStream.Capacity = v152;
LABEL_140:
      memcpy_0((char *)Buffer + v59, ValueData, v72);
      v74 = v59;
      MemoryStream.Position = v59 + v72;
      v59 += v72;
      if ( v73 >= v74 )
      {
        if ( v56 <= v73 )
          v56 = v73;
        v12 = 0;
        MemoryStream.Size = v56;
        goto LABEL_144;
      }
      v12 = -1073741675;
LABEL_197:
      v101 = 1291LL;
      goto LABEL_198;
    }
    v12 = -1073741675;
LABEL_144:
    if ( v12 < 0 )
      goto LABEL_197;
LABEL_145:
    if ( ValueData )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
      v53 = MemoryStream.HeapHandle;
      Buffer = MemoryStream.Buffer;
      v59 = MemoryStream.Position;
      v56 = MemoryStream.Size;
      HeapHandle = MemoryStream.HeapHandle;
    }
    else
    {
      v53 = HeapHandle;
    }
    v75 = v59 + 2;
    ValueData = 0LL;
    if ( v59 + 2 >= v59 )
    {
      if ( v75 <= MemoryStream.Capacity )
        goto LABEL_149;
      v155 = v75 + MemoryStream.GrowBy - 1;
      if ( v155 >= v75 )
      {
        v156 = ~(MemoryStream.GrowBy - 1) & v155;
        if ( Buffer )
        {
          v158 = RtlReAllocateHeap(v53, 0, Buffer, ~(MemoryStream.GrowBy - 1) & v155);
        }
        else
        {
          v157 = RtlAllocateHeap(v53, 0, ~(MemoryStream.GrowBy - 1) & v155);
          v158 = v157;
          if ( v157 )
            memset_0(v157, 0, v156);
        }
        if ( v158 )
        {
          Buffer = v158;
          MemoryStream.Buffer = v158;
          MemoryStream.Capacity = v156;
LABEL_149:
          *(_WORD *)((char *)Buffer + v59) = 0;
          v76 = v59;
          MemoryStream.Position = v59 + 2;
          v59 += 2LL;
          if ( v75 < v76 )
          {
            v12 = -1073741675;
            goto LABEL_393;
          }
          v12 = 0;
          if ( v56 <= v75 )
            v56 = v75;
          MemoryStream.Size = v56;
        }
        else
        {
          v12 = -1073741801;
        }
      }
      else
      {
        v12 = -1073741675;
      }
      if ( v12 < 0 )
        goto LABEL_393;
      v61 = v170;
      v2 = v159;
LABEL_155:
      ++v61;
      v60 = v162 + 1;
      v170 = v61;
      ++v162;
      if ( v61 < 2 )
        continue;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      v77 = MemoryStream.Size;
      v78 = MemoryStream.Size + 2;
      v79 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, MemoryStream.Size + 2);
      v2 = v79;
      if ( v79 )
      {
        Buffer = MemoryStream.Buffer;
        memcpy_0(v79, MemoryStream.Buffer, v77);
        *EnvironmentOut = v2;
        v2 = 0LL;
        *EnvironmentCchOut = v78 >> 1;
        v12 = 0;
        goto LABEL_158;
      }
      v12 = -1073741801;
      v100 = 1313LL;
LABEL_195:
      AslLogCallPrintf(1u, "AslEnvBuildBasic", v100, "Out of memory");
      Buffer = MemoryStream.Buffer;
LABEL_158:
      v53 = MemoryStream.HeapHandle;
      goto $cleanup_8;
    }
    break;
  }
  v12 = -1073741811;
LABEL_393:
  v102 = 1298LL;
LABEL_203:
  AslLogCallPrintf(1u, "AslEnvBuildBasic", v102, "Out of memory");
LABEL_204:
  v2 = v159;
$cleanup_8:
  if ( Buffer )
    RtlFreeHeap(v53, 0, Buffer);
  if ( ValueData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ValueData);
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v12;
}
