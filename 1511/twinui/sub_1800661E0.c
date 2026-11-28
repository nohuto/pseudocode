/*
 * XREFs of sub_1800661E0 @ 0x1800661E0
 * Callers:
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_18008F760 @ 0x18008F760 (sub_18008F760.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     sub_1800368D0 @ 0x1800368D0 (sub_1800368D0.c)
 *     sub_18005E960 @ 0x18005E960 (sub_18005E960.c)
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     sub_18005FBB0 @ 0x18005FBB0 (sub_18005FBB0.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_180060F30 @ 0x180060F30 (sub_180060F30.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180067190 @ 0x180067190 (sub_180067190.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_18006B150 @ 0x18006B150 (sub_18006B150.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18008B4E0 @ 0x18008B4E0 (sub_18008B4E0.c)
 *     sub_18008D960 @ 0x18008D960 (sub_18008D960.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_18008E660 @ 0x18008E660 (sub_18008E660.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDD80 @ 0x1800FDD80 (sub_1800FDD80.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 *     sub_180141DC0 @ 0x180141DC0 (sub_180141DC0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1800661E0(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  char v4; // di
  int v5; // eax
  __int64 result; // rax
  char v10; // bl
  __int64 (__fastcall *v11)(__int64, __int64 (__fastcall ****)()); // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(_QWORD, __int64 (__fastcall ****)()); // r12
  __int64 (__fastcall ****v15)(); // rax
  __int64 (__fastcall ***v16)(); // r12
  __int64 (*v17)(); // rbx
  unsigned int v18; // eax
  volatile signed __int32 *v19; // r12
  __int64 (__fastcall *v20)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v21)(__int64); // rbx
  _QWORD *v22; // rbx
  __int64 (__fastcall *v23)(__int64); // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 (__fastcall *v26)(); // rbx
  IRawElementProviderSimple **v27; // r12
  IRawElementProviderSimple *v28; // rdi
  __int64 (__fastcall *QueryInterface)(); // rbx
  int v30; // ebx
  int v31; // ecx
  int v32; // edx
  unsigned int v33; // eax
  __m128i v34; // xmm0
  int v35; // eax
  HRESULT inited; // eax
  IRawElementProviderSimple *v37; // rdi
  ULONG (__stdcall *Release)(IRawElementProviderSimple *); // rbx
  __int64 v39; // rbx
  void (__fastcall *v40)(_QWORD, __int64, _QWORD, __int64); // rdi
  __int64 v41; // r15
  __int64 (__fastcall *v42)(__int64, _QWORD, __int64); // rbx
  __int64 (__fastcall *v43)(__int64); // rbx
  void (__fastcall *v44)(__int64); // r12
  _QWORD *v45; // rax
  _DWORD *v46; // rdi
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 (__fastcall *v49)(volatile signed __int32 *); // rbx
  IRawElementProviderSimple *v50; // rdi
  volatile signed __int32 *v51; // rbx
  __int64 (__fastcall *v52)(__int64, int, int, __int64); // rdi
  int v53; // eax
  int v54; // edi
  int v55; // eax
  int v56; // eax
  int v57; // eax
  ULONG (__stdcall *AddRef)(IRawElementProviderSimple *); // rbx
  volatile signed __int32 *lpVtbl; // rbx
  __int64 (__fastcall *v60)(volatile signed __int32 *); // r15
  __int64 (__fastcall *v61)(); // rbx
  __int64 (__fastcall *v62)(); // rax
  int v63; // eax
  __int64 (__fastcall *v64)(); // r15
  int v65; // eax
  __int64 v66; // rdx
  char v67[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall *v68)(volatile signed __int32 *); // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall ***v69)(); // [rsp+40h] [rbp-C0h] BYREF
  int v70; // [rsp+48h] [rbp-B8h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+50h] [rbp-B0h] BYREF
  int v72; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v73)(volatile signed __int32 *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v74)(volatile signed __int32 *); // [rsp+68h] [rbp-98h] BYREF
  __int64 v75; // [rsp+70h] [rbp-90h]
  int v76; // [rsp+78h] [rbp-88h] BYREF
  int v77; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  __int128 v80; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v81; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v82; // [rsp+B0h] [rbp-50h] BYREF
  VARIANT pvar; // [rsp+B8h] [rbp-48h] BYREF
  VARIANT pvarg; // [rsp+D0h] [rbp-30h] BYREF
  VARIANT oldValue; // [rsp+F0h] [rbp-10h] BYREF
  VARIANT newValue; // [rsp+110h] [rbp+10h] BYREF
  DOUBLE prgn[4]; // [rsp+130h] [rbp+30h] BYREF
  DOUBLE v88[4]; // [rsp+150h] [rbp+50h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v75 = a4;
  v72 = 0;
  v4 = 0;
  v5 = *a2;
  v67[0] = 1;
  if ( *(_DWORD *)(a1 + 48) == v5 && *(_DWORD *)(a1 + 52) == a2[1] && *(_DWORD *)(a1 + 56) == a2[2] )
  {
    result = (unsigned int)a2[3];
    if ( *(_DWORD *)(a1 + 60) == (_DWORD)result )
      goto LABEL_5;
  }
  v4 = 1;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)()))(*(_QWORD *)a1 + 384LL);
  if ( (char *)v11 == (char *)sub_18006A960 )
  {
    v12 = *(_QWORD *)(a1 + 192);
    if ( v12 )
    {
      v69 = *(__int64 (__fastcall ****)())(a1 + 192);
      v44 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL);
      if ( (char *)v44 == (char *)sub_180141DC0 )
        sub_180141DC0(v12);
      else
        v44(v12);
      goto LABEL_14;
    }
    v13 = *(_QWORD *)(a1 + 72);
    if ( v13 )
    {
      v14 = *(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)()))(*(_QWORD *)v13 + 384LL);
      if ( (char *)v14 == (char *)sub_18006A960 )
      {
        sub_18006A960(*(_QWORD *)(a1 + 72), &v69);
LABEL_14:
        v15 = &v69;
        goto LABEL_15;
      }
      v14(*(_QWORD *)(a1 + 72), &v69);
      v15 = &v69;
    }
    else
    {
      v69 = off_18075D880;
      (*((void (__fastcall **)(__int64 (__fastcall ***)()))off_18075D880[0] + 1))(off_18075D880);
      v15 = &v69;
    }
  }
  else
  {
    v15 = (__int64 (__fastcall ****)())v11(a1, &v69);
  }
LABEL_15:
  v16 = *v15;
  v17 = *(__int64 (**)())(*(_QWORD *)a1 + 400LL);
  if ( v17 == sub_18005F150 )
    v18 = sub_18005F150();
  else
    v18 = ((__int64 (__fastcall *)(__int64))v17)(a1);
  v70 = v18;
  result = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _QWORD, __int64, int *, char *))(*v16)[7])(
             v16,
             v18,
             a1,
             a2,
             v67);
  if ( (int)result < 0 )
  {
    result = sub_180145174(
               retaddr,
               175LL,
               "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
               (unsigned int)result);
    goto LABEL_19;
  }
  if ( v67[0] )
  {
LABEL_19:
    v10 = 1;
    goto LABEL_6;
  }
LABEL_5:
  v10 = 0;
LABEL_6:
  if ( (v4 & 1) != 0 )
  {
    v19 = (volatile signed __int32 *)v69;
    if ( v69 )
    {
      v69 = 0LL;
      v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL);
      if ( v20 == sub_18002BCF0 )
      {
        result = sub_18002BCF0(v19);
      }
      else if ( v20 == sub_18002ACB0 )
      {
        result = sub_18002ACB0(v19);
      }
      else
      {
        result = v20(v19);
      }
    }
  }
  if ( v10 )
  {
    v80 = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(a1 + 48) = *(_OWORD *)a2;
    if ( *a2 >= a2[2]
      || a2[1] >= a2[3]
      || !UiaClientsAreListening()
      || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
    {
      goto LABEL_45;
    }
    v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 328LL);
    if ( v21 == sub_18006B150 )
    {
      v22 = *(_QWORD **)(a1 + 72);
      if ( !v22 )
        goto LABEL_45;
      v23 = *(__int64 (__fastcall **)(__int64))(*v22 + 328LL);
      if ( v23 == sub_18006B150 )
      {
        v24 = sub_18006B150(*(_QWORD *)(a1 + 72));
      }
      else if ( v23 == sub_180060F30 )
      {
        v24 = v22[57];
      }
      else
      {
        v24 = v23(*(_QWORD *)(a1 + 72));
      }
    }
    else if ( v21 == sub_180060F30 )
    {
      v24 = sub_180060F30(a1);
    }
    else
    {
      v24 = v21(a1);
    }
    if ( !v24 )
      goto LABEL_45;
    v25 = *(_QWORD *)a1;
    pProvider = 0LL;
    v26 = *(__int64 (__fastcall **)())(v25 + 376);
    if ( v26 != sub_18006AA40 )
    {
      v30 = ((__int64 (__fastcall *)(__int64, void *, IRawElementProviderSimple **))v26)(a1, &unk_1805EE428, &pProvider);
      goto LABEL_37;
    }
    v27 = (IRawElementProviderSimple **)(a1 + 184);
    pProvider = 0LL;
    if ( *(_QWORD *)(a1 + 184) )
    {
LABEL_35:
      v28 = *v27;
      QueryInterface = (__int64 (__fastcall *)())(*v27)->lpVtbl->QueryInterface;
      if ( QueryInterface == sub_180095930 )
      {
        sub_180095C50(&unk_1805EE428, &iid);
        pProvider = v28;
        ((void (__fastcall *)(IRawElementProviderSimple *))v28->lpVtbl->AddRef)(v28);
        v30 = 0;
      }
      else
      {
        v65 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, void *, IRawElementProviderSimple **))QueryInterface)(
                *v27,
                &unk_1805EE428,
                &pProvider);
        v30 = v65;
        if ( v65 < 0 )
          sub_1800E45D0(retaddr, 656LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v65);
      }
LABEL_37:
      if ( v30 < 0 )
        goto LABEL_42;
      pvar.vt = 0;
      v31 = *a2;
      pvarg.vt = 0;
      prgn[0] = (double)(int)v80;
      v32 = a2[1];
      prgn[2] = (double)(DWORD2(v80) - (int)v80);
      v33 = a2[2] - v31;
      prgn[1] = (double)SDWORD1(v80);
      prgn[3] = (double)(HIDWORD(v80) - DWORD1(v80));
      v88[0] = (double)v31;
      v34 = _mm_cvtsi32_si128(v33);
      v35 = a2[3] - v32;
      *(_QWORD *)&v88[2] = *(_OWORD *)&_mm_cvtepi32_pd(v34);
      v88[1] = (double)v32;
      v88[3] = (double)v35;
      inited = InitVariantFromDoubleArray(prgn, 4u, &pvar);
      if ( inited < 0 )
      {
        v66 = 191LL;
      }
      else
      {
        inited = InitVariantFromDoubleArray(v88, 4u, &pvarg);
        if ( inited < 0 )
        {
          v66 = 192LL;
        }
        else
        {
          newValue = pvarg;
          oldValue = pvar;
          inited = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30001, &oldValue, &newValue);
          if ( inited >= 0 )
          {
LABEL_41:
            VariantClear(&pvarg);
            VariantClear(&pvar);
LABEL_42:
            v37 = pProvider;
            if ( pProvider )
            {
              pProvider = 0LL;
              Release = v37->lpVtbl->Release;
              if ( (char *)Release == (char *)sub_180095A10 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v37[13].lpVtbl + 1, 0xFFFFFFFF) != 1 )
                  goto LABEL_45;
                AddRef = v37->lpVtbl[1].AddRef;
                if ( (char *)AddRef == (char *)sub_180063D40 )
                {
                  HIDWORD(v37[13].lpVtbl) = -1073741823;
                  lpVtbl = (volatile signed __int32 *)v37[11].lpVtbl;
                  if ( lpVtbl )
                  {
                    v37[11].lpVtbl = 0LL;
                    v60 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)lpVtbl + 16LL);
                    if ( v60 == sub_180063F60 )
                    {
                      if ( _InterlockedExchangeAdd(lpVtbl + 3, 0xFFFFFFFF) == 1 )
                      {
                        v64 = *(__int64 (__fastcall **)())(*(_QWORD *)lpVtbl + 32LL);
                        if ( v64 == sub_180096360 || v64 == sub_180145FA0 || v64 == sub_18008B370 )
                        {
                          *((_DWORD *)lpVtbl + 3) = -1073741823;
                          operator delete((void *)lpVtbl);
                        }
                        else if ( (char *)v64 == (char *)sub_1800077E0 )
                        {
                          sub_1800077E0(lpVtbl, 1);
                        }
                        else
                        {
                          ((void (__fastcall *)(volatile signed __int32 *, __int64))v64)(lpVtbl, 1LL);
                        }
                        if ( qword_18075FC18 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                      }
                    }
                    else
                    {
                      v60(lpVtbl);
                    }
                  }
                  operator delete(v37);
                }
                else
                {
                  ((void (__fastcall *)(IRawElementProviderSimple *, __int64))AddRef)(v37, 1LL);
                }
                v37 = (IRawElementProviderSimple *)qword_18075FC18;
                if ( !qword_18075FC18 )
                  goto LABEL_45;
                Release = *(ULONG (__stdcall **)(IRawElementProviderSimple *))(*(_QWORD *)qword_18075FC18 + 16LL);
              }
              ((void (__fastcall *)(IRawElementProviderSimple *))Release)(v37);
            }
LABEL_45:
            result = *(unsigned int *)(a1 + 56);
            if ( *(_DWORD *)(a1 + 48) < (int)result )
            {
              result = *(unsigned int *)(a1 + 60);
              if ( *(_DWORD *)(a1 + 52) < (int)result )
              {
                v39 = *(_QWORD *)(a1 + 80);
                if ( v39 )
                {
                  v40 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v39 + 24LL);
                  v41 = v75;
                  if ( (char *)v40 == (char *)sub_18007A000 )
                    sub_18007A000(*(_QWORD *)(a1 + 80), a1 + 48, a3, v75);
                  else
                    v40(*(_QWORD *)(a1 + 80), a1 + 48, a3, v75);
                }
                else
                {
                  v41 = v75;
                }
                v42 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 520LL);
                if ( (char *)v42 == (char *)sub_180066140 )
                {
                  v43 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 528LL);
                  if ( v43 == sub_180089170 )
                  {
                    result = sub_180089170(a1);
                  }
                  else if ( v43 == sub_18008E1E0 )
                  {
                    result = sub_18008E1E0(a1);
                  }
                  else if ( v43 == sub_18005FBE0 )
                  {
                    result = sub_18005FBE0(a1);
                  }
                  else if ( v43 == sub_18005E960 )
                  {
                    result = sub_18005E960(a1);
                  }
                  else if ( v43 == sub_18008D990 )
                  {
                    result = sub_18008D990(a1);
                  }
                  else
                  {
                    result = v43(a1);
                  }
                }
                else if ( v42 == sub_18007F5F0 )
                {
                  result = sub_18007F5F0(a1, a3, v41);
                }
                else if ( v42 == sub_180086ED0 )
                {
                  result = sub_180086ED0(a1, a3, v41);
                }
                else if ( (char *)v42 == (char *)sub_1800368D0 )
                {
                  result = sub_1800368D0(a1, a3, v41);
                }
                else
                {
                  result = v42(a1, a3, v41);
                }
                if ( *(_DWORD *)(a1 + 88) == 1 )
                  return sub_1800657A4(a1, (__int64 *)(a1 + 136));
              }
            }
            return result;
          }
          v66 = 194LL;
        }
      }
      sub_180145174(retaddr, v66, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)inited);
      goto LABEL_41;
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
LABEL_88:
      v50 = *v27;
      if ( *v27 )
      {
        *v27 = 0LL;
        ((void (__fastcall *)(IRawElementProviderSimple *))v50->lpVtbl->Release)(v50);
      }
      v51 = *(volatile signed __int32 **)(a1 + 176);
      if ( v51 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 8LL))(*(_QWORD *)(a1 + 176));
      v52 = *(__int64 (__fastcall **)(__int64, int, int, __int64))(*(_QWORD *)a1 + 584LL);
      if ( (char *)v52 == (char *)sub_1800890D0 )
      {
        v70 = 50000;
        *v27 = 0LL;
        v73 = 0LL;
        v76 = 11;
        v82 = v51;
        v56 = sub_18008B4E0(&v73, &v82, &v76, &v70);
        v54 = v56;
        if ( v56 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v56);
          sub_1800FDEDC(&v73);
        }
        else
        {
          v68 = v73;
          v57 = sub_1801232D8(v73, &unk_1805EE428, a1 + 184);
          v54 = v57;
          if ( v57 < 0 )
            sub_1800E45D0(
              retaddr,
              784LL,
              "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
              (unsigned int)v57);
          if ( v68 )
          {
            v73 = 0LL;
            sub_180095A10(v68);
          }
        }
      }
      else
      {
        if ( (char *)v52 != (char *)sub_180088180 )
        {
          if ( (char *)v52 == (char *)sub_180067190 )
          {
            v63 = sub_180067190(a1, v51, &unk_1805EE428, a1 + 184);
          }
          else
          {
            if ( (char *)v52 == (char *)sub_18008D960 )
            {
              v54 = sub_18008D960(a1, v51, &unk_1805EE428, a1 + 184);
              goto LABEL_104;
            }
            if ( (char *)v52 == (char *)sub_18008E660 )
            {
              v54 = sub_18008E660(a1, v51, &unk_1805EE428, a1 + 184);
              goto LABEL_104;
            }
            if ( (char *)v52 == (char *)sub_1800FDD80 )
            {
              v54 = sub_1800FDD80(a1, v51, &unk_1805EE428, a1 + 184);
              goto LABEL_104;
            }
            if ( v52 == sub_18005FBB0 )
            {
              v54 = sub_18005FBB0(a1, (int)v51, (int)&unk_1805EE428, a1 + 184);
              goto LABEL_104;
            }
            v63 = v52(a1, (int)v51, (int)&unk_1805EE428, a1 + 184);
          }
          v54 = v63;
          goto LABEL_104;
        }
        v77 = 50007;
        v72 = 591;
        v81 = v51;
        *v27 = 0LL;
        v74 = 0LL;
        v53 = sub_18008B4E0(&v74, &v81, &v72, &v77);
        v54 = v53;
        if ( v53 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)v53);
          sub_1800FDEDC(&v74);
        }
        else
        {
          v68 = v74;
          v55 = sub_1801232D8(v74, &unk_1805EE428, a1 + 184);
          v54 = v55;
          if ( v55 < 0 )
            sub_1800E45D0(
              retaddr,
              784LL,
              "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
              (unsigned int)v55);
          if ( v68 )
          {
            v74 = 0LL;
            sub_180095A10(v68);
          }
        }
      }
LABEL_104:
      if ( v51 )
      {
        v68 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL);
        if ( v68 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v51 + 3, 0xFFFFFFFF) == 1 )
          {
            v62 = *(__int64 (__fastcall **)())(*(_QWORD *)v51 + 32LL);
            v68 = (__int64 (__fastcall *)(volatile signed __int32 *))v62;
            if ( v62 == sub_180096360 || v62 == sub_180145FA0 || v62 == sub_18008B370 )
            {
              *((_DWORD *)v51 + 3) = -1073741823;
              operator delete((void *)v51);
            }
            else if ( (char *)v62 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v51, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v68)(v51, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v68(v51);
        }
      }
      if ( v54 < 0 )
      {
        sub_1800E45D0(retaddr, 653LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v54);
        v30 = v54;
        goto LABEL_37;
      }
      goto LABEL_35;
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    v79 = 0LL;
    v45 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v78 = v45;
    v46 = v45;
    if ( !v45 )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v78);
      sub_180008184(&v79);
      v30 = -2147024882;
      sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
      sub_1800E45D0(retaddr, 56LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
LABEL_87:
      if ( v30 < 0 )
      {
        sub_1800E45D0(retaddr, 651LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v30);
        goto LABEL_37;
      }
      goto LABEL_88;
    }
    *v45 = &off_180657FC0;
    *v45 = off_18060C6B0;
    v47 = qword_18075FC18;
    v46[3] = 1;
    if ( v47 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(qword_18075FC18);
    v78 = 0LL;
    *(_QWORD *)v46 = off_1805FE1F0;
    *((_QWORD *)v46 + 2) = a1;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v46 + 8LL))(v46);
    *(_QWORD *)(a1 + 176) = v46;
    v48 = *(_QWORD *)v46;
    v79 = 0LL;
    v49 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v48 + 16);
    if ( v49 == sub_180063F60 )
    {
      if ( _InterlockedExchangeAdd(v46 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_86;
      v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v46 + 32LL);
      if ( v61 == sub_180096360 || v61 == sub_180145FA0 || v61 == sub_18008B370 )
      {
        v46[3] = -1073741823;
        operator delete(v46);
      }
      else if ( (char *)v61 == (char *)sub_1800077E0 )
      {
        sub_1800077E0(v46, 1);
      }
      else
      {
        ((void (__fastcall *)(_DWORD *, __int64))v61)(v46, 1LL);
      }
      v46 = (_DWORD *)qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_86;
      v49 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    v49(v46);
LABEL_86:
    v30 = 0;
    goto LABEL_87;
  }
  return result;
}
