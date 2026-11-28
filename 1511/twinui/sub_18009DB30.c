/*
 * XREFs of sub_18009DB30 @ 0x18009DB30
 * Callers:
 *     sub_1800072C0 @ 0x1800072C0 (sub_1800072C0.c)
 *     sub_18001D0D0 @ 0x18001D0D0 (sub_18001D0D0.c)
 *     sub_1800212F0 @ 0x1800212F0 (sub_1800212F0.c)
 *     sub_18009CA60 @ 0x18009CA60 (sub_18009CA60.c)
 *     sub_18009D900 @ 0x18009D900 (sub_18009D900.c)
 *     sub_18009F040 @ 0x18009F040 (sub_18009F040.c)
 *     sub_18009F070 @ 0x18009F070 (sub_18009F070.c)
 *     sub_1800B10E0 @ 0x1800B10E0 (sub_1800B10E0.c)
 *     sub_1800BF310 @ 0x1800BF310 (sub_1800BF310.c)
 *     sub_1800BFD00 @ 0x1800BFD00 (sub_1800BFD00.c)
 *     sub_1800CB920 @ 0x1800CB920 (sub_1800CB920.c)
 *     sub_1800D2930 @ 0x1800D2930 (sub_1800D2930.c)
 *     sub_1800D7180 @ 0x1800D7180 (sub_1800D7180.c)
 *     sub_1801052A0 @ 0x1801052A0 (sub_1801052A0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180125590 @ 0x180125590 (sub_180125590.c)
 *     sub_1802A8A80 @ 0x1802A8A80 (sub_1802A8A80.c)
 *     sub_1803CC500 @ 0x1803CC500 (sub_1803CC500.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801182C0 @ 0x1801182C0 (sub_1801182C0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockExclusive @ 0x18014B254 (ReleaseSRWLockExclusive.c)
 *     AcquireSRWLockExclusive @ 0x18014B278 (AcquireSRWLockExclusive.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18009DB30(RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  bool v4; // bl
  HRESULT v5; // esi
  LPVOID v6; // rdi
  PVOID Ptr; // rbx
  LPVOID v8; // rdi
  __int64 (__fastcall **v9)(); // r14
  __int64 (__fastcall ***v10)(); // rdi
  __int64 (__fastcall **v11)(); // rsi
  LPUNKNOWN v12; // rsi
  __int64 v13; // rsi
  __int64 (__fastcall **v14)(); // rbx
  int v15; // eax
  int v16; // ebp
  __int64 (__fastcall *v17)(); // rbx
  __int64 (__fastcall *v18)(); // rbx
  volatile signed __int32 **v19; // rdx
  volatile signed __int32 *v20; // rbx
  void (__fastcall *v21)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v23)(); // rbx
  int v24; // eax
  __int64 (__fastcall **v25)(); // rsi
  __int64 (__fastcall *v26)(); // rdi
  unsigned int v27; // r14d
  int v28; // eax
  __int64 v29; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-68h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v32[3]; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v34; // [rsp+A0h] [rbp+8h]
  volatile signed __int32 *v37; // [rsp+B8h] [rbp+20h] BYREF

  *a3 = 0;
  AcquireSRWLockExclusive(a1 + 1);
  v4 = a1->Ptr == 0LL;
  ReleaseSRWLockExclusive(a1 + 1);
  if ( v4 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv);
    if ( v5 >= 0 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      if ( !a1->Ptr )
      {
        v6 = ppv;
        if ( ppv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
          Ptr = a1->Ptr;
          a1->Ptr = v6;
          if ( Ptr )
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        }
      }
      ReleaseSRWLockExclusive(a1 + 1);
    }
    v8 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  v9 = (__int64 (__fastcall **)())a1->Ptr;
  v37 = 0LL;
  v32[0] = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = (__int64 (__fastcall ***)())v32[0];
  if ( v32[0] )
  {
    ppunkMarshal = 0LL;
    *(_QWORD *)(v32[0] + 8LL) = &off_1805F0818;
    v10[3] = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v11 = v10[3];
      if ( v11 )
      {
        v10[3] = 0LL;
        (*((void (__fastcall **)(__int64 (__fastcall **)()))*v11 + 2))(v11);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64 (__fastcall ***)()))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v10 + 3);
    }
    v12 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v12->Release)(v12);
    }
    v13 = qword_18075FC18;
    *v10 = off_1805FE7B0;
    v10[1] = off_1805FE768;
    *((_DWORD *)v10 + 9) = 1;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    *((_DWORD *)v10 + 10) = 0;
    *v10 = off_18060EEC8;
    v10[1] = off_1805FE768;
    v10[6] = 0LL;
    v32[0] = 0LL;
    if ( v9 )
    {
      (*((void (__fastcall **)(__int64 (__fastcall **)()))*v9 + 1))(v9);
      v14 = v10[6];
      v10[6] = v9;
      if ( v14 )
        (*((void (__fastcall **)(__int64 (__fastcall **)()))*v14 + 2))(v14);
    }
    v15 = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(), __int64, const IID *, __int64 (__fastcall ***)()))*v10[6]
           + 3))(
            v10[6],
            a2,
            &iid,
            v10 + 5);
    v16 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0(retaddr, 47LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v15);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v32);
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v10)[2])(v10);
    }
    else
    {
      v17 = **v10;
      if ( v17 == sub_180118490 )
      {
        sub_180095C50(&dword_1805FE7E0, &iid);
        v37 = (volatile signed __int32 *)v10;
        ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v10)[1])(v10);
        v16 = 0;
      }
      else
      {
        v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _DWORD *, volatile signed __int32 **))v17)(
                v10,
                &dword_1805FE7E0,
                &v37);
      }
      v18 = (*v10)[2];
      if ( (char *)v18 == (char *)sub_180118540 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 9, 0xFFFFFFFF) != 1 )
          goto LABEL_28;
        v23 = (*v10)[5];
        if ( v23 == sub_180118640 )
        {
          *v10 = off_18060EEC8;
          v10[1] = off_1805FE768;
          v34 = *((_DWORD *)v10 + 10);
          if ( v34 )
          {
            v24 = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(), _QWORD))*v10[6] + 4))(v10[6], v34);
            if ( v24 < 0 )
              sub_180145174(retaddr, 39LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v24);
            *((_DWORD *)v10 + 10) = 0;
          }
          sub_180008184((__int64 *)v10 + 6);
          *((_DWORD *)v10 + 9) = -1073741823;
          v25 = v10[3];
          if ( v25 )
          {
            v10[3] = 0LL;
            (*((void (__fastcall **)(__int64 (__fastcall **)()))*v25 + 2))(v25);
          }
          operator delete(v10);
        }
        else
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))v23)(v10, 1LL);
        }
        v10 = (__int64 (__fastcall ***)())qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_28;
        v18 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)()))v18)(v10);
    }
LABEL_28:
    if ( v16 >= 0 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      v16 = 0;
      if ( a1[3].Ptr != a1[5].Ptr || (v16 = sub_1801182C0(&a1[2]), v16 >= 0) )
      {
        v19 = (volatile signed __int32 **)((char *)a1[2].Ptr + 8 * (__int64)a1[3].Ptr++);
        if ( v19 )
        {
          *v19 = v37;
          if ( v37 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 8LL))(v37);
        }
      }
      ReleaseSRWLockExclusive(a1 + 1);
      if ( v16 >= 0 )
        *a3 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 32LL))(v37);
    }
    goto LABEL_35;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v32);
  v16 = -2147024882;
LABEL_35:
  v20 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    v21 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
    if ( (char *)v21 == (char *)sub_180118540 )
    {
      if ( _InterlockedExchangeAdd(v20 + 9, 0xFFFFFFFF) == 1 )
      {
        v26 = *(__int64 (__fastcall **)())(*(_QWORD *)v20 + 40LL);
        if ( v26 == sub_180118640 )
        {
          v27 = *((_DWORD *)v20 + 10);
          *(_QWORD *)v20 = off_18060EEC8;
          *((_QWORD *)v20 + 1) = off_1805FE768;
          if ( v27 )
          {
            v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v20 + 6) + 32LL))(*((_QWORD *)v20 + 6), v27);
            if ( v28 < 0 )
              sub_180145174(retaddr, 39LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v28);
            *((_DWORD *)v20 + 10) = 0;
          }
          sub_180008184((__int64 *)v20 + 6);
          *((_DWORD *)v20 + 9) = -1073741823;
          v29 = *((_QWORD *)v20 + 3);
          if ( v29 )
          {
            *((_QWORD *)v20 + 3) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          operator delete((void *)v20);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v26)(v20, 1LL);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v21(v20);
    }
  }
  return (unsigned int)v16;
}
