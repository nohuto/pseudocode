/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801008C0
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800D7390 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180010A2C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z @ 0x1800FE050 (-v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z.c)
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800FE7E0 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 *     ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x180104820 (-Reset@CFSInterruptSource@@UEAAJH@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAXXZ @ 0x180104B40 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180104C30 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x18016598C (-_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ??1CMsgWaitForManyObjects@@AEAA@XZ @ 0x180286704 (--1CMsgWaitForManyObjects@@AEAA@XZ.c)
 *     ??0CWaitTask@@QEAA@XZ @ 0x18050B12C (--0CWaitTask@@QEAA@XZ.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x18050B228 (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x18050B364 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  HDPA v2; // rbx
  unsigned int *v3; // rax
  unsigned __int64 v4; // rdx
  void *v5; // r8
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  unsigned __int64 v8; // r14
  volatile signed __int32 *v9; // rbx
  int v10; // r15d
  volatile signed __int32 **v11; // rcx
  unsigned int (*v12)(CFSInterruptSource *__hidden); // rdi
  int v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // rcx
  void **v16; // rsi
  __int64 (__fastcall *v17)(CFSInterruptSource *__hidden, int, void **); // rbx
  unsigned int v18; // r15d
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(CFSInterruptSource *__hidden, int, void **); // rsi
  int v22; // edx
  unsigned int v23; // r12d
  unsigned int v24; // esi
  char *v25; // rdi
  unsigned int v26; // eax
  unsigned int *v27; // r15
  void *v28; // rcx
  int Error; // r14d
  __int64 v30; // rax
  int v31; // ecx
  unsigned int v32; // esi
  __int64 v33; // rax
  unsigned int v34; // esi
  void *const *v35; // r13
  __int64 v36; // rdi
  __int64 v37; // r15
  DWORD v38; // eax
  __int64 v39; // rdi
  unsigned int v40; // eax
  CMsgWaitForManyObjects *v41; // rdi
  CChangeNotify *v42; // r15
  PVOID Ptr; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned __int64 v46; // rsi
  _QWORD *v47; // r14
  PVOID v48; // r12
  volatile signed __int32 *v49; // rdi
  int v50; // r15d
  volatile signed __int32 **v51; // rcx
  unsigned int (*v52)(CFSInterruptSource *__hidden); // rbx
  int v53; // eax
  __int64 v54; // r14
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(CFSInterruptSource *__hidden, int, void **); // rdi
  PVOID v58; // rcx
  unsigned int v59; // eax
  __int64 (__fastcall *v60)(CFSInterruptSource *__hidden, int); // rdi
  HWND v61; // rcx
  void (__fastcall *v62)(CLocalInterruptSource *, LPCWSTR); // rbx
  CLocalInterruptSource *(__fastcall *v63)(CLocalInterruptSource *, char); // rdi
  CLocalInterruptSource *(__fastcall *v64)(CLocalInterruptSource *, char); // rbx
  HANDLE EventW; // rax
  int v66; // eax
  unsigned int *v67; // rax
  CWaitTask *v68; // rcx
  CWaitTask *v69; // rax
  int v70; // eax
  unsigned int v71; // eax
  int v72; // [rsp+38h] [rbp-D0h]
  unsigned int *lpMem; // [rsp+40h] [rbp-C8h]
  unsigned int v74; // [rsp+48h] [rbp-C0h]
  HDPA hdpa; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v76[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v77; // [rsp+60h] [rbp-A8h]
  CChangeNotify *v78; // [rsp+68h] [rbp-A0h]
  const void **v79; // [rsp+70h] [rbp-98h]
  void *v80; // [rsp+78h] [rbp-90h] BYREF
  void *v81; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  void *v83; // [rsp+90h] [rbp-78h] BYREF
  __int64 v84; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v85; // [rsp+A0h] [rbp-68h]
  __int64 v86; // [rsp+A8h] [rbp-60h]
  __int64 v87; // [rsp+B0h] [rbp-58h]
  __int64 v88; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v89; // [rsp+C0h] [rbp-48h]
  __int64 v90; // [rsp+C8h] [rbp-40h]
  __int64 v91; // [rsp+D0h] [rbp-38h]
  tagMSG Msg; // [rsp+D8h] [rbp-30h] BYREF

  v78 = this;
  hdpa = g_pfn_DPA_Create(50);
  v2 = hdpa;
  if ( !hdpa )
    goto LABEL_177;
  v3 = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)0x240);
  lpMem = v3;
  if ( !v3 )
    goto LABEL_176;
  *v3 = 1;
  *((_QWORD *)v3 + 71) = 0LL;
  v6 = (_QWORD *)((char *)this + 64);
  v77 = (_QWORD *)((char *)this + 64);
  v79 = (const void **)((char *)v2 + 8);
LABEL_4:
  v74 = 0;
  while ( 2 )
  {
    *(_DWORD *)v2 = 0;
    v7 = 0LL;
    v84 = 0LL;
    v8 = 0LL;
    v85 = 0LL;
    v86 = 0LL;
    v87 = 0LL;
    while ( 1 )
    {
      if ( v7 )
      {
        v7 = (_QWORD *)*v7;
        goto LABEL_8;
      }
      if ( !v6 )
        break;
      v7 = (_QWORD *)*v6;
LABEL_8:
      if ( !v7 )
        break;
      v9 = (volatile signed __int32 *)v7[1];
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(v7[1]);
      v10 = 0;
      if ( v8 != v87
        || (v13 = CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::_EnsureCapacity(
                    &v84,
                    v8 + 1),
            v8 = v85,
            v10 = v13,
            v13 >= 0) )
      {
        v85 = ++v8;
        v11 = (volatile signed __int32 **)(v84 - 8 + 8 * v8);
        if ( v11 )
        {
          *v11 = v9;
          if ( !v9 )
            goto LABEL_19;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        }
      }
      if ( v9 )
      {
        v12 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v9 + 16LL);
        if ( v12 == CFSInterruptSource::Release )
        {
          if ( _InterlockedExchangeAdd(v9 + 24, 0xFFFFFFFF) != 1 )
            goto LABEL_18;
          v63 = *(CLocalInterruptSource *(__fastcall **)(CLocalInterruptSource *, char))(*(_QWORD *)v9 + 96LL);
          if ( v63 != CLocalInterruptSource::`scalar deleting destructor' )
          {
            v63((CLocalInterruptSource *)v9, 1);
LABEL_18:
            v8 = v85;
            goto LABEL_19;
          }
          CLocalInterruptSource::`scalar deleting destructor'((CLocalInterruptSource *)v9, 1);
          v8 = v85;
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *))v12)(v9);
        }
      }
LABEL_19:
      if ( v10 < 0 )
        goto LABEL_133;
      v6 = v77;
    }
    v4 = (unsigned __int64)CFSInterruptSource::GetEvent;
    v14 = 0;
    if ( v8 )
    {
      v15 = 0LL;
      do
      {
        v16 = *(void ***)(v84 + 8 * v15);
        v17 = (__int64 (__fastcall *)(CFSInterruptSource *__hidden, int, void **))*((_QWORD *)*v16 + 4);
        if ( v17 == CFSInterruptSource::GetEvent )
        {
          v83 = 0LL;
          if ( *((_DWORD *)v16 + 17) && v16[9] )
          {
            v83 = v16[9];
          }
          else if ( !*((_DWORD *)v16 + 16) && *((_DWORD *)v16 + 10) )
          {
            if ( v16[7] == (void *)-1LL && !*((_DWORD *)v16 + 4) )
            {
              if ( v16[4]
                || SHCreateItemFromIDList((LPCITEMIDLIST)v16[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v16 + 4) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v16[4] + 40LL))(
                       v16[4],
                       2147844096LL,
                       &pv) < 0 )
                {
                  CFSInterruptSource::_SetAttempt(v16, 1LL);
                }
                else
                {
                  v62 = (void (__fastcall *)(CLocalInterruptSource *, LPCWSTR))*((_QWORD *)*v16 + 16);
                  if ( v62 == CLocalInterruptSource::v_CreateEvent )
                    CLocalInterruptSource::v_CreateEvent((CLocalInterruptSource *)v16, (LPCWSTR)pv);
                  else
                    v62((CLocalInterruptSource *)v16, (LPCWSTR)pv);
                  CoTaskMemFree(pv);
                }
              }
              v4 = (unsigned __int64)CFSInterruptSource::GetEvent;
            }
            if ( (char *)v16[7] - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              v83 = v16[7];
          }
        }
        else
        {
          v17(*(CFSInterruptSource **)(v84 + 8 * v15), 0, &v83);
          v4 = (unsigned __int64)CFSInterruptSource::GetEvent;
        }
        v15 = ++v14;
      }
      while ( v14 < v8 );
    }
    v18 = 0;
    if ( !v8 )
    {
LABEL_133:
      v2 = hdpa;
      goto LABEL_44;
    }
    v2 = hdpa;
    v19 = 0LL;
    do
    {
      v20 = *(_QWORD *)(v84 + 8 * v19);
      v21 = *(__int64 (__fastcall **)(CFSInterruptSource *__hidden, int, void **))(*(_QWORD *)v20 + 32LL);
      if ( v21 == CFSInterruptSource::GetEvent )
      {
        v81 = 0LL;
        v22 = -2147467259;
        v5 = 0LL;
        if ( *(_DWORD *)(v20 + 68) && *(_QWORD *)(v20 + 72) )
        {
          v5 = *(void **)(v20 + 72);
          v81 = v5;
          v22 = 0;
        }
        else if ( !*(_DWORD *)(v20 + 64)
               && *(_DWORD *)(v20 + 40)
               && (unsigned __int64)(*(_QWORD *)(v20 + 56) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          v5 = *(void **)(v20 + 56);
          v81 = v5;
          v22 = 0;
        }
      }
      else
      {
        v66 = v21(*(CFSInterruptSource **)(v84 + 8 * v19), 1, &v81);
        v5 = v81;
        v22 = v66;
      }
      if ( v22 >= 0 )
        DPA_InsertPtr(hdpa, 0x7FFFFFFF, v5);
      ++v18;
      v4 = (unsigned __int64)CFSInterruptSource::GetEvent;
      v19 = v18;
    }
    while ( v18 < v8 );
LABEL_44:
    v23 = *(_DWORD *)v2;
    CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::RemoveAll(
      &v84,
      v4,
      v5);
    v24 = -1;
    v72 = -1;
    v25 = (char *)*v79;
    v26 = 0;
    if ( v23 > 0x3F )
    {
      v26 = 5;
      if ( (v23 + 2 * (v23 / 0x3F)) / 0x3F < 5 )
        v26 = (v23 + 2 * (v23 / 0x3F)) / 0x3F;
    }
    v27 = lpMem;
    lpMem[130] = v26;
    if ( !v26 || (Error = CMsgWaitForManyObjects::_EnsureScheduler((CMsgWaitForManyObjects *)lpMem), Error >= 0) )
    {
      v28 = (void *)*((_QWORD *)lpMem + 64);
      Error = 0;
      if ( v28 )
      {
        if ( ResetEvent(v28) )
          goto LABEL_48;
        goto LABEL_151;
      }
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)lpMem + 64) = EventW;
      if ( EventW )
      {
LABEL_49:
        v30 = lpMem[130];
        if ( (_DWORD)v30 )
          v31 = 63;
        else
          v31 = v23;
        lpMem[1] = v31;
        memcpy_0(&lpMem[2 * v30 + 2], v25, 8LL * (unsigned int)(v31 - v30));
        v32 = lpMem[130];
        v33 = lpMem[1] - v32;
        v34 = v23 + v32 - lpMem[1];
        v35 = (void *const *)&v25[8 * v33];
        v36 = 0LL;
        do
        {
          if ( (unsigned int)v36 >= v27[130] )
            break;
          v67 = lpMem;
          v68 = *(CWaitTask **)&lpMem[2 * v36 + 132];
          if ( v68
            || ((v69 = (CWaitTask *)DirectUI::HAllocAndZero((DirectUI *)0x258)) == 0LL
              ? (v68 = 0LL)
              : (v68 = CWaitTask::CWaitTask(v69)),
                v67 = lpMem,
                (*(_QWORD *)&lpMem[2 * v36 + 132] = v68) != 0LL) )
          {
            v27 = lpMem;
            Error = CWaitTask::Initialize(v68, *((void **)lpMem + 64), v34, v35, (void **)&v67[2 * v36 + 2], v76);
            if ( Error >= 0 )
            {
              v34 -= v76[0];
              v35 += v76[0];
            }
          }
          else
          {
            Error = -2147024882;
            v27 = lpMem;
          }
          v36 = (unsigned int)(v36 + 1);
        }
        while ( Error >= 0 );
        v24 = -1;
      }
      else
      {
LABEL_151:
        Error = ResultFromKnownLastError();
LABEL_48:
        if ( Error >= 0 )
          goto LABEL_49;
      }
    }
    v37 = 0LL;
    if ( Error >= 0 )
    {
      while ( (unsigned int)v37 < lpMem[130] )
      {
        v70 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)lpMem + 71) + 24LL))(
                *((_QWORD *)lpMem + 71),
                *(_QWORD *)&lpMem[2 * v37 + 132],
                &unk_180625AC0,
                -1LL,
                0x10000000);
        v37 = (unsigned int)(v37 + 1);
        Error = v70;
        if ( v70 < 0 )
          goto LABEL_130;
      }
      if ( Error < 0 )
        goto LABEL_130;
      v38 = MsgWaitForMultipleObjectsEx(lpMem[1], (const HANDLE *)lpMem + 1, 0xFFFFFFFF, 0x1CFFu, 2u);
      v39 = v38;
      if ( v38 != -1 )
      {
        if ( v38 != 192 )
          goto LABEL_59;
        Error = 1;
LABEL_130:
        v24 = -1;
        goto LABEL_61;
      }
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_130;
LABEL_59:
      v40 = lpMem[1];
      Error = 0;
      if ( (_DWORD)v39 == v40 )
      {
        v24 = v23;
        v72 = v23;
        goto LABEL_61;
      }
      if ( (unsigned int)v39 >= v40 )
      {
        Error = (unsigned int)v39 < 0xBF;
        goto LABEL_130;
      }
      v59 = lpMem[130];
      if ( (unsigned int)v39 < v59 )
      {
        _mm_lfence();
        v2 = hdpa;
        v4 = 62 * (_DWORD)v39 + *(_DWORD *)(*(_QWORD *)&lpMem[2 * v39 + 132] + 584LL) - lpMem[130];
        v24 = v4 + lpMem[1] - 1;
        v72 = v24;
      }
      else
      {
        v24 = v39 - v59;
        v72 = v39 - v59;
      }
    }
LABEL_61:
    v41 = (CMsgWaitForManyObjects *)lpMem;
    if ( *((_QWORD *)lpMem + 71) )
    {
      SetEvent(*((HANDLE *)lpMem + 64));
      (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)lpMem + 71) + 32LL))(
        *((_QWORD *)lpMem + 71),
        &unk_180625AC0,
        -1LL,
        1LL);
      v24 = v72;
      v41 = (CMsgWaitForManyObjects *)lpMem;
    }
    if ( Error < 0 )
    {
      ++v74;
      v6 = v77;
      if ( v74 > 0xA )
        goto LABEL_174;
      continue;
    }
    break;
  }
  v42 = v78;
  if ( !*((_BYTE *)v78 + 100) )
  {
    SetTimer(*((HWND *)v78 + 3), 3uLL, 0x493E0u, 0LL);
    *((_BYTE *)v42 + 100) = 1;
  }
  if ( Error )
    goto LABEL_69;
  if ( v24 != v23 )
  {
    if ( v24 >= v23 )
      goto LABEL_69;
    Ptr = g_pfn_DPA_GetPtr(v2, v24);
    v46 = 0LL;
    v47 = 0LL;
    v48 = Ptr;
    v88 = 0LL;
    v89 = 0LL;
    v90 = 0LL;
    v91 = 0LL;
    while ( 1 )
    {
      if ( v47 )
      {
        v47 = (_QWORD *)*v47;
      }
      else
      {
        if ( !v77 )
        {
LABEL_98:
          v54 = 0LL;
          if ( v46 )
          {
            v55 = 0LL;
            while ( 1 )
            {
              v56 = *(_QWORD *)(v88 + 8 * v55);
              v57 = *(__int64 (__fastcall **)(CFSInterruptSource *__hidden, int, void **))(*(_QWORD *)v56 + 32LL);
              if ( v57 == CFSInterruptSource::GetEvent )
              {
                v58 = 0LL;
                v45 = 2147500037LL;
                v80 = 0LL;
                if ( *(_DWORD *)(v56 + 68) && *(_QWORD *)(v56 + 72) )
                {
                  v58 = *(PVOID *)(v56 + 72);
                  v80 = v58;
                  v45 = 0LL;
                }
                else if ( !*(_DWORD *)(v56 + 64) )
                {
                  if ( *(_DWORD *)(v56 + 40) )
                  {
                    v44 = *(_QWORD *)(v56 + 56);
                    if ( (unsigned __int64)(v44 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                    {
                      v58 = *(PVOID *)(v56 + 56);
                      v80 = v58;
                      v45 = 0LL;
                    }
                  }
                }
              }
              else
              {
                v71 = v57(*(CFSInterruptSource **)(v88 + 8 * v55), 1, &v80);
                v58 = v80;
                v45 = v71;
              }
              if ( (int)v45 >= 0 && v58 == v48 )
                break;
              v54 = (unsigned int)(v54 + 1);
              v55 = (unsigned int)v54;
              if ( (unsigned int)v54 >= v46 )
                goto LABEL_119;
            }
            if ( !*((_DWORD *)v78 + 24) )
            {
              v61 = (HWND)*((_QWORD *)v78 + 3);
              *((_DWORD *)v78 + 24) = 1;
              SetTimer(v61, 1uLL, 0x3E8u, 0LL);
            }
            v60 = *(__int64 (__fastcall **)(CFSInterruptSource *__hidden, int))(**(_QWORD **)(v88 + 8 * v54) + 40LL);
            if ( v60 == CFSInterruptSource::Reset )
              CFSInterruptSource::Reset(*(CFSInterruptSource **)(v88 + 8 * v54), 1);
            else
              v60(*(CFSInterruptSource **)(v88 + 8 * v54), 1);
          }
LABEL_119:
          CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::RemoveAll(
            &v88,
            v44,
            v45);
          v2 = hdpa;
LABEL_69:
          v6 = v77;
          goto LABEL_4;
        }
        v47 = (_QWORD *)*v77;
      }
      if ( !v47 )
        goto LABEL_98;
      v49 = (volatile signed __int32 *)v47[1];
      if ( v49 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v49 + 8LL))(v47[1]);
      v50 = 0;
      if ( v46 != v91
        || (v53 = CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::_EnsureCapacity(
                    &v88,
                    v46 + 1),
            v46 = v89,
            v50 = v53,
            v53 >= 0) )
      {
        v89 = ++v46;
        v51 = (volatile signed __int32 **)(v88 - 8 + 8 * v46);
        if ( v51 )
        {
          *v51 = v49;
          if ( !v49 )
            goto LABEL_94;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8LL))(v49);
        }
      }
      if ( v49 )
      {
        v52 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v49 + 16LL);
        if ( v52 != CFSInterruptSource::Release )
        {
          ((void (__fastcall *)(volatile signed __int32 *))v52)(v49);
          goto LABEL_94;
        }
        if ( _InterlockedExchangeAdd(v49 + 24, 0xFFFFFFFF) == 1 )
        {
          v64 = *(CLocalInterruptSource *(__fastcall **)(CLocalInterruptSource *, char))(*(_QWORD *)v49 + 96LL);
          if ( v64 == CLocalInterruptSource::`scalar deleting destructor' )
          {
            CLocalInterruptSource::`scalar deleting destructor'((CLocalInterruptSource *)v49, 1);
            v46 = v89;
            goto LABEL_94;
          }
          v64((CLocalInterruptSource *)v49, 1);
        }
        v46 = v89;
      }
LABEL_94:
      if ( v50 < 0 )
        goto LABEL_119;
    }
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_69;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_69;
  }
LABEL_174:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41, 0xFFFFFFFF) == 1 )
  {
    CMsgWaitForManyObjects::~CMsgWaitForManyObjects(v41);
    CZeroInitNew::operator delete(v41);
  }
LABEL_176:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&hdpa);
  v2 = hdpa;
LABEL_177:
  if ( v2 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&hdpa);
  }
}
