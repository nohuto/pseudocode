/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180023F30
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18002DC68 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E240 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x18007F4D0 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CETWTrigger::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::CETWTrigger *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3)
{
  int v6; // r8d
  char v7; // al
  char v8; // dl
  unsigned __int16 v9; // di
  char *v10; // rsi
  char *v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  char *v14; // rax
  __int64 v15; // r8
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // r9
  __int64 *v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rsi
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  unsigned __int64 v37; // rbx
  __int64 *v38; // rcx
  __int64 *v39; // rax
  __int64 *v40; // rsi
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r14
  unsigned __int64 v44; // r12
  __int64 *v45; // rax
  __int64 *v46; // rax
  __int64 *v47; // rax
  unsigned __int64 v48; // r14
  __int64 *v49; // rax
  __int64 *v50; // rax
  void **v51; // rbx
  _WORD *v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rax
  const char *v55; // rbx
  __int64 v56; // rax
  const char *v57; // rsi
  size_t i; // rdx
  unsigned __int16 v59; // cx
  __int16 v60; // cx
  _OWORD *v61; // rdx
  char *v62; // rax
  char *v63; // rax
  __int64 *v64; // rax
  __int64 *v65; // rax
  unsigned __int64 v66; // r8
  __int64 *v67; // rax
  unsigned __int64 v68; // r8
  __int64 *v69; // rax
  __int64 *v70; // rax
  __int64 v71; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v73; // rax
  __int64 v74; // rdx
  const struct Performance::TdhTools::CEventInformation *v75; // [rsp+20h] [rbp-59h]
  __int64 v76[2]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v77; // [rsp+40h] [rbp-39h]
  unsigned __int64 v78; // [rsp+48h] [rbp-31h]
  int v79; // [rsp+50h] [rbp-29h]
  unsigned __int16 v80; // [rsp+54h] [rbp-25h]
  unsigned __int64 v81; // [rsp+58h] [rbp-21h]
  __int64 Src[6]; // [rsp+60h] [rbp-19h] BYREF

  v75 = a3;
  *((_DWORD *)this + 84) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 85) = *((unsigned __int8 *)a2 + 42);
  *((_OWORD *)this + 20) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 43) = *((_QWORD *)a2 + 6);
  v6 = *((_DWORD *)a3 + 19);
  if ( (v6 & 0x1000000) != 0 )
  {
    *((_BYTE *)this + 216) = 0;
  }
  else if ( (v6 & 0x800000) != 0 )
  {
    *((_BYTE *)this + 216) = 1;
  }
  if ( (v6 & 0x400000) != 0 )
  {
    *((_BYTE *)this + 217) = 0;
  }
  else if ( (v6 & 0x40000) != 0 )
  {
    *((_BYTE *)this + 217) = 1;
  }
  else if ( (v6 & 0x200000) != 0 )
  {
    *((_BYTE *)this + 217) = 2;
  }
  *((_BYTE *)this + 36) &= ~1u;
  *((_BYTE *)this + 36) |= (v6 & 0x8000000) != 0;
  v7 = *((_BYTE *)this + 36) ^ (*((_BYTE *)this + 36) ^ (4 * ((v6 & 0x4000000) != 0))) & 4;
  *((_BYTE *)this + 36) = v7;
  v8 = v7 ^ (v7 ^ (2 * ((v6 & 0x2000000) != 0))) & 2;
  *((_BYTE *)this + 36) = v8;
  v9 = 0;
  *((_BYTE *)this + 424) = (v6 & 0x100000) != 0;
  *((_BYTE *)this + 36) = (((*((_QWORD *)this + 43) & 0x800000000000LL) != 0 && (v6 & 0x80000) != 0) << 7) | v8 & 0x7F;
  if ( *((_BYTE *)this + 353) != 1 )
  {
    v70 = Microsoft::Diagnostics::Utils::StringFromGUID(v76, (__int64)this + 320, 0);
    std::wstring::operator=((char *)this + 360, v70);
    LOBYTE(v71) = 1;
    std::wstring::_Tidy(v76, v71, 0LL);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, (_QWORD *)this + 45);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 L".",
                 1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
    v73 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"_",
            1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v73);
    std::wstring::operator=((char *)this + 80, Src);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src, v74);
    goto LABEL_124;
  }
  v10 = *(char **)a3;
  v11 = (char *)this + 360;
  if ( **(_WORD **)a3 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&v10[2 * v12] );
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *((_QWORD *)this + 48);
  if ( v13 >= 8 )
    v14 = *(char **)v11;
  else
    v14 = (char *)this + 360;
  v15 = 0x7FFFFFFFFFFFFFFELL;
  if ( v10 >= v14
    && (v13 >= 8 ? (v16 = *(char **)v11) : (v16 = (char *)this + 360), &v16[2 * *((_QWORD *)this + 47)] > v10) )
  {
    if ( v13 < 8 )
      v62 = (char *)this + 360;
    else
      v62 = *(char **)v11;
    std::wstring::assign((char *)this + 360, (char *)this + 360, (v10 - v62) >> 1, v12, (_DWORD)v75);
  }
  else
  {
    if ( v12 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( v13 < v12 )
    {
      std::wstring::_Copy((char *)this + 360, v12, *((_QWORD *)this + 47));
      if ( !v12 )
        goto LABEL_26;
      goto LABEL_21;
    }
    if ( v12 )
    {
LABEL_21:
      if ( *((_QWORD *)this + 48) < 8uLL )
        v17 = (char *)this + 360;
      else
        v17 = *(char **)v11;
      memcpy_0(v17, v10, 2 * v12);
      *((_QWORD *)this + 47) = v12;
      if ( *((_QWORD *)this + 48) < 8uLL )
        v18 = (char *)this + 360;
      else
        v18 = *(char **)v11;
      *(_WORD *)&v18[2 * v12] = 0;
      goto LABEL_26;
    }
    *((_QWORD *)this + 47) = 0LL;
    if ( v13 < 8 )
      v63 = (char *)this + 360;
    else
      v63 = *(char **)v11;
    *(_WORD *)v63 = 0;
  }
LABEL_26:
  v19 = 7LL;
  v78 = 7LL;
  v20 = 0LL;
  v77 = 0LL;
  LOWORD(v76[0]) = 0;
  v79 = 0;
  v80 = 32;
  v81 = 0LL;
  v21 = *((_QWORD *)this + 47);
  if ( *((_QWORD *)this + 48) >= 8uLL )
    v11 = *(char **)v11;
  v22 = 0LL;
  if ( v21 )
    v22 = *((_QWORD *)this + 47);
  v23 = ((v22 >> 7) + 1) << 7;
  if ( v23 != 7 )
  {
    if ( v23 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( v23 <= 7 )
    {
      LOBYTE(v20) = 1;
      std::wstring::_Tidy(v76, v20, 0LL);
    }
    else
    {
      std::wstring::_Copy(v76, v23, 0LL);
    }
    v19 = v78;
    v20 = v77;
    if ( v23 )
    {
      v77 = 0LL;
      if ( v78 < 8 )
        v24 = v76;
      else
        v24 = (__int64 *)v76[0];
      *(_WORD *)v24 = 0;
      v19 = v78;
      v20 = v77;
    }
    if ( v81 )
    {
      if ( v21 < v81 )
        std::wstring::append(v76, v81 - v21, v80);
      std::wstring::append(v76, v11, v21);
      v81 = 0LL;
      v19 = v78;
      v20 = v77;
      v28 = 0x7FFFFFFFFFFFFFFELL;
      goto LABEL_59;
    }
  }
  if ( v11 )
  {
    v25 = v19 < 8 ? v76 : (__int64 *)v76[0];
    if ( v11 >= (char *)v25 )
    {
      v26 = v19 < 8 ? v76 : (__int64 *)v76[0];
      if ( (char *)v26 + 2 * v20 > v11 )
      {
        v64 = v76;
        if ( v19 >= 8 )
          v64 = (__int64 *)v76[0];
        std::wstring::append(v76, v76, (v11 - (char *)v64) >> 1, v21);
        goto LABEL_56;
      }
    }
  }
  if ( -1LL - v20 <= v21 )
    std::_Xlength_error("string too long");
  if ( !v21 )
    goto LABEL_57;
  v27 = v20 + v21;
  v28 = 0x7FFFFFFFFFFFFFFELL;
  if ( v20 + v21 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( v19 < v27 )
  {
    std::wstring::_Copy(v76, v20 + v21, v20);
    v19 = v78;
    v20 = v77;
    v28 = 0x7FFFFFFFFFFFFFFELL;
    if ( v27 )
      goto LABEL_51;
  }
  else
  {
    if ( v27 )
    {
LABEL_51:
      if ( v19 < 8 )
        v29 = v76;
      else
        v29 = (__int64 *)v76[0];
      memcpy_0((char *)v29 + 2 * v20, v11, 2 * v21);
      v77 = v27;
      if ( v78 < 8 )
        v30 = v76;
      else
        v30 = (__int64 *)v76[0];
      *((_WORD *)v30 + v27) = 0;
LABEL_56:
      v20 = v77;
      v19 = v78;
LABEL_57:
      v28 = 0x7FFFFFFFFFFFFFFELL;
      goto LABEL_58;
    }
    v77 = 0LL;
    v65 = v76;
    if ( v19 >= 8 )
      v65 = (__int64 *)v76[0];
    *(_WORD *)v65 = 0;
    v19 = v78;
    v20 = v77;
  }
LABEL_58:
  if ( v81 )
  {
    v31 = v81;
    goto LABEL_60;
  }
LABEL_59:
  v31 = 1LL;
LABEL_60:
  v32 = (((v20 + v31) >> 7) + 1) << 7;
  if ( v20 > v32 || v19 == v32 )
    goto LABEL_68;
  v33 = v20;
  if ( v32 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(v19, v20, v15, 0x7FFFFFFFFFFFFFFELL);
  if ( v19 < v32 )
  {
    std::wstring::_Copy(v76, (((v20 + v31) >> 7) + 1) << 7, v20);
    goto LABEL_185;
  }
  if ( v32 < 8 )
  {
    if ( v32 < v20 )
      v20 = (((v20 + v31) >> 7) + 1) << 7;
    v66 = v20;
    LOBYTE(v20) = 1;
    std::wstring::_Tidy(v76, v20, v66);
LABEL_185:
    v19 = v78;
    v20 = v77;
    v28 = 0x7FFFFFFFFFFFFFFELL;
    if ( !v32 )
      goto LABEL_68;
  }
  v77 = v33;
  if ( v19 < 8 )
    v34 = v76;
  else
    v34 = (__int64 *)v76[0];
  *((_WORD *)v34 + v33) = 0;
  v20 = v77;
  v19 = v78;
LABEL_68:
  if ( v81 )
  {
    if ( v81 > 1 )
      std::wstring::append(v76, v81 - 1, v80);
    std::wstring::append(v76, L".", 1LL);
    v81 = 0LL;
    goto LABEL_201;
  }
  if ( v19 < 8 )
    v35 = v76;
  else
    v35 = (__int64 *)v76[0];
  if ( L"." >= (const WCHAR *)v35 )
  {
    v36 = v19 < 8 ? v76 : (__int64 *)v76[0];
    if ( (char *)v36 + 2 * v20 > (char *)L"." )
    {
      v67 = v76;
      if ( v19 >= 8 )
        v67 = (__int64 *)v76[0];
      std::wstring::append(v76, v76, ((char *)L"." - (char *)v67) >> 1, 1LL);
LABEL_201:
      v28 = 0x7FFFFFFFFFFFFFFELL;
      goto LABEL_84;
    }
  }
  if ( -1LL - v20 <= 1 )
    std::wstring::_Xlen(v19, v20, v15, 0x7FFFFFFFFFFFFFFELL);
  v37 = v20 + 1;
  if ( v20 + 1 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(v19, v20, v15, 0x7FFFFFFFFFFFFFFELL);
  if ( v19 < v37 )
  {
    std::wstring::_Copy(v76, v20 + 1, v20);
    v19 = v78;
    v20 = v77;
    v28 = 0x7FFFFFFFFFFFFFFELL;
    if ( !v37 )
      goto LABEL_85;
    goto LABEL_79;
  }
  if ( v20 != -1LL )
  {
LABEL_79:
    if ( v19 < 8 )
      v38 = v76;
    else
      v38 = (__int64 *)v76[0];
    *((_WORD *)v38 + v20) = PathName[0];
    v77 = v37;
    if ( v78 < 8 )
      v39 = v76;
    else
      v39 = (__int64 *)v76[0];
    *((_WORD *)v39 + v37) = 0;
    goto LABEL_84;
  }
  std::wstring::_Eos(v76, 0LL, v15, 0x7FFFFFFFFFFFFFFELL);
LABEL_84:
  v20 = v77;
  v19 = v78;
LABEL_85:
  v40 = (__int64 *)*((_QWORD *)v75 + 1);
  v41 = -1LL;
  do
    ++v41;
  while ( *((_WORD *)v40 + v41) );
  v42 = v81;
  if ( v41 > v81 )
    v42 = v41;
  v43 = (((v42 + v20) >> 7) + 1) << 7;
  if ( v20 <= v43 && v19 != v43 )
  {
    v44 = v20;
    if ( v43 > v28 )
      std::wstring::_Xlen(v19, v20, v15, v28);
    if ( v19 < v43 )
    {
      std::wstring::_Copy(v76, (((v42 + v20) >> 7) + 1) << 7, v20);
    }
    else
    {
      if ( v43 >= 8 )
      {
LABEL_94:
        v77 = v44;
        if ( v19 < 8 )
          v45 = v76;
        else
          v45 = (__int64 *)v76[0];
        *((_WORD *)v45 + v44) = 0;
        v20 = v77;
        v19 = v78;
        goto LABEL_97;
      }
      if ( v43 < v20 )
        v20 = (((v42 + v20) >> 7) + 1) << 7;
      v68 = v20;
      LOBYTE(v20) = 1;
      std::wstring::_Tidy(v76, v20, v68);
    }
    v19 = v78;
    v20 = v77;
    v28 = 0x7FFFFFFFFFFFFFFELL;
    if ( !v43 )
      goto LABEL_97;
    goto LABEL_94;
  }
LABEL_97:
  if ( v81 )
  {
    if ( v41 < v81 )
      std::wstring::append(v76, v81 - v41, v80);
    std::wstring::append(v76, v40, v41);
    v81 = 0LL;
    goto LABEL_115;
  }
  if ( v40 )
  {
    v46 = v19 < 8 ? v76 : (__int64 *)v76[0];
    if ( v40 >= v46 )
    {
      v47 = v19 < 8 ? v76 : (__int64 *)v76[0];
      if ( (__int64 *)((char *)v47 + 2 * v20) > v40 )
      {
        v69 = v76;
        if ( v19 >= 8 )
          v69 = (__int64 *)v76[0];
        std::wstring::append(v76, v76, ((char *)v40 - (char *)v69) >> 1, v41);
        goto LABEL_115;
      }
    }
  }
  if ( -1LL - v20 <= v41 )
    std::wstring::_Xlen(v19, v20, v15, v28);
  if ( v41 )
  {
    v48 = v20 + v41;
    if ( v20 + v41 > v28 )
      std::wstring::_Xlen(v19, v20, v15, v28);
    if ( v19 < v48 )
    {
      std::wstring::_Copy(v76, v20 + v41, v20);
      v19 = v78;
      v20 = v77;
      if ( v48 )
        goto LABEL_110;
    }
    else
    {
      if ( v48 )
      {
LABEL_110:
        if ( v19 < 8 )
          v49 = v76;
        else
          v49 = (__int64 *)v76[0];
        memcpy_0((char *)v49 + 2 * v20, v40, 2 * v41);
        v77 = v48;
        if ( v78 < 8 )
          v50 = v76;
        else
          v50 = (__int64 *)v76[0];
        *((_WORD *)v50 + v48) = 0;
        goto LABEL_115;
      }
      std::wstring::_Eos(v76, 0LL, v15, v28);
    }
  }
LABEL_115:
  v51 = (void **)((char *)this + 80);
  if ( (__int64 *)((char *)this + 80) != v76 )
  {
    v20 = *((_QWORD *)this + 13);
    if ( v20 >= 8 )
      std::_Deallocate(*v51, v20 + 1, 2uLL);
    *((_QWORD *)this + 13) = 7LL;
    *((_QWORD *)this + 12) = 0LL;
    if ( *((_QWORD *)this + 13) >= 8uLL )
      v52 = *v51;
    else
      v52 = (_WORD *)((char *)this + 80);
    *v52 = 0;
    v53 = v78;
    if ( v78 < 8 )
    {
      std::char_traits<unsigned short>::move((char *)this + 80, v76, v77 + 1);
      v53 = v78;
    }
    else
    {
      *v51 = (void *)v76[0];
      v76[0] = 0LL;
    }
    *((_QWORD *)this + 12) = v77;
    *((_QWORD *)this + 13) = v53;
    v78 = 7LL;
    v77 = 0LL;
    LOWORD(v76[0]) = 0;
  }
  LOBYTE(v20) = 1;
  std::wstring::_Tidy(v76, v20, 0LL);
LABEL_124:
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v54 = *((_QWORD *)a2 + 11) + 16LL * v9;
      if ( *(_WORD *)(v54 + 2) == 12 )
      {
        v55 = *(const char **)(v54 + 8);
        v56 = *(unsigned __int16 *)v55;
        v57 = &v55[v56];
        if ( (unsigned int)v56 >= 3 )
        {
          for ( i = (size_t)&v55[strnlen(v55 + 2, (unsigned int)(unsigned __int16)v56 - 3) + 3];
                i < (unsigned __int64)v57;
                i += v59 )
          {
            v59 = *(_WORD *)i;
            if ( *(_WORD *)i < 3u )
              break;
            if ( *(_BYTE *)(i + 2) == 1 && i + v59 <= (unsigned __int64)v57 )
            {
              v60 = v59 - 3;
              v61 = (_OWORD *)(i + 3);
              if ( v61 )
              {
                if ( v60 == 16 )
                  *(_OWORD *)((char *)this + 408) = *v61;
              }
              break;
            }
          }
        }
      }
      ++v9;
    }
    while ( v9 < *((_WORD *)a2 + 42) );
  }
}
