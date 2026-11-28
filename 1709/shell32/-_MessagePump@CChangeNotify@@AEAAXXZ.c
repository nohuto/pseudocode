/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180083E40 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800366E0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x180036F40 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800392E0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040430 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x18010D658 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x18023D0E0 (--_GCMsgWaitForManyObjects@@AEAAPEAXI@Z.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x18023D7DC (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x18023DF30 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  struct _DPA *v2; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int128 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // r9
  char *v7; // r15
  unsigned __int64 v8; // r14
  _QWORD *v9; // rsi
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r8
  __int64 v12; // rbx
  int v13; // r12d
  char *v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r13
  unsigned int v19; // esi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(FileSystemInterruptSource *, int, void **); // rax
  unsigned int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(FileSystemInterruptSource *, int, void **); // rax
  _QWORD *v27; // rsi
  unsigned int v28; // r15d
  __int64 v29; // rbx
  volatile signed __int32 *v30; // rcx
  __int64 (__fastcall *v31)(volatile signed __int32 *); // rdx
  __int64 (__fastcall *v32)(volatile signed __int32 *); // rax
  unsigned int v33; // r13d
  unsigned int v34; // ecx
  char *v35; // rbx
  CMsgWaitForManyObjects *v36; // r14
  void *v37; // rcx
  int Error; // esi
  __int64 v39; // rax
  int v40; // ecx
  int v41; // ecx
  int v42; // r14d
  CMsgWaitForManyObjects *v43; // rdi
  unsigned int v44; // r14d
  void *const *v45; // r12
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rbx
  unsigned int v49; // eax
  CChangeNotify *v50; // rbx
  unsigned int v51; // eax
  unsigned int v52; // eax
  PVOID Ptr; // rax
  FileSystemInterruptSource *(__fastcall *v54)(FileSystemInterruptSource *, char); // rax
  HANDLE EventW; // rax
  unsigned int v56; // ecx
  CWaitTask *v57; // rcx
  HANDLE v58; // rax
  unsigned __int64 v59; // [rsp+38h] [rbp-D0h]
  __int64 v60; // [rsp+40h] [rbp-C8h]
  unsigned int v61; // [rsp+40h] [rbp-C8h]
  unsigned int v62; // [rsp+48h] [rbp-C0h]
  HDPA v63; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v64[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h]
  CMsgWaitForManyObjects *v66; // [rsp+68h] [rbp-A0h]
  char *v67; // [rsp+70h] [rbp-98h]
  __int64 v68; // [rsp+78h] [rbp-90h] BYREF
  const void **v69; // [rsp+80h] [rbp-88h]
  CChangeNotify *v70; // [rsp+88h] [rbp-80h]
  unsigned __int64 v71; // [rsp+90h] [rbp-78h] BYREF
  __int64 v72; // [rsp+98h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+A8h] [rbp-60h] BYREF
  tagMSG Msg; // [rsp+C0h] [rbp-48h] BYREF

  v70 = this;
  v63 = g_pfn_DPA_Create(50);
  v2 = v63;
  if ( !v63 )
    goto LABEL_158;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v4 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v66 = (CMsgWaitForManyObjects *)v4;
  if ( !(_QWORD)v4 )
    goto LABEL_157;
  *(_DWORD *)v4 = 1;
  *(_QWORD *)(v4 + 568) = 0LL;
  v5 = (_QWORD *)((char *)this + 64);
  v67 = (char *)this + 64;
  v69 = (const void **)((char *)v2 + 8);
  while ( 2 )
  {
    v6 = 4294967294LL;
    v62 = 0;
    while ( 2 )
    {
      v7 = 0LL;
      *(_DWORD *)v2 = 0;
      v8 = 0LL;
      pv = 0LL;
      v9 = 0LL;
      v59 = 0LL;
      v10 = 0LL;
      v60 = 1LL;
      v11 = 1LL;
      while ( v9 )
      {
        v9 = (_QWORD *)*v9;
LABEL_8:
        if ( !v9 )
          goto LABEL_37;
        v12 = v9[1];
        v68 = v12;
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 8LL))(
            v12,
            *((_QWORD *)&v4 + 1),
            v11,
            4294967294LL);
          v11 = v60;
          v6 = 4294967294LL;
        }
        v13 = 0;
        if ( v8 != v10 )
          goto LABEL_12;
        v13 = -2147024774;
        if ( v11 <= 0xFFFFFFFE )
        {
          v13 = 0;
          if ( v11 > v10 )
          {
            v4 = v10 * (unsigned __int128)2uLL;
            lpFileName[1] = *((LPCWSTR *)&v4 + 1);
            v15 = 2 * v10;
            if ( !is_mul_ok(v10, 2uLL) )
            {
              v8 = v59;
              v13 = -2147024362;
              goto LABEL_15;
            }
            if ( (unsigned __int64)v4 - v10 > 0x1000 )
              v15 = v10 + 4096;
            v16 = v15;
            if ( v11 > v15 )
              v16 = v11;
            if ( v16 > 0xFFFFFFFE )
            {
              v15 = 4294967294LL;
            }
            else if ( v11 > v15 )
            {
              v15 = v11;
            }
            v4 = v15 * (unsigned __int128)8uLL;
            lpFileName[2] = *((LPCWSTR *)&v4 + 1);
            v17 = 8 * v15;
            if ( is_mul_ok(v15, 8uLL) )
            {
              v7 = (char *)CoTaskMemRealloc(v7, v4);
              if ( !v7 )
              {
                v11 = v60;
                v13 = -2147024882;
                v8 = v59;
                v6 = 4294967294LL;
                v7 = (char *)pv;
                goto LABEL_15;
              }
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v18 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                if ( v18 > v17 )
                  memset_0(&v7[v17], 0, v18 - v17);
              }
              v11 = v60;
              v10 = v15;
              v8 = v59;
              v13 = 0;
              pv = v7;
              v6 = 4294967294LL;
            }
            else
            {
              v8 = v59;
              v13 = -2147024362;
            }
          }
        }
        if ( v13 >= 0 )
        {
LABEL_12:
          ++v8;
          ++v11;
          v59 = v8;
          v60 = v11;
          v14 = &v7[8 * v8 - 8];
          if ( v14 )
          {
            *(_QWORD *)v14 = 0LL;
            if ( v14 != (char *)&v68 )
            {
              *(_QWORD *)v14 = v12;
              v12 = 0LL;
              v68 = 0LL;
            }
          }
        }
LABEL_15:
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 16LL))(
            v12,
            *((_QWORD *)&v4 + 1),
            v11,
            4294967294LL);
          v11 = v60;
          v6 = 4294967294LL;
        }
        if ( v13 < 0 )
          goto LABEL_59;
        v5 = v67;
      }
      if ( v5 )
      {
        v9 = (_QWORD *)*v5;
        goto LABEL_8;
      }
LABEL_37:
      v19 = 0;
      if ( v8 )
      {
        v20 = 0LL;
        do
        {
          v21 = *(_QWORD *)&v7[8 * v20];
          v22 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int, void **))(*(_QWORD *)v21 + 32LL);
          if ( v22 == FileSystemInterruptSource::GetEvent )
          {
            v72 = 0LL;
            if ( *(_BYTE *)(v21 + 84) && *(_QWORD *)(v21 + 88) )
            {
              v72 = *(_QWORD *)(v21 + 88);
            }
            else if ( !*(_DWORD *)(v21 + 80) && *(_DWORD *)(v21 + 56) )
            {
              if ( *(_QWORD *)(v21 + 72) == -1LL && !*(_DWORD *)(v21 + 32) )
              {
                if ( *(_QWORD *)(v21 + 48)
                  || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21 + 48),
                      SHCreateItemFromIDList(
                        *(LPCITEMIDLIST *)(v21 + 40),
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)(v21 + 48)) >= 0) )
                {
                  if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *, __int64))(**(_QWORD **)(v21 + 48) + 40LL))(
                         *(_QWORD *)(v21 + 48),
                         2147844096LL,
                         lpFileName,
                         v6) < 0 )
                  {
                    *(_DWORD *)(v21 + 32) = 1;
                    FileSystemInterruptSource::ReleasePnPNotification((FileSystemInterruptSource *)v21);
                  }
                  else
                  {
                    FileSystemInterruptSource::v_CreateEvent((FileSystemInterruptSource *)v21, lpFileName[0]);
                    CoTaskMemFree((LPVOID)lpFileName[0]);
                  }
                }
                v8 = v59;
              }
              if ( (unsigned __int64)(*(_QWORD *)(v21 + 72) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                v72 = *(_QWORD *)(v21 + 72);
            }
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, __int64 *, __int64))v22)(v21, 0LL, &v72, v6);
          }
          v20 = ++v19;
        }
        while ( v19 < v8 );
        v2 = v63;
      }
      v23 = 0;
      if ( v8 )
      {
        v24 = 0LL;
        do
        {
          v25 = *(_QWORD *)&v7[8 * v24];
          v26 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int, void **))(*(_QWORD *)v25 + 32LL);
          if ( v26 == FileSystemInterruptSource::GetEvent )
          {
            v11 = 0LL;
            v6 = 2147500037LL;
            v71 = 0LL;
            if ( *(_BYTE *)(v25 + 84) && *(_QWORD *)(v25 + 88) )
            {
              v11 = *(_QWORD *)(v25 + 88);
              v71 = v11;
              v6 = 0LL;
            }
            else if ( !*(_DWORD *)(v25 + 80)
                   && *(_DWORD *)(v25 + 56)
                   && (unsigned __int64)(*(_QWORD *)(v25 + 72) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              v11 = *(_QWORD *)(v25 + 72);
              v71 = v11;
              v6 = 0LL;
            }
          }
          else
          {
            v51 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, __int64))v26)(v25, 1LL, &v71, v6);
            v11 = v71;
            v6 = v51;
          }
          if ( (int)v6 >= 0 )
            DPA_InsertPtr(v2, 0x7FFFFFFF, (void *)v11);
          v24 = ++v23;
        }
        while ( v23 < v8 );
      }
LABEL_59:
      v27 = pv;
      v28 = *(_DWORD *)v2;
      v61 = *(_DWORD *)v2;
      if ( !pv )
        goto LABEL_67;
      v29 = 0LL;
      if ( !v8 )
        goto LABEL_66;
      while ( 2 )
      {
        v30 = (volatile signed __int32 *)v27[v29];
        if ( v30 )
        {
          v27[v29] = 0LL;
          v31 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release;
          v32 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL);
          if ( v32 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
            goto LABEL_97;
          if ( _InterlockedExchangeAdd(v30 + 7, 0xFFFFFFFF) == 1 )
          {
            v54 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v30 + 88LL);
            if ( v54 == FileSystemInterruptSource::`scalar deleting destructor' )
              FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)v30, 1);
            else
              ((void (__fastcall *)(volatile signed __int32 *, __int64, unsigned __int64, __int64))v54)(
                v30,
                1LL,
                v11,
                v6);
            v30 = (volatile signed __int32 *)Microsoft::WRL::Details::ModuleBase::module_;
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              v31 = (__int64 (__fastcall *)(volatile signed __int32 *))Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount;
              v32 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                        + 16LL);
              if ( (char *)v32 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
              {
                Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
                goto LABEL_64;
              }
LABEL_97:
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), unsigned __int64, __int64))v32)(
                v30,
                v31,
                v11,
                v6);
            }
          }
        }
LABEL_64:
        if ( ++v29 < v8 )
          continue;
        break;
      }
      v28 = v61;
      v2 = v63;
LABEL_66:
      CoTaskMemFree(v27);
LABEL_67:
      v33 = -1;
      v34 = 0;
      v35 = (char *)*v69;
      if ( v28 > 0x3F )
      {
        v56 = v28 + 2 * (v28 / 0x3F);
        if ( v56 >= 0x13B )
          v34 = 5;
        else
          v34 = v56 / 0x3F;
      }
      v36 = v66;
      *((_DWORD *)v66 + 130) = v34;
      if ( !v34 || (Error = CMsgWaitForManyObjects::_EnsureScheduler(v36), Error >= 0) )
      {
        v37 = (void *)*((_QWORD *)v36 + 64);
        Error = 0;
        if ( v37 )
        {
          if ( ResetEvent(v37) )
            goto LABEL_71;
          goto LABEL_136;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v36 + 64) = EventW;
        if ( EventW )
        {
LABEL_72:
          v39 = *((unsigned int *)v36 + 130);
          if ( (_DWORD)v39 )
            v40 = 63;
          else
            v40 = v28;
          *((_DWORD *)v36 + 1) = v40;
          memcpy_0((char *)v36 + 8 * v39 + 8, v35, 8LL * (unsigned int)(v40 - v39));
          v41 = *((_DWORD *)v36 + 1);
          v42 = *((_DWORD *)v36 + 130);
          v43 = v66;
          *(_QWORD *)&v4 = (unsigned int)(v41 - v42);
          v44 = v28 + v42 - v41;
          v45 = (void *const *)&v35[8 * v4];
          v46 = 0LL;
          do
          {
            if ( (unsigned int)v46 >= *((_DWORD *)v43 + 130) )
              break;
            v57 = (CWaitTask *)*((_QWORD *)v43 + v46 + 66);
            if ( v57 )
              goto LABEL_144;
            v58 = GetProcessHeap();
            *(_QWORD *)&v4 = HeapAlloc(v58, 8u, 0x258uLL);
            v57 = (CWaitTask *)v4;
            if ( (_QWORD)v4 )
            {
              *(_QWORD *)(v4 + 40) = 1LL;
              *(_DWORD *)(v4 + 48) = 0;
              *(_QWORD *)(v4 + 56) = 0LL;
              *(_DWORD *)(v4 + 64) = 0;
              *(_QWORD *)v4 = &CWaitTask::`vftable'{for `IRunnableTask'};
              *(_QWORD *)(v4 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
              *(_QWORD *)(v4 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
              *(_QWORD *)(v4 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
              *(_QWORD *)(v4 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
              *(_DWORD *)(v4 + 584) = -1;
            }
            else
            {
              v57 = 0LL;
            }
            *((_QWORD *)v43 + v46 + 66) = v57;
            if ( v57 )
            {
LABEL_144:
              Error = CWaitTask::Initialize(v57, *((void **)v43 + 64), v44, v45, (void **)v43 + v46 + 1, v64);
              if ( Error >= 0 )
              {
                v44 -= v64[0];
                v45 += v64[0];
              }
            }
            else
            {
              Error = -2147024882;
            }
            v46 = (unsigned int)(v46 + 1);
          }
          while ( Error >= 0 );
          v2 = v63;
          v33 = -1;
          v28 = v61;
          v36 = v66;
        }
        else
        {
LABEL_136:
          Error = ResultFromKnownLastError();
LABEL_71:
          if ( Error >= 0 )
            goto LABEL_72;
        }
      }
      v47 = 0LL;
      if ( Error >= 0 )
      {
        while ( (unsigned int)v47 < *((_DWORD *)v36 + 130) )
        {
          LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v36 + 71) + 24LL))(
                          *((_QWORD *)v36 + 71),
                          *((_QWORD *)v36 + v47 + 66),
                          &unk_1805534B8,
                          -1LL,
                          0x10000000);
          v47 = (unsigned int)(v47 + 1);
          Error = v4;
          if ( (v4 & 0x80000000) != 0LL )
            goto LABEL_84;
        }
        if ( Error >= 0 )
        {
          LODWORD(v4) = MsgWaitForMultipleObjectsEx(
                          *((_DWORD *)v36 + 1),
                          (const HANDLE *)v36 + 1,
                          0xFFFFFFFF,
                          0x1CFFu,
                          2u);
          v48 = (unsigned int)v4;
          if ( (_DWORD)v4 == -1 )
          {
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
              goto LABEL_82;
          }
          else if ( (_DWORD)v4 == 192 )
          {
            Error = 1;
          }
          else
          {
LABEL_82:
            v49 = *((_DWORD *)v36 + 1);
            Error = 0;
            if ( (_DWORD)v48 == v49 )
            {
              v33 = v28;
            }
            else if ( (unsigned int)v48 >= v49 )
            {
              Error = (unsigned int)v48 < 0xBF;
            }
            else
            {
              v52 = *((_DWORD *)v36 + 130);
              if ( (unsigned int)v48 < v52 )
              {
                _mm_lfence();
                v2 = v63;
                *((_QWORD *)&v4 + 1) = (unsigned int)(62 * v48
                                                    + *(_DWORD *)(*((_QWORD *)v36 + v48 + 66) + 584LL)
                                                    - *((_DWORD *)v36 + 130));
                v33 = DWORD2(v4) + *((_DWORD *)v36 + 1) - 1;
              }
              else
              {
                v33 = v48 - v52;
              }
            }
          }
        }
      }
LABEL_84:
      if ( *((_QWORD *)v36 + 71) )
      {
        SetEvent(*((HANDLE *)v36 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v36 + 71) + 32LL))(
          *((_QWORD *)v36 + 71),
          &unk_1805534B8,
          -1LL,
          1LL);
      }
      if ( Error < 0 )
      {
        v6 = 4294967294LL;
        ++v62;
        v5 = v67;
        if ( v62 > 0xA )
          goto LABEL_155;
        continue;
      }
      break;
    }
    v50 = v70;
    if ( !*((_BYTE *)v70 + 100) )
    {
      SetTimer(*((HWND *)v70 + 3), 3uLL, 0x493E0u, 0LL);
      *((_BYTE *)v50 + 100) = 1;
    }
    if ( Error )
      goto LABEL_92;
    if ( v33 != v28 )
    {
      if ( v33 < v28 )
      {
        Ptr = g_pfn_DPA_GetPtr(v2, v33);
        CChangeNotify::_SignalInterrupt(v50, Ptr);
      }
LABEL_92:
      v5 = v67;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_92;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_92;
  }
LABEL_155:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36, 0xFFFFFFFF) == 1 )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v36, DWORD2(v4));
LABEL_157:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v63);
  v2 = v63;
LABEL_158:
  if ( v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v63);
}
