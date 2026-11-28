/*
 * XREFs of sub_180099A10 @ 0x180099A10
 * Callers:
 *     sub_18002B3CC @ 0x18002B3CC (sub_18002B3CC.c)
 *     sub_18002BA58 @ 0x18002BA58 (sub_18002BA58.c)
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_180036658 @ 0x180036658 (sub_180036658.c)
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_18003A720 @ 0x18003A720 (sub_18003A720.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_18008DC24 @ 0x18008DC24 (sub_18008DC24.c)
 *     sub_18008FF2C @ 0x18008FF2C (sub_18008FF2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 sub_180099A10(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 **), ...)
{
  volatile signed __int32 *v2; // rsi
  __int64 *v3; // r12
  int v5; // eax
  int v6; // r14d
  _QWORD *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // r9d
  int v12; // r8d
  __int64 (__fastcall *v13)(__int64); // rdi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v16)(__int64, _DWORD *, __int64 *); // rbx
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  __int64 (__fastcall *v20)(__int64); // rdi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rbx
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(volatile signed __int32 *); // rbx
  _DWORD *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdi
  void (__fastcall *v28)(__int64, __int64); // rbx
  __int64 (__fastcall *v29)(); // rdi
  __int64 (__fastcall *v30)(); // rbx
  __int64 (__fastcall *v31)(); // rbx
  __int64 v32; // rsi
  __int64 v33; // rdi
  __int64 v34; // rsi
  void *v35; // rsi
  _QWORD *v36; // rdi
  int (__fastcall *v37)(_QWORD *, void *); // r14
  __int64 v38; // rdx
  _QWORD *v39; // rdx
  void *v40; // rdi
  _QWORD *v41; // rbx
  int (__fastcall *v42)(_QWORD *, void *); // r12
  __int64 v43; // rdx
  _QWORD *v44; // rdx
  void *v45; // rsi
  _QWORD *v46; // rbx
  int (__fastcall *v47)(_QWORD *, void *); // r15
  __int64 v48; // rdx
  _QWORD *v49; // rdx
  __int64 v50; // r8
  volatile signed __int32 *v51; // [rsp+30h] [rbp-20h]
  __int64 *v52; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v53; // [rsp+40h] [rbp-10h] BYREF
  __int64 v54; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  volatile signed __int32 *v56; // [rsp+98h] [rbp+48h] BYREF
  __int64 v57; // [rsp+A0h] [rbp+50h] BYREF
  va_list va; // [rsp+A0h] [rbp+50h]
  _DWORD *v59; // [rsp+A8h] [rbp+58h]
  __int64 *v60; // [rsp+B0h] [rbp+60h]
  va_list va1; // [rsp+B8h] [rbp+68h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v57 = va_arg(va1, _QWORD);
  v59 = va_arg(va1, _DWORD *);
  v60 = va_arg(va1, __int64 *);
  v2 = 0LL;
  v3 = v60;
  v52 = 0LL;
  *v60 = 0LL;
  if ( a2 )
  {
    v5 = (**a2)(a2, dword_1805EECC0, &v52);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(retaddr, 170LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v5);
      goto LABEL_29;
    }
    v60 = v52;
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 16);
    if ( v27 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27 + 8LL))(*(_QWORD *)(a1 + 16));
    v60 = *(__int64 **)(a1 + 16);
    v52 = v60;
  }
  v54 = *(_QWORD *)(a1 + 32);
  v56 = 0LL;
  *v3 = 0LL;
  v51 = 0LL;
  v7 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v53 = v7;
  v8 = (volatile signed __int32 *)v7;
  if ( !v7 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v53);
    sub_180008184((__int64 *)&v56);
    v6 = -2147024882;
    goto LABEL_27;
  }
  sub_180076E80((__int64)v7);
  v9 = qword_18075FC18;
  *(_QWORD *)v10 = &off_1805EEEC8;
  *(_QWORD *)(v10 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v10 + 24) = off_1805EE928;
  *(_DWORD *)(v10 + 572) = 1;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v11 = v54;
  v12 = (int)v60;
  *(_QWORD *)v8 = &off_1805EEE88;
  v56 = v8;
  *((_QWORD *)v8 + 2) = &off_1805EEDA0;
  *((_QWORD *)v8 + 3) = off_1805EE928;
  v53 = 0LL;
  v6 = sub_18009BFC0((_DWORD)v8, (unsigned int)va, v12, v11, a1);
  if ( v6 >= 0 )
  {
    if ( v8 )
    {
      v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
      if ( v13 == sub_180096DC0 )
      {
        _InterlockedIncrement(v8 + 143);
        v8 = v56;
      }
      else
      {
        v13((__int64)v8);
      }
    }
    v51 = v8;
    v2 = v8;
    if ( !v8 )
      goto LABEL_15;
    v14 = *(_QWORD *)v8;
    v56 = 0LL;
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v14 + 16);
    if ( v15 != sub_180096DE0 )
    {
      v15(v8);
      goto LABEL_15;
    }
    if ( _InterlockedExchangeAdd(v8 + 143, 0xFFFFFFFF) != 1 )
    {
LABEL_14:
      v2 = v8;
LABEL_15:
      v6 = 0;
      goto LABEL_16;
    }
    v29 = *(__int64 (__fastcall **)())(*(_QWORD *)v8 + 56LL);
    if ( v29 == sub_18009BF80 )
      goto LABEL_46;
    if ( v29 == sub_1800FEB80 )
    {
      v32 = *((_QWORD *)v8 + 72);
      if ( v32 )
      {
        *((_QWORD *)v8 + 72) = 0LL;
LABEL_62:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
    }
    else
    {
      if ( v29 != sub_1800FF2B0 )
      {
        if ( (char *)v29 == (char *)sub_18012BA00 )
          sub_18012BA00(v8, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v29)(v8, 1LL);
LABEL_47:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_14;
      }
      v35 = (void *)*((_QWORD *)v8 + 74);
      *(_QWORD *)v8 = off_1805F9E80;
      *((_QWORD *)v8 + 2) = off_1805F9D98;
      *((_QWORD *)v8 + 3) = off_1805EE928;
      if ( v35 )
      {
        v36 = (_QWORD *)*((_QWORD *)v8 + 55);
        v37 = *(int (__fastcall **)(_QWORD *, void *))(*v36 + 120LL);
        if ( v37 == sub_18007CFB0 )
        {
          v38 = v36[11];
          if ( v38 == v36[13] && (int)sub_180123E40(v36 + 10, v38 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v35);
          }
          else
          {
            v39 = (_QWORD *)(v36[10] + 8 * v36[11]++);
            if ( v39 )
              *v39 = v35;
          }
        }
        else
        {
          v37(*((_QWORD **)v8 + 55), v35);
        }
        *((_QWORD *)v8 + 74) = 0LL;
      }
      v32 = *((_QWORD *)v8 + 76);
      if ( v32 )
      {
        *((_QWORD *)v8 + 76) = 0LL;
        goto LABEL_62;
      }
    }
LABEL_46:
    *((_DWORD *)v8 + 143) = -1073741823;
    sub_180077060(v8);
    operator delete((void *)v8);
    goto LABEL_47;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v53);
  sub_180008184((__int64 *)&v56);
LABEL_16:
  if ( v6 >= 0 )
  {
    v16 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v2;
    if ( v16 == sub_180096FC0 )
    {
      v17 = v59;
      *v3 = 0LL;
      if ( sub_180095C50(v17, &iid) )
      {
        *v3 = (__int64)v2;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
        v6 = 0;
      }
      else
      {
        if ( sub_180095C50(v18, dword_1805EECC0) )
        {
          *v3 = (__int64)v2;
          v6 = 0;
        }
        else
        {
          if ( sub_180095C50(v19, dword_1805EE458) )
          {
            *v3 = v26;
            v6 = 0;
LABEL_22:
            v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v3 + 8LL);
            if ( v20 == sub_180096DC0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*v3 + 572));
              v2 = v51;
            }
            else
            {
              v20(*v3);
            }
            goto LABEL_24;
          }
          if ( sub_180095C50(v25, dword_1806B1248) )
          {
            v6 = 0;
            *v3 = v50 + 8;
          }
          else
          {
            v6 = -2147467262;
          }
        }
        if ( v6 >= 0 )
          goto LABEL_22;
      }
    }
    else
    {
      v6 = v16((__int64)v2, v59, v3);
    }
  }
LABEL_24:
  if ( !v2 )
    goto LABEL_27;
  v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
  if ( v21 == sub_180096DE0 )
  {
    if ( _InterlockedExchangeAdd(v2 + 143, 0xFFFFFFFF) != 1 )
      goto LABEL_27;
    v30 = *(__int64 (__fastcall **)())(*(_QWORD *)v2 + 56LL);
    if ( v30 == sub_18009BF80 )
      goto LABEL_50;
    if ( v30 == sub_1800FEB80 )
    {
      v33 = *((_QWORD *)v2 + 72);
      if ( v33 )
      {
        *((_QWORD *)v2 + 72) = 0LL;
LABEL_66:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    else
    {
      if ( v30 != sub_1800FF2B0 )
      {
        if ( (char *)v30 == (char *)sub_18012BA00 )
          sub_18012BA00(v2, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v30)(v2, 1LL);
LABEL_51:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_27;
      }
      v40 = (void *)*((_QWORD *)v2 + 74);
      *(_QWORD *)v2 = off_1805F9E80;
      *((_QWORD *)v2 + 2) = off_1805F9D98;
      *((_QWORD *)v2 + 3) = off_1805EE928;
      if ( v40 )
      {
        v41 = (_QWORD *)*((_QWORD *)v2 + 55);
        v42 = *(int (__fastcall **)(_QWORD *, void *))(*v41 + 120LL);
        if ( v42 == sub_18007CFB0 )
        {
          v43 = v41[11];
          if ( v43 == v41[13] && (int)sub_180123E40(v41 + 10, v43 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v40);
          }
          else
          {
            v44 = (_QWORD *)(v41[10] + 8 * v41[11]++);
            if ( v44 )
              *v44 = v40;
          }
        }
        else
        {
          v42(*((_QWORD **)v2 + 55), v40);
        }
        *((_QWORD *)v2 + 74) = 0LL;
      }
      v33 = *((_QWORD *)v2 + 76);
      if ( v33 )
      {
        *((_QWORD *)v2 + 76) = 0LL;
        goto LABEL_66;
      }
    }
LABEL_50:
    *((_DWORD *)v2 + 143) = -1073741823;
    sub_180077060(v2);
    operator delete((void *)v2);
    goto LABEL_51;
  }
  v21(v2);
LABEL_27:
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v6);
LABEL_29:
  v22 = (__int64)v52;
  if ( v52 )
  {
    v52 = 0LL;
    v23 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL);
    if ( v23 == sub_180096DE0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 572), 0xFFFFFFFF) != 1 )
        return (unsigned int)v6;
      v31 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 56LL);
      if ( v31 == sub_18009BF80 )
        goto LABEL_55;
      if ( v31 == sub_1800FEB80 )
      {
        v34 = *(_QWORD *)(v22 + 576);
        if ( v34 )
        {
          *(_QWORD *)(v22 + 576) = 0LL;
LABEL_70:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
      }
      else
      {
        if ( v31 != sub_1800FF2B0 )
        {
          if ( (char *)v31 == (char *)sub_18012BA00 )
            sub_18012BA00(v22, 1LL);
          else
            ((void (__fastcall *)(__int64, __int64))v31)(v22, 1LL);
          goto LABEL_56;
        }
        v45 = *(void **)(v22 + 592);
        *(_QWORD *)v22 = off_1805F9E80;
        *(_QWORD *)(v22 + 16) = off_1805F9D98;
        *(_QWORD *)(v22 + 24) = off_1805EE928;
        if ( v45 )
        {
          v46 = *(_QWORD **)(v22 + 440);
          v47 = *(int (__fastcall **)(_QWORD *, void *))(*v46 + 120LL);
          if ( v47 == sub_18007CFB0 )
          {
            v48 = v46[11];
            if ( v48 == v46[13] && (int)sub_180123E40(v46 + 10, v48 + 1) < 0 )
            {
              DwmUnregisterThumbnail(v45);
            }
            else
            {
              v49 = (_QWORD *)(v46[10] + 8 * v46[11]++);
              if ( v49 )
                *v49 = v45;
            }
          }
          else
          {
            v47(*(_QWORD **)(v22 + 440), v45);
          }
          *(_QWORD *)(v22 + 592) = 0LL;
        }
        v34 = *(_QWORD *)(v22 + 608);
        if ( v34 )
        {
          *(_QWORD *)(v22 + 608) = 0LL;
          goto LABEL_70;
        }
      }
LABEL_55:
      *(_DWORD *)(v22 + 572) = -1073741823;
      sub_180077060((_QWORD *)v22);
      operator delete((void *)v22);
LABEL_56:
      v22 = qword_18075FC18;
      if ( !qword_18075FC18 )
        return (unsigned int)v6;
      v23 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_58:
      v23((volatile signed __int32 *)v22);
      return (unsigned int)v6;
    }
    if ( (char *)v23 != (char *)sub_18011DF00 )
      goto LABEL_58;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 20), 0xFFFFFFFF) == 1 )
    {
      v28 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 40LL);
      if ( (char *)v28 == (char *)sub_18011DF80 )
        sub_18011DF80(v22, 1LL);
      else
        v28(v22, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  return (unsigned int)v6;
}
