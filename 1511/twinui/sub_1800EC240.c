/*
 * XREFs of sub_1800EC240 @ 0x1800EC240
 * Callers:
 *     sub_1801270CC @ 0x1801270CC (sub_1801270CC.c)
 *     pfns @ 0x18012B7E0 (pfns.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180007B90 @ 0x180007B90 (sub_180007B90.c)
 *     sub_1800427C4 @ 0x1800427C4 (sub_1800427C4.c)
 *     sub_18004F090 @ 0x18004F090 (sub_18004F090.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009F640 @ 0x18009F640 (sub_18009F640.c)
 *     sub_18009F74C @ 0x18009F74C (sub_18009F74C.c)
 *     sub_18009F7B0 @ 0x18009F7B0 (sub_18009F7B0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D4690 @ 0x1800D4690 (sub_1800D4690.c)
 *     sub_1800DC1D0 @ 0x1800DC1D0 (sub_1800DC1D0.c)
 *     sub_1800E5150 @ 0x1800E5150 (sub_1800E5150.c)
 *     sub_1800E5A60 @ 0x1800E5A60 (sub_1800E5A60.c)
 *     sub_1800EC184 @ 0x1800EC184 (sub_1800EC184.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_1800F9EB0 @ 0x1800F9EB0 (sub_1800F9EB0.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_18010E070 @ 0x18010E070 (sub_18010E070.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801247C0 @ 0x1801247C0 (sub_1801247C0.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_180124990 @ 0x180124990 (sub_180124990.c)
 *     sub_180132824 @ 0x180132824 (sub_180132824.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DED2C @ 0x1801DED2C (sub_1801DED2C.c)
 *     sub_1801E8BA4 @ 0x1801E8BA4 (sub_1801E8BA4.c)
 *     sub_1801E96F8 @ 0x1801E96F8 (sub_1801E96F8.c)
 */

int __fastcall sub_1800EC240(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // r12d
  DWORD v4; // r13d
  DWORD v5; // edx
  IUnknown *v6; // rsi
  IUnknown *v7; // rdi
  bool v8; // al
  __int64 v9; // r15
  IUnknown *v10; // r15
  bool v11; // al
  __int64 v12; // r15
  IUnknown *v13; // r15
  void *v14; // rcx
  int v15; // eax
  _QWORD *v16; // rdi
  __int64 (__fastcall *v17)(); // rdx
  __int64 (__fastcall *v18)(__int64, char); // r8
  _DWORD *(__fastcall *v19)(_DWORD *, char); // r9
  __int64 v20; // rsi
  __int64 (__fastcall *v21)(__int64); // rbx
  bool v22; // zf
  DWORD v23; // eax
  DWORD v24; // ebx
  void *v25; // rcx
  unsigned int *v26; // r15
  unsigned int *v27; // rbx
  _QWORD *v28; // rdi
  volatile signed __int32 *v29; // rsi
  __int64 v30; // rax
  void (__fastcall *v31)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v32)(); // rbx
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, unsigned int *); // rbx
  int v35; // eax
  __int64 v36; // rbx
  __int64 *v37; // rcx
  char v38; // r15
  __int64 v39; // rax
  __int64 (__fastcall *v40)(__int64); // rbx
  int result; // eax
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdi
  volatile signed __int32 *v45; // rsi
  __int64 (__fastcall *v46)(_QWORD); // rbx
  void (__fastcall *v47)(__int64, __int64); // rbx
  __int64 (__fastcall *v48)(); // rbx
  void *v49; // rcx
  void *v50; // rcx
  _TP_TIMER *v51; // rcx
  __int64 v52; // rdi
  __int64 v53; // rcx
  DWORD CurrentProcessId; // eax
  HANDLE v55; // rbx
  DWORD v56; // eax
  DWORD v57; // ebx
  HANDLE SemaphoreW; // rdi
  DWORD TickCount; // eax
  __int64 v60; // rsi
  __int64 v61; // r15
  __int64 v62; // r15
  __int64 v63; // rdi
  volatile signed __int32 *v64; // rbx
  __int64 (__fastcall *v65)(volatile signed __int32 *); // rdi
  __int64 v66; // rax
  __int64 v67; // rax
  IStream *v68; // rcx
  void *v69; // rcx
  unsigned int *v70; // rcx
  _QWORD *v71; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v72; // [rsp+40h] [rbp-C8h]
  IUnknown *ppunk; // [rsp+48h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B8h] BYREF
  __int32 PreviousCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  IUnknown *v77; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+78h] [rbp-90h] BYREF
  __int64 v79; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v80; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v81; // [rsp+90h] [rbp-78h] BYREF
  IUnknown *v82; // [rsp+98h] [rbp-70h]
  LPVOID ppv; // [rsp+A0h] [rbp-68h] BYREF
  HRESULT v84; // [rsp+A8h] [rbp-60h]
  IUnknown *v85; // [rsp+B0h] [rbp-58h]
  unsigned int v86; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v87[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v89; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v90[3]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v91; // [rsp+F8h] [rbp-10h] BYREF
  tagMSG Msg; // [rsp+108h] [rbp+0h] BYREF
  tagMSG v93; // [rsp+138h] [rbp+30h] BYREF
  tagMSG v94; // [rsp+168h] [rbp+60h] BYREF
  WCHAR Name[264]; // [rsp+198h] [rbp+90h] BYREF
  void *retaddr; // [rsp+3E0h] [rbp+2D8h]

  TlsValue = 0x7FFFFFFFLL;
  *(_DWORD *)(a1 + 88) = GetCurrentThreadId();
  v3 = 0;
  v77 = 0LL;
  if ( dwTlsIndex == -1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    v3 = sub_18005C208((wchar_t *)Name, 260LL, L"ComTaskPool:%d", CurrentProcessId);
    while ( v3 >= 0 )
    {
      if ( dwTlsIndex != -1 )
        break;
      v55 = OpenSemaphoreW(0x1F0003u, 0, Name);
      if ( v55 )
      {
        PreviousCount[0] = 0;
        while ( !ReleaseSemaphore(v55, 1, PreviousCount) )
        {
          if ( GetLastError() != 298 )
            goto LABEL_195;
        }
        WaitForSingleObject(v55, 0);
        dwTlsIndex = PreviousCount[0];
LABEL_195:
        CloseHandle(v55);
        continue;
      }
      if ( GetLastError() != 2 || (v56 = TlsAlloc(), v57 = v56, v56 == -1) )
      {
        v3 = sub_1800B1F90();
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v56, v56 + 1, Name);
        if ( !SemaphoreW )
        {
          v3 = sub_1800B1F90();
          goto LABEL_223;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_223:
          TlsFree(v57);
          continue;
        }
        dwTlsIndex = v57;
      }
    }
  }
  v4 = dwTlsIndex;
  LODWORD(v72) = dwTlsIndex;
  if ( v3 < 0 )
    goto LABEL_247;
  TlsSetValue(dwTlsIndex, &TlsValue);
  v5 = *(_DWORD *)(a1 + 80) ? 2 : 0;
  v3 = CoInitializeEx(0LL, v5);
  if ( v3 < 0 )
    goto LABEL_247;
  v6 = 0LL;
  v82 = 0LL;
  v7 = 0LL;
  v85 = 0LL;
  ppunk = 0LL;
  v3 = SHCreateThreadRef((LONG *)&TlsValue + 1, &ppunk);
  if ( v3 < 0 )
    goto LABEL_224;
  v78 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))ppunk->QueryInterface)(ppunk, &unk_1805F6910, &v78) >= 0;
  *(_BYTE *)(a1 + 120) = v8;
  if ( v8 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v78 + 24LL))(v78, *(_QWORD *)(a1 + 112));
  v9 = v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v3 < 0 )
  {
LABEL_224:
    v10 = ppunk;
  }
  else
  {
    v6 = ppunk;
    v10 = 0LL;
    v85 = ppunk;
    ppunk = 0LL;
  }
  if ( v10 )
  {
    ppunk = 0LL;
    ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
  }
  if ( v3 >= 0 )
  {
    v77 = v6;
    v82 = 0LL;
    v7 = 0LL;
    punk = 0LL;
    v3 = SHCreateThreadRef((LONG *)(a1 + 92), &punk);
    if ( v3 < 0 )
      goto LABEL_225;
    v79 = 0LL;
    v11 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->QueryInterface)(punk, &unk_1805F6910, &v79) >= 0;
    *(_BYTE *)(a1 + 120) = v11;
    if ( v11 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v79 + 24LL))(v79, *(_QWORD *)(a1 + 112));
    v12 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v3 < 0 )
    {
LABEL_225:
      v13 = punk;
    }
    else
    {
      v7 = punk;
      v13 = 0LL;
      v82 = punk;
      punk = 0LL;
    }
    if ( v13 )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
    }
    if ( v3 >= 0 )
    {
      v84 = SHSetThreadRef(v7);
      v3 = v84;
      if ( v84 >= 0 )
      {
        v14 = *(void **)(a1 + 56);
        v15 = (*(_DWORD *)(a1 + 84) | (*(_DWORD *)(a1 + 80) << 24)) + 1;
        *(_DWORD *)(a1 + 48) = 0;
        LODWORD(TlsValue) = v15;
        if ( v14 )
          SetEvent(v14);
        v16 = *(_QWORD **)(a1 + 64);
        v17 = sub_1800ED410;
        v18 = sub_1800E5910;
        v19 = sub_1800077E0;
        if ( !v16 )
          goto LABEL_30;
        v45 = (volatile signed __int32 *)v16[2];
        if ( v45 )
        {
          v16[2] = 0LL;
          v46 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 16LL);
          if ( v46 == sub_1800ED230 )
          {
            if ( _InterlockedExchangeAdd(v45 + 3, 0xFFFFFFFF) != 1 )
              goto LABEL_128;
            v48 = *(__int64 (__fastcall **)())(*(_QWORD *)v45 + 32LL);
            if ( v48 == sub_1800ED410 )
            {
              sub_18014A434(v45);
              operator delete((void *)v45);
            }
            else if ( (char *)v48 == (char *)sub_18009F460 )
            {
              v61 = *((_QWORD *)v45 + 4);
              if ( v61 )
              {
                *((_QWORD *)v45 + 4) = 0LL;
                (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(__int64, char), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v61 + 16LL))(
                  v61,
                  sub_1800ED410,
                  sub_1800E5910,
                  sub_1800077E0);
              }
              v62 = *((_QWORD *)v45 + 2);
              if ( v62 )
              {
                *((_QWORD *)v45 + 2) = 0LL;
                (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(__int64, char), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v62 + 16LL))(
                  v62,
                  v17,
                  v18,
                  v19);
              }
              *((_DWORD *)v45 + 3) = -1073741823;
              operator delete((void *)v45);
            }
            else if ( (char *)v48 == (char *)sub_1800E5910 )
            {
              sub_18014A45C(v45);
              operator delete((void *)v45);
            }
            else if ( (char *)v48 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v45, 1);
            }
            else if ( (char *)v48 == (char *)sub_1800F9E10 )
            {
              sub_1800F9E10(v45, 1LL);
            }
            else if ( (char *)v48 == (char *)sub_1801248F0 )
            {
              sub_1801248F0(v45, 1LL);
            }
            else if ( (char *)v48 == (char *)sub_180124750 )
            {
              sub_180124750(v45, 1LL);
            }
            else if ( (char *)v48 == (char *)sub_18010DFA0 )
            {
              sub_18010DFA0(v45, 1LL);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(__int64, char), _DWORD *(__fastcall *)(_DWORD *, char)))v48)(
                v45,
                1LL,
                sub_1800E5910,
                sub_1800077E0);
            }
            v45 = (volatile signed __int32 *)qword_18075FC18;
            if ( !qword_18075FC18 )
              goto LABEL_128;
            v46 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)qword_18075FC18 + 16LL);
          }
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(__int64, char), _DWORD *(__fastcall *)(_DWORD *, char)))v46)(
            v45,
            v17,
            v18,
            v19);
        }
LABEL_128:
        operator delete(v16);
LABEL_30:
        *(_QWORD *)(a1 + 64) = 0LL;
        *(_BYTE *)(a1 + 96) = 0;
        _InterlockedDecrement(&dword_180760990);
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              while ( *(_QWORD *)(a1 + 144) )
              {
                while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
                  sub_1801E8BA4(a1, &Msg);
                v20 = *(_QWORD *)(a1 + 144);
                LODWORD(TlsValue) = (*(_DWORD *)(a1 + 84) | (*(_DWORD *)(a1 + 80) << 24) | 0x800000) + 1;
                v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL);
                if ( (char *)v21 == (char *)sub_1800ED4C0 )
                {
                  sub_1800EE320(*(_QWORD *)(v20 + 32), *(_QWORD *)(v20 + 16), *(unsigned int *)(v20 + 24));
                }
                else if ( v21 == sub_18009F500 )
                {
                  v33 = *(_QWORD *)(v20 + 16);
                  v80 = (volatile signed __int32 *)v33;
                  if ( v33 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
                  v81 = 0;
                  v34 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL);
                  if ( v34 == sub_18009F360 )
                  {
                    if ( *(_QWORD *)(v33 + 24) > 0xFFFFFFFFuLL )
                    {
                      v81 = -1;
                      v35 = -2147024362;
                    }
                    else
                    {
                      v81 = *(_QWORD *)(v33 + 24);
                      v35 = 0;
                    }
                  }
                  else
                  {
                    v35 = v34(v33, &v81);
                  }
                  if ( v35 < 0 )
                    sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v35);
                  sub_18009F7B0((__int64)&v80, (__int64)&v86);
                  sub_18009F74C(&v89, (__int64)&v80, v81);
                  while ( v86 != v89 || v87[1] != v90[1] )
                  {
                    v36 = v87[0];
                    v88 = v87[0];
                    if ( v87[0] )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87[0] + 8LL))(v87[0]);
                    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v36 + 24LL))(
                      v36,
                      *(unsigned int *)(v20 + 24),
                      *(_QWORD *)(v20 + 32));
                    sub_1800CA7D0(&v88);
                    ++v86;
                    sub_18009F640(&v86);
                  }
                  sub_1800CA7D0(v90);
                  sub_1800CA7D0(v87);
                  sub_18008C238(&v80);
                }
                else if ( v21 == sub_1800E5980 )
                {
                  v42 = *(_QWORD *)(v20 + 32);
                  v91 = *(_OWORD *)(v20 + 16);
                  sub_1800E5A60(v42, &v91);
                }
                else if ( v21 == sub_1800E5150 )
                {
                  sub_1800E5150(v20);
                }
                else if ( v21 == sub_1800F9EB0 )
                {
                  sub_1800F9EB0(v20);
                }
                else if ( v21 == sub_180124990 )
                {
                  sub_180124990(v20);
                }
                else if ( v21 == sub_1801247C0 )
                {
                  sub_1801247C0(v20);
                }
                else if ( v21 == sub_18010E070 )
                {
                  sub_18010E070(v20);
                }
                else
                {
                  v21(v20);
                }
                v25 = *(void **)(a1 + 40);
                LODWORD(TlsValue) = (*(_DWORD *)(a1 + 84) | (*(_DWORD *)(a1 + 80) << 24)) + 1;
                if ( v25 )
                {
                  SetEvent(v25);
                  *(_QWORD *)(a1 + 40) = 0LL;
                }
                v71 = 0LL;
                v26 = 0LL;
                AcquireSRWLockExclusive(&stru_180760998);
                v27 = *(unsigned int **)(a1 + 24);
                if ( v27 )
                {
                  *(_QWORD *)(a1 + 24) = *((_QWORD *)v27 + 3);
                  *((_QWORD *)v27 + 3) = 0LL;
                  if ( *(unsigned int **)(a1 + 32) == v27 )
                    *(_QWORD *)(a1 + 32) = 0LL;
                }
                else
                {
                  v27 = (unsigned int *)qword_180760D70;
                  if ( !qword_180760D70 )
                    goto LABEL_57;
                  qword_180760D70 = *(_QWORD *)(qword_180760D70 + 24);
                  *((_QWORD *)v27 + 3) = 0LL;
                  v66 = qword_180760D78;
                  if ( (unsigned int *)qword_180760D78 == v27 )
                    v66 = 0LL;
                  qword_180760D78 = v66;
                  if ( !v27 )
                    goto LABEL_57;
                  if ( v27[2] != *(_DWORD *)(a1 + 136) || !(unsigned __int8)sub_1801DED2C(a1, *v27, v27[1]) )
                  {
                    v26 = v27;
LABEL_57:
                    *(_BYTE *)(a1 + 97) = 0;
                    v28 = *(_QWORD **)(a1 + 144);
                    v71 = v28;
                    *(_QWORD *)(a1 + 144) = 0LL;
                    goto LABEL_58;
                  }
                }
                TickCount = GetTickCount();
                sub_1800EC184(a1, (__int64)v27, TickCount, 0LL, &v71);
                sub_18013290C(v27 + 4);
                operator delete(v27);
                v28 = v71;
LABEL_58:
                ReleaseSRWLockExclusive(&stru_180760998);
                v29 = (volatile signed __int32 *)v28;
                if ( v28 )
                {
                  v30 = *v28;
                  v28 = 0LL;
                  v71 = 0LL;
                  v31 = *(void (__fastcall **)(volatile signed __int32 *))(v30 + 16);
                  if ( (char *)v31 == (char *)sub_1800ED230 )
                  {
                    if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
                    {
                      v32 = *(__int64 (__fastcall **)())(*(_QWORD *)v29 + 32LL);
                      if ( v32 == sub_1800ED410 )
                      {
                        sub_18014A434(v29);
                        operator delete((void *)v29);
                      }
                      else if ( (char *)v32 == (char *)sub_18009F460 )
                      {
                        v43 = *((_QWORD *)v29 + 4);
                        if ( v43 )
                        {
                          *((_QWORD *)v29 + 4) = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                        }
                        v44 = *((_QWORD *)v29 + 2);
                        if ( v44 )
                        {
                          *((_QWORD *)v29 + 2) = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                        }
                        *((_DWORD *)v29 + 3) = -1073741823;
                        operator delete((void *)v29);
                      }
                      else if ( (char *)v32 == (char *)sub_1800E5910 )
                      {
                        sub_18014A45C(v29);
                        operator delete((void *)v29);
                      }
                      else if ( (char *)v32 == (char *)sub_1800077E0 )
                      {
                        sub_1800077E0(v29, 1);
                      }
                      else if ( (char *)v32 == (char *)sub_1800F9E10 )
                      {
                        sub_1800F9E10(v29, 1LL);
                      }
                      else if ( (char *)v32 == (char *)sub_1801248F0 )
                      {
                        sub_1801248F0(v29, 1LL);
                      }
                      else if ( (char *)v32 == (char *)sub_180124750 )
                      {
                        sub_180124750(v29, 1LL);
                      }
                      else if ( (char *)v32 == (char *)sub_18010DFA0 )
                      {
                        sub_18010DFA0(v29, 1LL);
                      }
                      else
                      {
                        ((void (__fastcall *)(volatile signed __int32 *, __int64))v32)(v29, 1LL);
                      }
                      if ( qword_18075FC18 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                    }
                    v28 = v71;
                  }
                  else
                  {
                    v31(v29);
                  }
                }
                if ( v26 )
                  sub_1800427C4(v26);
                if ( v28 )
                {
                  v67 = *v28;
                  v71 = 0LL;
                  (*(void (__fastcall **)(_QWORD *))(v67 + 16))(v28);
                }
              }
              v22 = *(_DWORD *)(a1 + 92) == 1;
              if ( *(int *)(a1 + 92) > 1 )
              {
                if ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)(a1 + 112), 0xFFFFFFFF, 0x1CFFu, 6u) == -1 )
                  sub_1800B1F90();
                while ( PeekMessageW(&v94, 0LL, 0, 0, 1u) )
                  sub_1801E8BA4(a1, &v94);
                v22 = *(_DWORD *)(a1 + 92) == 1;
              }
              if ( !v22 || !byte_18075E001 )
                break;
              v23 = GetTickCount();
              v24 = v23 + 30000;
              while ( !*(_QWORD *)(a1 + 144) )
              {
                if ( v23 >= v24 )
                  goto LABEL_92;
                if ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)(a1 + 112), v24 - v23, 0x1CFFu, 6u) == -1 )
                  sub_1800B1F90();
                while ( PeekMessageW(&v93, 0LL, 0, 0, 1u) )
                  sub_1801E8BA4(a1, &v93);
                v23 = GetTickCount();
              }
            }
LABEL_92:
            ;
          }
          while ( *(_QWORD *)(a1 + 144) || *(int *)(a1 + 92) > 1 || SHIDWORD(TlsValue) > 1 );
          AcquireSRWLockExclusive(&stru_180760998);
          if ( !*(_QWORD *)(a1 + 144) && !qword_180760D70 && !dword_180760990 )
            break;
          v38 = 0;
LABEL_103:
          ReleaseSRWLockExclusive(&stru_180760998);
          if ( v38 )
          {
            SHSetThreadRef(0LL);
            v6 = v85;
            v7 = v82;
            v4 = v72;
            v77 = 0LL;
            v3 = v84;
            LODWORD(TlsValue) = 0x7FFFFFFF;
            goto LABEL_105;
          }
        }
        v37 = &qword_18075FCD0;
        v38 = 1;
        if ( qword_18075FCD0 != a1 )
        {
          do
            v37 = (__int64 *)(*v37 + 16);
          while ( *v37 != a1 );
        }
        *v37 = *(_QWORD *)(a1 + 16);
        v39 = *(_QWORD *)a1;
        *(_QWORD *)(a1 + 16) = 0LL;
        v40 = *(__int64 (__fastcall **)(__int64))(v39 + 16);
        if ( v40 != sub_180097310 )
        {
          v53 = a1;
          goto LABEL_165;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 12), 0xFFFFFFFF) != 1 )
        {
LABEL_102:
          if ( !qword_18075FCD0 && hObject )
          {
            CloseHandle(hObject);
            hObject = 0LL;
          }
          goto LABEL_103;
        }
        v47 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL);
        if ( (char *)v47 == (char *)sub_1800EC0F0 )
        {
          v49 = *(void **)(a1 + 56);
          *(_QWORD *)a1 = off_1805FD8F8;
          if ( v49 )
            CloseHandle(v49);
          v50 = *(void **)(a1 + 112);
          if ( v50 )
            CloseHandle(v50);
          v51 = *(_TP_TIMER **)(a1 + 104);
          if ( v51 )
          {
            SetThreadpoolTimer(v51, 0LL, 0, 0);
            WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 104), 1);
            CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 104));
          }
          v52 = *(_QWORD *)(a1 + 144);
          if ( v52 )
          {
            *(_QWORD *)(a1 + 144) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
          }
        }
        else if ( (char *)v47 == (char *)sub_1800B8360 )
        {
          *(_QWORD *)a1 = off_1805F0C30;
          if ( *(_QWORD *)(a1 + 16) )
          {
            if ( *(_DWORD *)(a1 + 40) == GetCurrentThreadId() )
            {
              CoReleaseMarshalData(*(LPSTREAM *)(a1 + 16));
              sub_1800CE624((__int64 *)(a1 + 16));
            }
            else
            {
              ppv = 0LL;
              sub_1800B27BC((volatile signed __int32 **)&ppv);
              v68 = *(IStream **)(a1 + 16);
              *(_QWORD *)(a1 + 16) = 0LL;
              CoGetInterfaceAndReleaseStream(v68, &iid, &ppv);
              sub_1800B27BC((volatile signed __int32 **)&ppv);
            }
          }
          v60 = *(_QWORD *)(a1 + 32);
          if ( v60 )
          {
            *(_QWORD *)(a1 + 32) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
          sub_1800CE624((__int64 *)(a1 + 16));
        }
        else
        {
          if ( (char *)v47 != (char *)sub_1800B84C0 )
          {
            if ( (char *)v47 == (char *)sub_1800DC1D0 )
            {
              sub_1800DC1D0(a1, 1);
            }
            else if ( (char *)v47 == (char *)sub_1800077E0 )
            {
              sub_1800077E0((_DWORD *)a1, 1);
            }
            else if ( (char *)v47 == (char *)sub_18004F090 )
            {
              sub_18004F090((_QWORD *)a1, 1);
            }
            else if ( (char *)v47 == (char *)sub_1800D4690 )
            {
              sub_1800D4690((void *)a1, 1);
            }
            else if ( (char *)v47 == (char *)sub_180007B90 )
            {
              sub_180007B90((_BYTE *)a1, 1);
            }
            else
            {
              v47(a1, 1LL);
            }
            goto LABEL_163;
          }
          v63 = *(_QWORD *)(a1 + 32);
          if ( v63 )
          {
            *(_QWORD *)(a1 + 32) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
          }
          v64 = *(volatile signed __int32 **)(a1 + 24);
          if ( v64 )
          {
            *(_QWORD *)(a1 + 24) = 0LL;
            v65 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL);
            if ( v65 == sub_1800B9E00 )
              sub_1800B9E00(v64);
            else
              v65(v64);
          }
        }
        *(_DWORD *)(a1 + 12) = -1073741823;
        operator delete((void *)a1);
LABEL_163:
        if ( !qword_18075FC18 )
          goto LABEL_102;
        v40 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v53 = qword_18075FC18;
LABEL_165:
        v40(v53);
        goto LABEL_102;
      }
    }
  }
LABEL_105:
  CoUninitialize();
  if ( v7 )
    ((void (__fastcall *)(IUnknown *))v7->Release)(v7);
  if ( v6 )
    ((void (__fastcall *)(IUnknown *))v6->Release)(v6);
  if ( v3 < 0 )
  {
LABEL_247:
    v69 = *(void **)(a1 + 56);
    *(_DWORD *)(a1 + 48) = v3;
    if ( v69 )
      SetEvent(v69);
    v70 = *(unsigned int **)(a1 + 64);
    if ( v70 )
    {
      sub_1800427C4(v70);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    _InterlockedDecrement(&dword_180760990);
    LOBYTE(v2) = 1;
    sub_1801E96F8(a1, v2);
    sub_180132824(a1 + 24);
  }
  result = -1;
  if ( v4 != -1 )
    return TlsSetValue(v4, 0LL);
  return result;
}
