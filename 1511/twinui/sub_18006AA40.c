/*
 * XREFs of sub_18006AA40 @ 0x18006AA40
 * Callers:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005FBB0 @ 0x18005FBB0 (sub_18005FBB0.c)
 *     sub_180067190 @ 0x180067190 (sub_180067190.c)
 *     sub_18008B4E0 @ 0x18008B4E0 (sub_18008B4E0.c)
 *     sub_18008D960 @ 0x18008D960 (sub_18008D960.c)
 *     sub_18008E660 @ 0x18008E660 (sub_18008E660.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095C80 @ 0x180095C80 (sub_180095C80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDD80 @ 0x1800FDD80 (sub_1800FDD80.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18006AA40(__int64 (__fastcall ****a1)(), _DWORD *a2, __int64 (__fastcall ****a3)())
{
  int v3; // esi
  __int64 (__fastcall ****v4)(); // r15
  __int64 (__fastcall ***v8)(); // r15
  __int64 (__fastcall *v9)(); // rbx
  __int64 (__fastcall ***v11)(); // r15
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 (__fastcall *v18)(volatile signed __int32 *); // rbx
  int v19; // ebx
  __int64 (__fastcall ***v20)(); // rsi
  volatile signed __int32 *v21; // rbx
  __int64 (__fastcall *v22)(); // rsi
  int v23; // eax
  __int64 v24; // r12
  int v25; // eax
  int v26; // eax
  __int64 v27; // r12
  int v28; // eax
  __int64 (__fastcall *v29)(volatile signed __int32 *); // r12
  __int64 (__fastcall *v30)(); // rbx
  __int64 (__fastcall *v31)(); // r12
  int v32; // eax
  int v33[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v34; // [rsp+30h] [rbp-30h] BYREF
  __int64 v35; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v36; // [rsp+40h] [rbp-20h] BYREF
  __int64 v37; // [rsp+48h] [rbp-18h] BYREF
  volatile signed __int32 *v38; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int32 *v39; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  int v41; // [rsp+A0h] [rbp+40h] BYREF
  int v42; // [rsp+B0h] [rbp+50h] BYREF
  int v43; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  v4 = a1 + 23;
  *a3 = 0LL;
  if ( a1[23] )
    goto LABEL_2;
  if ( a1[22] )
    goto LABEL_29;
  a1[22] = 0LL;
  v37 = 0LL;
  v13 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v36 = v13;
  v14 = v13;
  if ( v13 )
  {
    v15 = qword_18075FC18;
    *(_QWORD *)v13 = &off_180657FC0;
    *(_QWORD *)v13 = off_18060C6B0;
    *((_DWORD *)v13 + 3) = 1;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    *(_QWORD *)v14 = off_1805FE1F0;
    *((_QWORD *)v14 + 2) = a1;
    v16 = *(_QWORD *)v14;
    v36 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(v16 + 8))(v14);
    a1[22] = (__int64 (__fastcall ***)())v14;
    v17 = *(_QWORD *)v14;
    v37 = 0LL;
    v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v17 + 16);
    if ( v18 == sub_180063F60 )
    {
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      {
        v30 = *(__int64 (__fastcall **)())(*(_QWORD *)v14 + 32LL);
        if ( v30 == sub_180096360 || v30 == sub_180145FA0 || v30 == sub_18008B370 )
        {
          *((_DWORD *)v14 + 3) = -1073741823;
          operator delete((void *)v14);
        }
        else if ( (char *)v30 == (char *)sub_1800077E0 )
        {
          sub_1800077E0(v14, 1);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v30)(v14, 1LL);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v18(v14);
    }
    v19 = 0;
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v36);
    sub_180008184(&v37);
    v19 = -2147024882;
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
    sub_1800E45D0(retaddr, 56LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
  }
  if ( v19 >= 0 )
  {
LABEL_29:
    v20 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v20)[2])(v20);
    }
    v21 = (volatile signed __int32 *)a1[22];
    if ( v21 )
      (*(void (__fastcall **)(__int64 (__fastcall ***)()))(*(_QWORD *)v21 + 8LL))(a1[22]);
    v22 = (__int64 (__fastcall *)())(*a1)[73];
    if ( v22 == sub_1800890D0 )
    {
      v41 = 50000;
      *v4 = 0LL;
      v34 = 0LL;
      v42 = 11;
      v38 = v21;
      v26 = sub_18008B4E0(&v34, &v38, &v42, &v41);
      v3 = v26;
      if ( v26 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          783LL,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (unsigned int)v26);
        sub_1800FDEDC(&v34);
      }
      else
      {
        v27 = v34;
        v28 = sub_1801232D8(v34, &unk_1805EE428, v4);
        v3 = v28;
        if ( v28 < 0 )
          sub_1800E45D0(
            retaddr,
            784LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v28);
        if ( v27 )
        {
          v34 = 0LL;
          sub_180095A10(v27);
        }
      }
      goto LABEL_45;
    }
    if ( v22 == sub_180088180 )
    {
      v43 = 50007;
      *v4 = 0LL;
      v35 = 0LL;
      v33[0] = 591;
      v39 = v21;
      v23 = sub_18008B4E0(&v35, &v39, v33, &v43);
      v3 = v23;
      if ( v23 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          783LL,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (unsigned int)v23);
        sub_1800FDEDC(&v35);
      }
      else
      {
        v24 = v35;
        v25 = sub_1801232D8(v35, &unk_1805EE428, v4);
        v3 = v25;
        if ( v25 < 0 )
          sub_1800E45D0(
            retaddr,
            784LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v25);
        if ( v24 )
        {
          v35 = 0LL;
          sub_180095A10(v24);
        }
      }
      goto LABEL_45;
    }
    if ( (char *)v22 == (char *)sub_180067190 )
    {
      v32 = sub_180067190((__int64)a1, (int)v21, (int)&unk_1805EE428, (__int64)v4);
    }
    else
    {
      if ( (char *)v22 == (char *)sub_18008D960 )
      {
        v3 = sub_18008D960(a1, v21, &unk_1805EE428, v4);
        goto LABEL_45;
      }
      if ( (char *)v22 == (char *)sub_18008E660 )
      {
        v3 = sub_18008E660(a1, v21, &unk_1805EE428, v4);
        goto LABEL_45;
      }
      if ( (char *)v22 == (char *)sub_1800FDD80 )
      {
        v3 = sub_1800FDD80(a1, v21, &unk_1805EE428, v4);
        goto LABEL_45;
      }
      if ( (char *)v22 == (char *)sub_18005FBB0 )
      {
        v3 = sub_18005FBB0((__int64)a1, (int)v21, (int)&unk_1805EE428, (__int64)v4);
LABEL_45:
        if ( v21 )
        {
          v29 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
          if ( v29 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
            {
              v31 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 32LL);
              if ( v31 == sub_180096360 || v31 == sub_180145FA0 || v31 == sub_18008B370 )
              {
                *((_DWORD *)v21 + 3) = -1073741823;
                operator delete((void *)v21);
              }
              else if ( (char *)v31 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v21, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v31)(v21, 1LL);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v29(v21);
          }
        }
        if ( v3 < 0 )
        {
          v12 = 653LL;
          goto LABEL_20;
        }
        v3 = 0;
LABEL_2:
        v8 = *v4;
        v9 = **v8;
        if ( v9 == sub_180095930 )
        {
          *a3 = 0LL;
          if ( (unsigned int)sub_180095C50(a2, &iid) )
          {
            *a3 = v8;
            ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v8)[1])(v8);
          }
          else
          {
            if ( *a2 == -1599587927 && a2[1] == 1250069921 && a2[2] == 227437184 && a2[3] == 1453320004
              || *a2 == -690132783 && a2[1] == 1127384829 && a2[2] == -1097177466 && a2[3] == 1288872670 )
            {
              *a3 = v8;
            }
            else
            {
              v3 = sub_180095C80(v8 + 1, a2, a3);
            }
            if ( v3 < 0 )
            {
              v11 = v8 + 8;
              if ( *a2 == -1317183097 && a2[1] == 1179322631 && a2[2] == -250713951 && a2[3] == -1317923462 )
              {
                *a3 = v11;
                v3 = 0;
              }
              else if ( *a2 == -802864655 && a2[1] == 1298463617 && a2[2] == 552940206 && a2[3] == -774134024 )
              {
                v3 = 0;
                *a3 = v11 + 1;
              }
              else
              {
                v3 = -2147467262;
              }
              if ( v3 < 0 )
              {
LABEL_19:
                v12 = 656LL;
LABEL_20:
                sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v3);
                return (unsigned int)v3;
              }
            }
            ((void (__fastcall *)(__int64 (__fastcall ***)()))(**a3)[1])(*a3);
          }
        }
        else
        {
          v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _DWORD *, __int64 (__fastcall ****)()))v9)(
                 v8,
                 a2,
                 a3);
        }
        if ( v3 >= 0 )
          return (unsigned int)v3;
        goto LABEL_19;
      }
      v32 = ((__int64 (__fastcall *)(__int64 (__fastcall ****)(), volatile signed __int32 *, void *, __int64 (__fastcall ****)()))v22)(
              a1,
              v21,
              &unk_1805EE428,
              v4);
    }
    v3 = v32;
    goto LABEL_45;
  }
  sub_1800E45D0(retaddr, 651LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v19);
  return (unsigned int)v19;
}
