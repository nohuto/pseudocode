/*
 * XREFs of sub_1800F3C90 @ 0x1800F3C90
 * Callers:
 *     sub_180020BD0 @ 0x180020BD0 (sub_180020BD0.c)
 *     sub_1800241E0 @ 0x1800241E0 (sub_1800241E0.c)
 *     sub_180024330 @ 0x180024330 (sub_180024330.c)
 *     sub_180024440 @ 0x180024440 (sub_180024440.c)
 *     sub_1800F2880 @ 0x1800F2880 (sub_1800F2880.c)
 *     sub_1800F3220 @ 0x1800F3220 (sub_1800F3220.c)
 *     sub_1800F3600 @ 0x1800F3600 (sub_1800F3600.c)
 *     sub_1800F3640 @ 0x1800F3640 (sub_1800F3640.c)
 *     sub_1800F3670 @ 0x1800F3670 (sub_1800F3670.c)
 *     sub_1800F36B0 @ 0x1800F36B0 (sub_1800F36B0.c)
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 *     sub_18027EB00 @ 0x18027EB00 (sub_18027EB00.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F2FA0 @ 0x1800F2FA0 (sub_1800F2FA0.c)
 *     sub_1800F4524 @ 0x1800F4524 (sub_1800F4524.c)
 *     sub_1800F5170 @ 0x1800F5170 (sub_1800F5170.c)
 *     sub_1800F5550 @ 0x1800F5550 (sub_1800F5550.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 */

__int64 __fastcall sub_1800F3C90(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v2; // r15
  __int64 (__fastcall *v3)(RTL_SRWLOCK *, __int64, tagRECT *); // rbx
  unsigned __int64 v4; // r13
  __int64 v5; // rbx
  char *i; // rdi
  int v7; // esi
  void (__fastcall *v8)(__int64, tagRECT *); // rdi
  bool v9; // bl
  NTSTATUS v10; // eax
  signed __int32 v11; // eax
  bool v12; // sf
  __int64 v13; // r15
  int v14; // eax
  bool v15; // r12
  LANGID ThreadUILanguage; // ax
  bool v17; // r14
  unsigned int v18; // esi
  void (__fastcall *v19)(_QWORD, tagRECT *, _QWORD, bool); // rdi
  unsigned __int64 v20; // r14
  unsigned __int8 v21; // si
  __int64 v22; // r12
  __int64 (__fastcall *v23)(); // rbx
  __int64 v24; // r14
  bool v25; // r15
  IUnknown *v26; // rcx
  __int64 (__fastcall *v27)(_QWORD, void *, BOOL *); // rbx
  HRESULT v28; // eax
  int v29; // ebx
  void *v30; // rdi
  __int64 (__fastcall *v31)(__int64, BOOL *); // rbx
  void *v32; // rdi
  bool v33; // bl
  NTSTATUS v34; // eax
  signed __int32 v35; // eax
  bool v36; // sf
  bool v37; // zf
  unsigned int v38; // eax
  __int64 v40; // rax
  unsigned __int64 v41; // r12
  _DWORD *v42; // r13
  int (__fastcall ****v43)(_QWORD, const IID *, volatile signed __int32 **); // r15
  __int64 (__fastcall ***v44)(_QWORD, const IID *, volatile signed __int32 **); // rsi
  int (__fastcall ***v45)(_QWORD, const IID *, volatile signed __int32 **); // rdi
  int (__fastcall **v46)(_QWORD, const IID *, volatile signed __int32 **); // rax
  int v47; // r14d
  __int64 v48; // rdi
  __int64 (__fastcall *v49)(__int64); // rbx
  __int64 v50; // rdi
  __int64 (__fastcall *v51)(__int64); // rbx
  char (__fastcall *v52)(__int64, int); // rbx
  unsigned __int64 v53; // rdi
  unsigned __int64 v54; // rbx
  void (__fastcall *v55)(_QWORD, _QWORD); // rdi
  int v56; // eax
  int v57; // r14d
  bool v58; // [rsp+38h] [rbp-79h]
  bool v59; // [rsp+39h] [rbp-78h]
  unsigned int v60; // [rsp+3Ch] [rbp-75h]
  BOOL v62; // [rsp+44h] [rbp-6Dh] BYREF
  void *v63; // [rsp+48h] [rbp-69h] BYREF
  int v64; // [rsp+50h] [rbp-61h] BYREF
  __int64 v65; // [rsp+58h] [rbp-59h]
  int CallbackContext; // [rsp+60h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-49h] BYREF
  volatile signed __int32 *v68; // [rsp+78h] [rbp-39h] BYREF
  volatile signed __int32 *v69; // [rsp+80h] [rbp-31h] BYREF
  int v70; // [rsp+88h] [rbp-29h]
  WCHAR LCData[2]; // [rsp+8Ch] [rbp-25h] BYREF
  __int64 v72; // [rsp+90h] [rbp-21h]
  unsigned __int64 v73; // [rsp+98h] [rbp-19h]
  ULONG ChangeStamp; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-9h]
  ULONG v76; // [rsp+B0h] [rbp-1h] BYREF
  tagRECT rc; // [rsp+B8h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = *(RTL_SRWLOCK **)(a1 + 464);
  v65 = a1;
  if ( !v2 )
    return 2147943568LL;
  v3 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, tagRECT *))*((_QWORD *)v2->Ptr + 7);
  v4 = 0LL;
  if ( (char *)v3 == (char *)sub_1801042C0 )
  {
    SetRectEmpty(&rc);
    v5 = 0LL;
    v75 = 0LL;
    AcquireSRWLockShared(v2 + 5);
    v60 = -2147024809;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v2[7].Ptr )
      {
        v7 = -2147024809;
        goto LABEL_10;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v2[6].Ptr + (_QWORD)i) + 96LL))(*((_QWORD *)v2[6].Ptr
                                                                                                  + (_QWORD)i)) == 7 )
        break;
    }
    v5 = *((_QWORD *)v2[6].Ptr + (_QWORD)i);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v75 = v5;
    v7 = 0;
    v60 = 0;
LABEL_10:
    ReleaseSRWLockShared(v2 + 5);
    if ( v7 >= 0 )
    {
      v8 = *(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v5 + 48LL);
      if ( v8 == sub_18009D010 )
      {
        AcquireSRWLockShared((PSRWLOCK)(v5 + 80));
        CopyRect(&rc, (const RECT *)(v5 + 40));
        ReleaseSRWLockShared((PSRWLOCK)(v5 + 80));
      }
      else
      {
        v8(v5, &rc);
      }
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v7 = v3(v2, 7LL, &rc);
    v60 = v7;
  }
  if ( v7 < 0 )
    return (unsigned int)v7;
  CallbackContext = 0;
  v9 = 0;
  v10 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0xF850339A3BC0875LL, sub_1801285C0, &CallbackContext, 0LL);
  v11 = RtlNtStatusToDosError(v10);
  v12 = v11 < 0;
  if ( v11 > 0 )
  {
    v11 = (unsigned __int16)v11 | 0x80070000;
    v12 = v11 < 0;
  }
  if ( v12 )
    sub_1800E45D0((int)retaddr, 45, (int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h", v11);
  else
    v9 = CallbackContext == 1;
  v13 = v65;
  v14 = 0;
  if ( !*(_BYTE *)(v65 + 173) && !*(_BYTE *)(v65 + 174) && !*(_BYTE *)(v65 + 175) && !*(_BYTE *)(v65 + 177) )
  {
    if ( v9 || *(_BYTE *)(v65 + 176) )
      v14 = 1;
    else
      v14 = 2;
  }
  if ( v14 != *(_DWORD *)(v65 + 168) )
  {
    v53 = *(_QWORD *)(v65 + 240);
    v54 = 0LL;
    for ( *(_DWORD *)(v65 + 168) = v14; v54 < v53; ++v54 )
      sub_1800F4524(v13, *(_QWORD *)(*(_QWORD *)(v13 + 232) + 8 * v54));
  }
  v15 = !*(_BYTE *)(v13 + 172) && !*(_BYTE *)(v13 + 173) && !*(_BYTE *)(v13 + 177);
  v58 = v15;
  ThreadUILanguage = GetThreadUILanguage();
  v17 = GetLocaleInfoW(ThreadUILanguage, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1;
  v18 = a2;
  v59 = v17;
  if ( (a2 & 0xFFFFFFF7) == 0 )
  {
    v55 = *(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v13 + 272) + 88LL);
    if ( (char *)v55 == (char *)sub_1800F5170 )
      sub_1800F5170(*(_QWORD *)(v13 + 272), *(_QWORD *)(v13 + 456));
    else
      v55(*(_QWORD *)(v13 + 272), *(_QWORD *)(v13 + 456));
    v18 = a2;
  }
  v73 = 0LL;
  do
  {
    v19 = *(void (__fastcall **)(_QWORD, tagRECT *, _QWORD, bool))(**(_QWORD **)(v13 + 8 * v4 + 272) + 40LL);
    if ( (char *)v19 == (char *)sub_1800F5550 )
      sub_1800F5550(*(_QWORD *)(v13 + 8 * v4 + 272), &rc, v18, v17);
    else
      v19(*(_QWORD *)(v13 + 8 * v4 + 272), &rc, v18, v17);
    v20 = 0LL;
    v21 = v15;
    v72 = 0LL;
    if ( !v15 )
      goto LABEL_41;
    do
    {
      if ( v20 >= *(_QWORD *)(v13 + 432) )
        break;
      v40 = *(_QWORD *)(v13 + 424);
      v41 = 0LL;
      v42 = *(_DWORD **)(v13 + 8 * v4 + 272);
      v43 = (int (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(v13 + 272);
      v70 = -1;
      v44 = *(__int64 (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(v40 + 8 * v20);
      while ( 1 )
      {
        v45 = *v43;
        if ( *v43 && v44 )
        {
          if ( v45 == (int (__fastcall ***)(_QWORD, const IID *, volatile signed __int32 **))v44 )
            goto LABEL_89;
          v46 = *v45;
          v69 = 0LL;
          v68 = 0LL;
          if ( (*v46)(v45, &iid, &v69) >= 0 )
            break;
        }
LABEL_87:
        ++v41;
        ++v43;
        if ( v41 >= 9 )
        {
          v57 = v70;
          goto LABEL_90;
        }
      }
      v47 = (**v44)(v44, &iid, &v68);
      if ( v47 >= 0 )
      {
        v48 = (__int64)v68;
        v49 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL);
        if ( v49 != sub_1800F47A0 )
          goto LABEL_133;
        if ( _InterlockedExchangeAdd(v68 + 19, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v48 + 40LL))(v48, 1LL);
          v48 = qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v49 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_133:
            v49(v48);
          }
        }
      }
      v50 = (__int64)v69;
      v51 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL);
      if ( v51 != sub_1800F47A0 )
        goto LABEL_136;
      if ( _InterlockedExchangeAdd(v69 + 19, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 40LL))(v50, 1LL);
        v50 = qword_18075FC18;
        if ( qword_18075FC18 )
        {
          v51 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_136:
          v51(v50);
        }
      }
      if ( v47 < 0 || v69 != v68 )
        goto LABEL_87;
LABEL_89:
      v57 = v41;
LABEL_90:
      v52 = *(char (__fastcall **)(__int64, int))(*(_QWORD *)v42 + 96LL);
      if ( v52 == sub_180025990 )
      {
        v21 = 0;
        switch ( v42[28] )
        {
          case 2:
            if ( ((v57 - 3) & 0xFFFFFFFD) == 0 )
              goto LABEL_93;
            v21 = 0;
            break;
          case 3:
            if ( v57 == 2 || (unsigned int)(v57 - 5) <= 2 )
              goto LABEL_93;
            v21 = 0;
            break;
          case 4:
          case 5:
          case 6:
          case 7:
            if ( (unsigned int)(v57 - 2) > 1 )
              goto LABEL_109;
            goto LABEL_93;
          case 8:
            if ( v57 == 2 )
LABEL_93:
              v21 = 1;
            else
LABEL_109:
              v21 = 0;
            break;
          default:
            break;
        }
      }
      else
      {
        v21 = v52((__int64)v42, v57);
      }
      v13 = v65;
      v20 = v72 + 1;
      v4 = v73;
      ++v72;
    }
    while ( v21 );
LABEL_41:
    v22 = *(_QWORD *)(v13 + 8 * v4 + 272);
    v23 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 48LL);
    if ( v23 != sub_1800F5290 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))v23)(*(_QWORD *)(v13 + 8 * v4 + 272), v21);
      goto LABEL_71;
    }
    v24 = *(_QWORD *)(v22 + 104);
    v25 = 0;
    if ( v24 )
    {
      *(_QWORD *)(v22 + 104) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( IUnknown_QueryService(*(IUnknown **)(v22 - 8), &stru_1805F6A58, &stru_1805F6A68, (void **)(v22 + 104)) < 0 )
      goto LABEL_55;
    v26 = *(IUnknown **)(v22 - 8);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v26, &stru_1805F6A78, &stru_1805F6A88, &ppvOut) < 0 )
      goto LABEL_53;
    v27 = *(__int64 (__fastcall **)(_QWORD, void *, BOOL *))(**(_QWORD **)(v22 + 104) + 24LL);
    if ( (char *)v27 != (char *)sub_1800F5FE0 )
    {
      v29 = v27(*(_QWORD *)(v22 + 104), ppvOut, &v62);
      goto LABEL_141;
    }
    v62 = 0;
    v63 = 0LL;
    v28 = IUnknown_QueryService((IUnknown *)ppvOut, &stru_1805F6A48, &stru_1805F6A48, &v63);
    v29 = v28;
    if ( v28 < 0 )
    {
      sub_1800E45D0((int)retaddr, 233, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v28);
      sub_1800CA7D0((__int64 *)&v63);
      goto LABEL_141;
    }
    v30 = v63;
    v31 = *(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v63 + 56LL);
    if ( v31 != sub_1800C1EA0 )
    {
      v56 = v31((__int64)v63, &v62);
      v29 = v56;
      if ( v56 >= 0 )
      {
        v30 = v63;
        goto LABEL_50;
      }
      sub_1800E45D0((int)retaddr, 234, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v56);
      sub_1800CA7D0((__int64 *)&v63);
LABEL_141:
      if ( v29 >= 0 )
        goto LABEL_52;
      goto LABEL_53;
    }
    v62 = *((_QWORD *)v63 + 11) != 0LL;
LABEL_50:
    if ( v30 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
    }
LABEL_52:
    v25 = v62;
LABEL_53:
    v32 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
    }
LABEL_55:
    *(_BYTE *)(v22 + 135) = v25;
    v64 = 0;
    v33 = 0;
    v34 = RtlQueryWnfStateData(&v76, (WNF_STATE_NAME)0xF850339A3BC0875LL, sub_1801285C0, &v64, 0LL);
    v35 = RtlNtStatusToDosError(v34);
    v36 = v35 < 0;
    if ( v35 > 0 )
    {
      v35 = (unsigned __int16)v35 | 0x80070000;
      v36 = v35 < 0;
    }
    if ( v36 )
      sub_1800E45D0((int)retaddr, 45, (int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h", v35);
    else
      v33 = v64 == 1;
    v37 = !IsWindowVisible(*(HWND *)(v22 + 120));
    v38 = *(_DWORD *)(v22 + 112);
    if ( v38 == 4 && byte_18075FF30
      || v38 == 5 && byte_18075FF28
      || v38 == 7 && byte_18075FF28
      || v38 == 2 && (byte_18075F245 || !v33 && !*(_BYTE *)(v22 + 135))
      || v38 == 3 && (byte_18075F244 || !*(_BYTE *)(v22 + 135)) )
    {
      v21 = 0;
    }
    if ( !v37 != v21 && v38 > 1 )
      ShowWindow(*(HWND *)(v22 + 120), v21 != 0 ? 4 : 0);
    v13 = v65;
LABEL_71:
    v15 = v58;
    v17 = v59;
    ++v4;
    v18 = a2;
    v73 = v4;
  }
  while ( v4 < 9 );
  sub_1800F2FA0(v13 + 104);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1805FFBC8);
  return v60;
}
