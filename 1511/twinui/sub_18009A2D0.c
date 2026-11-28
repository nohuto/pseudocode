/*
 * XREFs of sub_18009A2D0 @ 0x18009A2D0
 * Callers:
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_180036B98 @ 0x180036B98 (sub_180036B98.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FEC04 @ 0x1800FEC04 (sub_1800FEC04.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18009A2D0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, volatile signed __int32 **),
        __int64 a3,
        char a4,
        _DWORD *a5,
        __int64 *a6)
{
  __int64 *v6; // r12
  int v9; // eax
  int v10; // edi
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rsi
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rcx
  bool v17; // r15
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64); // rdi
  __int64 v21; // rax
  __int64 (__fastcall *v22)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v23)(__int64, _DWORD *, __int64 *); // rbx
  _DWORD *v24; // rcx
  _DWORD *v25; // rcx
  _DWORD *v26; // rcx
  __int64 (__fastcall *v27)(__int64); // r15
  __int64 (__fastcall *v28)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v29; // rsi
  __int64 (__fastcall *v30)(volatile signed __int32 *); // rbx
  _DWORD *v32; // rcx
  __int64 v33; // r8
  __int64 (__fastcall *v34)(); // rdi
  __int64 (__fastcall *v35)(); // rbx
  __int64 (__fastcall *v36)(); // rbx
  __int64 v37; // rsi
  __int64 v38; // r15
  __int64 v39; // r14
  void *v40; // rsi
  _QWORD *v41; // rdi
  int (__fastcall *v42)(_QWORD *, void *); // r15
  __int64 v43; // rdx
  _QWORD *v44; // rdx
  void *v45; // r15
  _QWORD *v46; // rbx
  int (__fastcall *v47)(_QWORD *, void *); // r12
  __int64 v48; // rdx
  _QWORD *v49; // rdx
  void *v50; // r14
  _QWORD *v51; // rbx
  int (__fastcall *v52)(_QWORD *, void *); // r15
  __int64 v53; // rdx
  _QWORD *v54; // rdx
  __int64 v55; // r8
  volatile signed __int32 *v56; // [rsp+30h] [rbp-20h]
  volatile signed __int32 *v57; // [rsp+38h] [rbp-18h] BYREF
  void *v58; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v59; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v62; // [rsp+98h] [rbp+48h] BYREF
  __int64 v63; // [rsp+A0h] [rbp+50h] BYREF

  v63 = a3;
  v6 = a6;
  v57 = 0LL;
  *a6 = 0LL;
  if ( a2 )
  {
    v9 = (**a2)(a2, dword_1805EECC0, &v57);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(retaddr, 65LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v9);
      goto LABEL_28;
    }
    v59 = v57;
  }
  else
  {
    sub_180007414((_QWORD *)(a1 + 16));
    v59 = *(volatile signed __int32 **)(a1 + 16);
    v57 = v59;
  }
  v11 = *(_QWORD *)(a1 + 32);
  a6 = (__int64 *)v11;
  *v6 = 0LL;
  v12 = 0LL;
  v56 = 0LL;
  v62 = 0LL;
  v13 = operator new(0x250uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v58 = v13;
  v14 = (__int64)v13;
  if ( v13 )
  {
    sub_180076E80((__int64)v13);
    v15 = qword_18075FC18;
    *(_QWORD *)v16 = &off_1805EEEC8;
    *(_QWORD *)(v16 + 16) = &off_1805EEDA0;
    *(_QWORD *)(v16 + 24) = off_1805EE928;
    *(_DWORD *)(v16 + 572) = 1;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      v11 = (__int64)a6;
    }
    v62 = v14;
    v58 = 0LL;
    *(_QWORD *)v14 = off_1805EEA30;
    *(_QWORD *)(v14 + 16) = off_1805EE948;
    *(_QWORD *)(v14 + 24) = off_1805EE928;
    *(_QWORD *)(v14 + 576) = 0LL;
    *(_QWORD *)(v14 + 584) = v63;
    *(_BYTE *)(v14 + 424) = (a4 & 2) == 0;
    v17 = (a4 & 1) != 0;
    v18 = (__int64)a6;
    v19 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)v11 + 80LL))(a6);
    v10 = sub_1800FEC04(v14, v19, &v63, v17);
    if ( v10 < 0 || (v10 = sub_18007B850((_QWORD *)v14, &v63, v59, v18, a1), v10 < 0) )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v58);
      sub_180008184(&v62);
LABEL_15:
      if ( v10 < 0 )
        goto LABEL_23;
      v23 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v12;
      if ( v23 != sub_180096FC0 )
      {
        v10 = v23((__int64)v12, a5, v6);
        goto LABEL_23;
      }
      v24 = a5;
      *v6 = 0LL;
      if ( sub_180095C50(v24, &iid) )
      {
        *v6 = (__int64)v12;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
        v10 = 0;
        goto LABEL_23;
      }
      if ( sub_180095C50(v25, dword_1805EECC0) )
      {
        *v6 = (__int64)v12;
        v10 = 0;
      }
      else
      {
        if ( sub_180095C50(v26, dword_1805EE458) )
        {
          *v6 = v33;
          v10 = 0;
LABEL_21:
          v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v6 + 8LL);
          if ( v27 == sub_180096DC0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*v6 + 572));
            v12 = v56;
          }
          else
          {
            v27(*v6);
          }
LABEL_23:
          if ( !v12 )
            goto LABEL_26;
          v28 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
          if ( v28 != sub_180096DE0 )
          {
LABEL_43:
            v28(v12);
            goto LABEL_26;
          }
          if ( _InterlockedExchangeAdd(v12 + 143, 0xFFFFFFFF) != 1 )
            goto LABEL_26;
          v35 = *(__int64 (__fastcall **)())(*(_QWORD *)v12 + 56LL);
          if ( v35 == sub_18009BF80 )
            goto LABEL_40;
          if ( v35 == sub_1800FEB80 )
          {
            v38 = *((_QWORD *)v12 + 72);
            if ( v38 )
            {
              *((_QWORD *)v12 + 72) = 0LL;
LABEL_56:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
            }
          }
          else
          {
            if ( v35 != sub_1800FF2B0 )
            {
              if ( (char *)v35 == (char *)sub_18012BA00 )
                sub_18012BA00(v12, 1LL);
              else
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v35)(v12, 1LL);
              goto LABEL_41;
            }
            v45 = (void *)*((_QWORD *)v12 + 74);
            *(_QWORD *)v12 = off_1805F9E80;
            *((_QWORD *)v12 + 2) = off_1805F9D98;
            *((_QWORD *)v12 + 3) = off_1805EE928;
            if ( v45 )
            {
              v46 = (_QWORD *)*((_QWORD *)v12 + 55);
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
                v47(*((_QWORD **)v12 + 55), v45);
              }
              *((_QWORD *)v12 + 74) = 0LL;
            }
            v38 = *((_QWORD *)v12 + 76);
            if ( v38 )
            {
              *((_QWORD *)v12 + 76) = 0LL;
              goto LABEL_56;
            }
          }
LABEL_40:
          *((_DWORD *)v12 + 143) = -1073741823;
          sub_180077060(v12);
          operator delete((void *)v12);
LABEL_41:
          v12 = (volatile signed __int32 *)qword_18075FC18;
          if ( !qword_18075FC18 )
            goto LABEL_26;
          v28 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
          goto LABEL_43;
        }
        if ( sub_180095C50(v32, dword_1806B1248) )
        {
          v10 = 0;
          *v6 = v55 + 8;
        }
        else
        {
          v10 = -2147467262;
        }
      }
      if ( v10 < 0 )
        goto LABEL_23;
      goto LABEL_21;
    }
    v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL);
    if ( v20 == sub_180096DC0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 572));
      v14 = v62;
    }
    else
    {
      v20(v14);
    }
    v21 = *(_QWORD *)v14;
    v56 = (volatile signed __int32 *)v14;
    v12 = (volatile signed __int32 *)v14;
    v62 = 0LL;
    v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v21 + 16);
    if ( v22 != sub_180096DE0 )
    {
      v22((volatile signed __int32 *)v14);
      goto LABEL_14;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 572), 0xFFFFFFFF) != 1 )
    {
LABEL_13:
      v12 = (volatile signed __int32 *)v14;
LABEL_14:
      v10 = 0;
      goto LABEL_15;
    }
    v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v14 + 56LL);
    if ( v34 == sub_18009BF80 )
      goto LABEL_36;
    if ( v34 == sub_1800FEB80 )
    {
      v37 = *(_QWORD *)(v14 + 576);
      if ( v37 )
      {
        *(_QWORD *)(v14 + 576) = 0LL;
LABEL_52:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
    }
    else
    {
      if ( v34 != sub_1800FF2B0 )
      {
        if ( (char *)v34 == (char *)sub_18012BA00 )
          sub_18012BA00(v14, 1LL);
        else
          ((void (__fastcall *)(__int64, __int64))v34)(v14, 1LL);
LABEL_37:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_13;
      }
      v40 = *(void **)(v14 + 592);
      *(_QWORD *)v14 = off_1805F9E80;
      *(_QWORD *)(v14 + 16) = off_1805F9D98;
      *(_QWORD *)(v14 + 24) = off_1805EE928;
      if ( v40 )
      {
        v41 = *(_QWORD **)(v14 + 440);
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
          v42(*(_QWORD **)(v14 + 440), v40);
        }
        *(_QWORD *)(v14 + 592) = 0LL;
      }
      v37 = *(_QWORD *)(v14 + 608);
      if ( v37 )
      {
        *(_QWORD *)(v14 + 608) = 0LL;
        goto LABEL_52;
      }
    }
LABEL_36:
    *(_DWORD *)(v14 + 572) = -1073741823;
    sub_180077060((_QWORD *)v14);
    operator delete((void *)v14);
    goto LABEL_37;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v58);
  sub_180008184(&v62);
  v10 = -2147024882;
LABEL_26:
  if ( v10 < 0 )
    sub_1800E45D0(retaddr, 73LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v10);
LABEL_28:
  v29 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    v30 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL);
    if ( v30 != sub_180096DE0 )
      goto LABEL_48;
    if ( _InterlockedExchangeAdd(v29 + 143, 0xFFFFFFFF) != 1 )
      return (unsigned int)v10;
    v36 = *(__int64 (__fastcall **)())(*(_QWORD *)v29 + 56LL);
    if ( v36 == sub_18009BF80 )
      goto LABEL_45;
    if ( v36 == sub_1800FEB80 )
    {
      v39 = *((_QWORD *)v29 + 72);
      if ( v39 )
      {
        *((_QWORD *)v29 + 72) = 0LL;
LABEL_61:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
    }
    else
    {
      if ( v36 != sub_1800FF2B0 )
      {
        if ( (char *)v36 == (char *)sub_18012BA00 )
          sub_18012BA00(v29, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v36)(v29, 1LL);
        goto LABEL_46;
      }
      v50 = (void *)*((_QWORD *)v29 + 74);
      *(_QWORD *)v29 = off_1805F9E80;
      *((_QWORD *)v29 + 2) = off_1805F9D98;
      *((_QWORD *)v29 + 3) = off_1805EE928;
      if ( v50 )
      {
        v51 = (_QWORD *)*((_QWORD *)v29 + 55);
        v52 = *(int (__fastcall **)(_QWORD *, void *))(*v51 + 120LL);
        if ( v52 == sub_18007CFB0 )
        {
          v53 = v51[11];
          if ( v53 == v51[13] && (int)sub_180123E40(v51 + 10, v53 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v50);
          }
          else
          {
            v54 = (_QWORD *)(v51[10] + 8 * v51[11]++);
            if ( v54 )
              *v54 = v50;
          }
        }
        else
        {
          v52(*((_QWORD **)v29 + 55), v50);
        }
        *((_QWORD *)v29 + 74) = 0LL;
      }
      v39 = *((_QWORD *)v29 + 76);
      if ( v39 )
      {
        *((_QWORD *)v29 + 76) = 0LL;
        goto LABEL_61;
      }
    }
LABEL_45:
    *((_DWORD *)v29 + 143) = -1073741823;
    sub_180077060(v29);
    operator delete((void *)v29);
LABEL_46:
    v29 = (volatile signed __int32 *)qword_18075FC18;
    if ( !qword_18075FC18 )
      return (unsigned int)v10;
    v30 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_48:
    v30(v29);
  }
  return (unsigned int)v10;
}
