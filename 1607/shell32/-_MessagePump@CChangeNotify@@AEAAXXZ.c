/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800E6CC0
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008D550 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800E7270 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x1802E9B68 (--_GCMsgWaitForManyObjects@@AEAAPEAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@XV?$CTContainer_PolicyUnOwned@X@@@@QEAAHXZ @ 0x1802EA2FC (-Destroy@-$CDPA_Base@XV-$CTContainer_PolicyUnOwned@X@@@@QEAAHXZ.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x1802EABA0 (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x1802EBE04 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  struct _DPA *v2; // rbx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rbp
  _QWORD *v6; // rax
  __int64 v7; // r9
  unsigned __int64 v8; // r15
  _QWORD *v9; // r14
  char *v10; // r13
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // r12d
  char *v14; // rax
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r12
  char *v18; // r15
  unsigned __int64 v19; // r13
  unsigned int v20; // edi
  unsigned int v21; // edi
  __int64 v22; // rax
  unsigned int v23; // r14d
  unsigned __int64 i; // rdi
  __int64 v25; // rcx
  unsigned int v26; // r12d
  unsigned int v27; // eax
  char *v28; // rdi
  CMsgWaitForManyObjects *v29; // rbp
  void *v30; // rcx
  int Error; // esi
  __int64 v32; // rax
  int v33; // ecx
  int v34; // ecx
  int v35; // ebp
  CMsgWaitForManyObjects *v36; // r13
  unsigned int v37; // ebp
  void *const *v38; // r15
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rdi
  unsigned int v42; // eax
  CChangeNotify *v43; // rdi
  unsigned int v44; // eax
  PVOID Ptr; // rax
  HANDLE EventW; // rax
  CWaitTask *v47; // rcx
  unsigned int v48; // [rsp+30h] [rbp-C8h]
  unsigned __int64 v49; // [rsp+38h] [rbp-C0h]
  HDPA v50; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-B0h] BYREF
  int v52; // [rsp+4Ch] [rbp-ACh]
  CMsgWaitForManyObjects *v53; // [rsp+50h] [rbp-A8h]
  char *v54; // [rsp+58h] [rbp-A0h]
  const void **v55; // [rsp+60h] [rbp-98h]
  CChangeNotify *v56; // [rsp+68h] [rbp-90h]
  LPMALLOC ppMalloc; // [rsp+70h] [rbp-88h] BYREF
  void *p; // [rsp+78h] [rbp-80h] BYREF
  char v59[8]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v60; // [rsp+88h] [rbp-70h]
  __int64 v61; // [rsp+90h] [rbp-68h]
  tagMSG Msg; // [rsp+98h] [rbp-60h] BYREF

  v56 = this;
  v50 = g_pfn_DPA_Create(50);
  v2 = v50;
  if ( !v50 )
    goto LABEL_121;
  *(_QWORD *)&v3 = DirectUI::HAllocAndZero((DirectUI *)0x240);
  v53 = (CMsgWaitForManyObjects *)v3;
  v5 = v3;
  if ( !(_QWORD)v3 )
    goto LABEL_120;
  *(_DWORD *)v3 = 1;
  v6 = (_QWORD *)((char *)this + 64);
  v54 = (char *)this + 64;
  *(_QWORD *)(v5 + 568) = 0LL;
  v55 = (const void **)((char *)v2 + 8);
  while ( 2 )
  {
    v7 = 4294967294LL;
    v48 = 0;
    while ( 2 )
    {
      v8 = 0LL;
      *(_DWORD *)v2 = 0;
      v9 = 0LL;
      v49 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      while ( v9 )
      {
        v9 = (_QWORD *)*v9;
LABEL_8:
        if ( !v9 )
          goto LABEL_37;
        v12 = v9[1];
        if ( v12 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 8LL))(
            v9[1],
            *((_QWORD *)&v3 + 1),
            v4,
            4294967294LL);
          v7 = 4294967294LL;
        }
        v13 = 0;
        if ( v11 != v8 )
          goto LABEL_12;
        v4 = v11 + 1;
        v13 = -2147024774;
        if ( v11 + 1 <= 0xFFFFFFFE )
        {
          v13 = 0;
          if ( v4 > v8 )
          {
            v3 = v8 * (unsigned __int128)2uLL;
            v60 = *((_QWORD *)&v3 + 1);
            v15 = 2 * v8;
            if ( !is_mul_ok(v8, 2uLL) )
            {
              v13 = -2147024362;
              goto LABEL_15;
            }
            if ( (unsigned __int64)v3 - v8 > 0x1000 )
              v15 = v8 + 4096;
            v16 = v15;
            if ( v4 > v15 )
              v16 = v11 + 1;
            if ( v16 > 0xFFFFFFFE )
            {
              v15 = 4294967294LL;
            }
            else if ( v4 > v15 )
            {
              v15 = v11 + 1;
            }
            v3 = v15 * (unsigned __int128)8uLL;
            v61 = *((_QWORD *)&v3 + 1);
            v17 = 8 * v15;
            if ( is_mul_ok(v15, 8uLL) )
            {
              v18 = (char *)CoTaskMemRealloc(v10, v3);
              if ( !v18 )
              {
                v8 = v49;
                v13 = -2147024882;
                goto LABEL_15;
              }
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v19 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v18);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                if ( v19 > v17 )
                  memset_0(&v18[v17], 0, v19 - v17);
              }
              v10 = v18;
              v49 = v15;
              v8 = v15;
              v13 = 0;
            }
            else
            {
              v13 = -2147024362;
            }
          }
        }
        if ( v13 >= 0 )
        {
LABEL_12:
          ++v11;
          v14 = &v10[8 * v11 - 8];
          if ( v14 )
          {
            *(_QWORD *)v14 = v12;
            if ( !v12 )
              goto LABEL_17;
            (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 8LL))(
              v12,
              *((_QWORD *)&v3 + 1),
              v4,
              v7);
          }
        }
LABEL_15:
        if ( v12 )
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 16LL))(
            v12,
            *((_QWORD *)&v3 + 1),
            v4,
            v7);
LABEL_17:
        if ( v13 < 0 )
          goto LABEL_45;
        v6 = v54;
        v7 = 4294967294LL;
      }
      if ( v6 )
      {
        v9 = (_QWORD *)*v6;
        goto LABEL_8;
      }
LABEL_37:
      v20 = 0;
      if ( v11 )
      {
        *(_QWORD *)&v3 = 0LL;
        do
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, __int64))(**(_QWORD **)&v10[8 * v3] + 32LL))(
            *(_QWORD *)&v10[8 * v3],
            0LL,
            v59,
            v7);
          *(_QWORD *)&v3 = ++v20;
        }
        while ( v20 < v11 );
      }
      v21 = 0;
      if ( v11 )
      {
        v22 = 0LL;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, void **, __int64))(**(_QWORD **)&v10[8 * v22] + 32LL))(
                 *(_QWORD *)&v10[8 * v22],
                 1LL,
                 &p,
                 v7) >= 0 )
            DPA_InsertPtr(v2, 0x7FFFFFFF, p);
          v22 = ++v21;
        }
        while ( v21 < v11 );
      }
LABEL_45:
      v23 = *(_DWORD *)v2;
      if ( v10 )
      {
        for ( i = 0LL; i < v11; ++i )
        {
          v25 = *(_QWORD *)&v10[8 * i];
          if ( v25 )
            (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v25 + 16LL))(
              v25,
              *((_QWORD *)&v3 + 1),
              v4,
              v7);
        }
        CoTaskMemFree(v10);
      }
      v26 = -1;
      v27 = 0;
      v52 = -1;
      v28 = (char *)*v55;
      if ( v23 > 0x3F )
      {
        v27 = 5;
        if ( (v23 + 2 * (v23 / 0x3F)) / 0x3F < 5 )
          v27 = (v23 + 2 * (v23 / 0x3F)) / 0x3F;
      }
      v29 = v53;
      *((_DWORD *)v53 + 130) = v27;
      if ( !v27 || (Error = CMsgWaitForManyObjects::_EnsureScheduler(v29), Error >= 0) )
      {
        v30 = (void *)*((_QWORD *)v29 + 64);
        Error = 0;
        if ( v30 )
        {
          if ( ResetEvent(v30) )
            goto LABEL_55;
          goto LABEL_99;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v29 + 64) = EventW;
        if ( EventW )
        {
LABEL_56:
          v32 = *((unsigned int *)v29 + 130);
          if ( (_DWORD)v32 )
            v33 = 63;
          else
            v33 = v23;
          *((_DWORD *)v29 + 1) = v33;
          memcpy_0((char *)v29 + 8 * v32 + 8, v28, 8LL * (unsigned int)(v33 - v32));
          v34 = *((_DWORD *)v29 + 1);
          v35 = *((_DWORD *)v29 + 130);
          v36 = v53;
          *(_QWORD *)&v3 = (unsigned int)(v34 - v35);
          v37 = v23 + v35 - v34;
          v38 = (void *const *)&v28[8 * v3];
          v39 = 0LL;
          do
          {
            if ( (unsigned int)v39 >= *((_DWORD *)v36 + 130) )
              break;
            v47 = (CWaitTask *)*((_QWORD *)v36 + v39 + 66);
            if ( v47 )
              goto LABEL_107;
            *(_QWORD *)&v3 = DirectUI::HAllocAndZero((DirectUI *)0x258);
            v47 = (CWaitTask *)v3;
            if ( (_QWORD)v3 )
            {
              *(_DWORD *)(v3 + 40) = 1;
              *(_QWORD *)(v3 + 44) = 0LL;
              *(_QWORD *)(v3 + 56) = 0LL;
              *(_DWORD *)(v3 + 64) = 0;
              *(_QWORD *)(v3 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
              *(_QWORD *)(v3 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
              *(_QWORD *)(v3 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
              *(_QWORD *)(v3 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
              *(_QWORD *)v3 = &CWaitTask::`vftable'{for `IRunnableTask'};
              *(_DWORD *)(v3 + 584) = -1;
            }
            else
            {
              v47 = 0LL;
            }
            *((_QWORD *)v36 + v39 + 66) = v47;
            if ( v47 )
            {
LABEL_107:
              Error = CWaitTask::Initialize(v47, *((void **)v36 + 64), v37, v38, (void **)v36 + v39 + 1, &v51);
              if ( Error >= 0 )
              {
                v37 -= v51;
                v38 += v51;
              }
            }
            else
            {
              Error = -2147024882;
            }
            v39 = (unsigned int)(v39 + 1);
          }
          while ( Error >= 0 );
          v2 = v50;
          v29 = v36;
          v26 = v52;
        }
        else
        {
LABEL_99:
          Error = ResultFromKnownLastError();
LABEL_55:
          if ( Error >= 0 )
            goto LABEL_56;
        }
      }
      v40 = 0LL;
      if ( Error >= 0 )
      {
        while ( (unsigned int)v40 < *((_DWORD *)v29 + 130) )
        {
          LODWORD(v3) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v29 + 71) + 24LL))(
                          *((_QWORD *)v29 + 71),
                          *((_QWORD *)v29 + v40 + 66),
                          &unk_180608BC0,
                          -1LL,
                          0x10000000);
          v40 = (unsigned int)(v40 + 1);
          Error = v3;
          if ( (v3 & 0x80000000) != 0LL )
            goto LABEL_68;
        }
        if ( Error >= 0 )
        {
          LODWORD(v3) = MsgWaitForMultipleObjectsEx(
                          *((_DWORD *)v29 + 1),
                          (const HANDLE *)v29 + 1,
                          0xFFFFFFFF,
                          0x1CFFu,
                          2u);
          v41 = (unsigned int)v3;
          if ( (_DWORD)v3 == -1 )
          {
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
              goto LABEL_66;
          }
          else if ( (_DWORD)v3 == 192 )
          {
            Error = 1;
          }
          else
          {
LABEL_66:
            v42 = *((_DWORD *)v29 + 1);
            Error = 0;
            if ( (_DWORD)v41 == v42 )
            {
              v26 = v23;
            }
            else if ( (unsigned int)v41 >= v42 )
            {
              Error = (unsigned int)v41 < 0xBF;
            }
            else
            {
              v44 = *((_DWORD *)v29 + 130);
              if ( (unsigned int)v41 < v44 )
              {
                _mm_lfence();
                v2 = v50;
                *((_QWORD *)&v3 + 1) = (unsigned int)(62 * v41
                                                    + *(_DWORD *)(*((_QWORD *)v29 + v41 + 66) + 584LL)
                                                    - *((_DWORD *)v29 + 130));
                v26 = DWORD2(v3) + *((_DWORD *)v29 + 1) - 1;
              }
              else
              {
                v26 = v41 - v44;
              }
            }
          }
        }
      }
LABEL_68:
      if ( *((_QWORD *)v29 + 71) )
      {
        SetEvent(*((HANDLE *)v29 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v29 + 71) + 32LL))(
          *((_QWORD *)v29 + 71),
          &unk_180608BC0,
          -1LL,
          1LL);
      }
      if ( Error < 0 )
      {
        v7 = 4294967294LL;
        ++v48;
        v6 = v54;
        if ( v48 > 0xA )
          goto LABEL_118;
        continue;
      }
      break;
    }
    v43 = v56;
    if ( !*((_BYTE *)v56 + 100) )
    {
      SetTimer(*((HWND *)v56 + 3), 3uLL, 0x493E0u, 0LL);
      *((_BYTE *)v43 + 100) = 1;
    }
    if ( Error )
      goto LABEL_76;
    if ( v26 != v23 )
    {
      if ( v26 < v23 )
      {
        Ptr = g_pfn_DPA_GetPtr(v2, v26);
        CChangeNotify::_SignalInterrupt(v43, Ptr);
      }
LABEL_76:
      v6 = v54;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_76;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_76;
  }
LABEL_118:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) == 1 )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v29, DWORD2(v3));
LABEL_120:
  CDPA_Base<void,CTContainer_PolicyUnOwned<void>>::Destroy(&v50);
  v2 = v50;
LABEL_121:
  if ( v2 )
    CDPA_Base<void,CTContainer_PolicyUnOwned<void>>::Destroy(&v50);
}
