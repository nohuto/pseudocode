/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800D8EE4
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@@details@2@_NPEAX_KPEAX_KIU_Nil@2@U52@@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x1800D8BC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1800D8CAC (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4Ser.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1802746CC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800D9588 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800D9640 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800D96F4 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800D9720 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x1801CE066 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180274678 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  __int64 v6; // rsi
  char v7; // bl
  unsigned __int8 *v10; // rsi
  unsigned int v11; // r15d
  unsigned __int8 *v12; // r14
  unsigned __int64 v13; // r12
  unsigned __int16 v14; // ax
  int v15; // ecx
  int v16; // r13d
  unsigned __int8 *v17; // r14
  unsigned __int16 v18; // cx
  unsigned __int64 v19; // r8
  unsigned __int8 *v20; // rdx
  unsigned __int16 v21; // r12
  __int64 v22; // rax
  unsigned __int64 v23; // rsi
  unsigned __int8 *v24; // rax
  unsigned __int8 *v25; // rsi
  char *v26; // r15
  int v27; // ecx
  unsigned __int8 *v28; // rsi
  unsigned __int64 v29; // r15
  unsigned __int8 *v30; // rdx
  unsigned __int64 v31; // r15
  char v33; // r12
  unsigned __int64 v34; // r9
  unsigned __int16 v35; // r8
  char v36; // dl
  __int64 v37; // rax
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int8 *v41; // r8
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned int v44; // r14d
  bool v45; // zf
  unsigned int v46; // esi
  unsigned __int8 *v47; // r8
  __int64 Destination; // [rsp+28h] [rbp-99h] BYREF
  unsigned __int8 *v49; // [rsp+30h] [rbp-91h] BYREF
  unsigned __int8 *v50; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int16 v51; // [rsp+40h] [rbp-81h] BYREF
  char v52; // [rsp+42h] [rbp-7Fh]
  unsigned int v53; // [rsp+44h] [rbp-7Dh] BYREF
  unsigned __int16 v54; // [rsp+48h] [rbp-79h] BYREF
  __int128 v55; // [rsp+50h] [rbp-71h]
  unsigned __int8 *v56; // [rsp+60h] [rbp-61h] BYREF
  unsigned __int16 v57; // [rsp+68h] [rbp-59h] BYREF
  char v58; // [rsp+6Ah] [rbp-57h]
  int v59; // [rsp+6Ch] [rbp-55h] BYREF
  unsigned __int16 v60; // [rsp+70h] [rbp-51h] BYREF
  __int128 v61; // [rsp+78h] [rbp-49h]
  unsigned __int16 v62; // [rsp+88h] [rbp-39h] BYREF
  char v63; // [rsp+8Ah] [rbp-37h]
  int v64; // [rsp+8Ch] [rbp-35h] BYREF
  unsigned __int16 v65; // [rsp+90h] [rbp-31h] BYREF
  void *Buf2[2]; // [rsp+98h] [rbp-29h]
  char *v67; // [rsp+A8h] [rbp-19h]
  unsigned __int8 *v68; // [rsp+B0h] [rbp-11h]
  unsigned __int16 v69; // [rsp+B8h] [rbp-9h] BYREF
  char v70; // [rsp+BAh] [rbp-7h]
  unsigned int v71; // [rsp+BCh] [rbp-5h]
  __int16 v72; // [rsp+C0h] [rbp-1h]
  __int64 v73; // [rsp+C8h] [rbp+7h]
  void *v74; // [rsp+D0h] [rbp+Fh]
  unsigned __int16 v75; // [rsp+118h] [rbp+57h] BYREF
  void *Buf1; // [rsp+120h] [rbp+5Fh]
  void *v77; // [rsp+130h] [rbp+6Fh]

  v77 = a4;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  if ( !v6 )
    return 0;
  v51 = *((_WORD *)this + 1);
  v10 = (unsigned __int8 *)(v6 + 10);
  v11 = 0;
  v52 = *((_BYTE *)this + 4);
  v53 = 0;
  v54 = 0;
  v55 = 0LL;
  while ( 1 )
  {
    v12 = v10;
    v13 = *((_QWORD *)this + 4);
    v50 = v10;
    v49 = v10;
    if ( v52 == 1 )
    {
      v12 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v13 )
        goto LABEL_65;
      *(_QWORD *)&v55 = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v11 = (unsigned __int16)Destination;
      v53 = (unsigned __int16)Destination;
    }
    else if ( v52 == 2 )
    {
      v12 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v13 )
        goto LABEL_65;
      *(_QWORD *)&v55 = v10;
      memcpy_s(&v53, 4uLL, v10, 4uLL);
      v11 = v53;
    }
    v14 = v51;
    v54 = v51;
    if ( !v51 )
    {
      if ( (unsigned __int64)(v12 + 2) > v13 )
      {
LABEL_65:
        *((_QWORD *)this + 4) = v10;
LABEL_63:
        *((_QWORD *)&v55 + 1) = Buf1;
        v53 = 1;
        v54 = a3;
        *(_QWORD *)&v55 = 0LL;
        v43 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v51);
        LOWORD(v31) = Size;
        v34 = v43;
        v33 = 0;
        goto LABEL_45;
      }
      memcpy_s(&v54, 2uLL, v12, 2uLL);
      v14 = v54;
      v12 += 2;
      v11 = v53;
    }
    if ( (unsigned __int64)&v12[v14] > v13 )
      goto LABEL_65;
    *((_QWORD *)&v55 + 1) = v12;
    v10 = &v12[v14];
    if ( a3 == v14 )
      v15 = memcmp_0(Buf1, v12, a3);
    else
      v15 = a3 - v14;
    if ( v15 < 0 )
    {
      v10 = v50;
      v49 = v50;
      goto LABEL_63;
    }
    if ( !v15 )
      break;
    v56 = v10;
    if ( *((_QWORD *)this + 2) )
    {
      v42 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      if ( v11 > v42 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v51, v42);
        v11 = v53;
      }
      v10 += *((_QWORD *)this + 2) * v11;
    }
    else
    {
      v62 = *((_WORD *)this + 3);
      v44 = 0;
      v63 = *((_BYTE *)this + 8);
      v64 = 0;
      v65 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v62,
                  &v56,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v44;
        }
        while ( v44 < v53 );
        v10 = v56;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v51, v44);
      v11 = v53;
    }
  }
  v16 = -1;
  v57 = *((_WORD *)this + 3);
  v17 = v10;
  v18 = 0;
  v58 = *((_BYTE *)this + 8);
  v59 = 0;
  v60 = 0;
  v61 = 0LL;
  if ( !*((_QWORD *)this + 2) )
  {
    v45 = v11 == 0;
    v46 = 0;
    v31 = Size;
    if ( !v45 )
    {
      while ( 1 )
      {
        v47 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v50 = v17;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v57, &v50, v47) )
          break;
        v16 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v57, v77, v31);
        if ( v16 > 0 )
        {
          v17 = v50;
          if ( ++v46 < v53 )
            continue;
        }
        goto LABEL_36;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v51, v46);
      goto LABEL_36;
    }
    goto LABEL_43;
  }
  v19 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
  if ( v11 > v19 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v51, v19);
    v18 = v60;
    v11 = v53;
  }
  v20 = (unsigned __int8 *)v11;
  v21 = 0;
  v22 = v11 * *((_QWORD *)this + 2);
  *(_OWORD *)Buf2 = 0LL;
  v56 = (unsigned __int8 *)v11;
  v64 = 0;
  v68 = &v10[v22];
  v62 = *((_WORD *)this + 3);
  v63 = *((_BYTE *)this + 8);
  v65 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      v23 = ((unsigned __int64)v20 >> 1) * *((_QWORD *)this + 2);
      v50 = (unsigned __int8 *)((unsigned __int64)v20 >> 1);
      v24 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v25 = &v17[v23];
      v26 = (char *)v25;
      v49 = v24;
      if ( v63 == 1 )
      {
        v26 = (char *)(v25 + 2);
        if ( v25 + 2 > v24 )
          goto LABEL_21;
        Buf2[0] = v25;
        memcpy_s(&v75, 2uLL, v25, 2uLL);
        v64 = v75;
      }
      else
      {
        if ( v63 != 2 )
          goto LABEL_18;
        v26 = (char *)(v25 + 4);
        if ( v25 + 4 > v24 )
          goto LABEL_21;
        Buf2[0] = v25;
        memcpy_s(&v64, 4uLL, v25, 4uLL);
      }
      v24 = v49;
LABEL_18:
      v21 = v62;
      v65 = v62;
      if ( v62 )
        goto LABEL_19;
      v67 = v26 + 2;
      if ( v26 + 2 <= (char *)v24 )
      {
        memcpy_s(&v65, 2uLL, v26, 2uLL);
        v26 = v67;
        v21 = v65;
LABEL_19:
        if ( &v26[v21] <= (char *)v49 )
        {
          Buf2[1] = v26;
          v25 = (unsigned __int8 *)&v26[v21];
        }
      }
LABEL_21:
      if ( Size == v21 )
        v27 = memcmp_0(v77, Buf2[1], Size);
      else
        v27 = Size - v21;
      if ( v27 > 0 )
      {
        v17 = v25;
        v20 = &v56[-1LL - (_QWORD)v50];
      }
      else
      {
        v20 = v50;
      }
      v56 = v20;
      if ( !v20 )
      {
        v18 = v60;
        break;
      }
    }
  }
  if ( v17 >= v68 )
  {
    LOWORD(v31) = Size;
    goto LABEL_43;
  }
  v28 = v17;
  v29 = *((_QWORD *)this + 4);
  if ( v58 == 1 )
  {
    v28 = v17 + 2;
    if ( (unsigned __int64)(v17 + 2) <= v29 )
    {
      *(_QWORD *)&v61 = v17;
      memcpy_s(&Destination, 2uLL, v17, 2uLL);
      v59 = (unsigned __int16)Destination;
      goto LABEL_30;
    }
    goto LABEL_91;
  }
  if ( v58 != 2 )
    goto LABEL_30;
  v28 = v17 + 4;
  if ( (unsigned __int64)(v17 + 4) > v29 )
  {
LABEL_91:
    v30 = (unsigned __int8 *)*((_QWORD *)&v61 + 1);
    goto LABEL_34;
  }
  *(_QWORD *)&v61 = v17;
  memcpy_s(&v59, 4uLL, v17, 4uLL);
LABEL_30:
  v18 = v57;
  v60 = v57;
  if ( !v57 )
  {
    if ( (unsigned __int64)(v28 + 2) <= v29 )
    {
      memcpy_s(&v60, 2uLL, v28, 2uLL);
      v18 = v60;
      v28 += 2;
      goto LABEL_31;
    }
    goto LABEL_91;
  }
LABEL_31:
  v30 = (unsigned __int8 *)*((_QWORD *)&v61 + 1);
  if ( (unsigned __int64)&v28[v18] <= v29 )
    v30 = v28;
  *((_QWORD *)&v61 + 1) = v30;
LABEL_34:
  LOWORD(v31) = Size;
  if ( Size == v18 )
    v16 = memcmp_0(v77, v30, Size);
  else
    v16 = Size - v18;
LABEL_36:
  if ( !v16 )
  {
    if ( v58 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v57, v59 + a6);
    }
    else if ( !*((_BYTE *)this + 56) )
    {
      goto LABEL_39;
    }
    v7 = 1;
LABEL_39:
    *((_BYTE *)this + 56) = v7;
    return 1;
  }
LABEL_43:
  v49 = v17;
  v10 = v17;
  if ( !v17 )
    return 1;
  v33 = 1;
  v34 = 0LL;
LABEL_45:
  v35 = *((_WORD *)this + 3);
  v36 = *((_BYTE *)this + 8);
  v69 = v35;
  v70 = v36;
  v71 = a6;
  v72 = v31;
  v73 = 0LL;
  v74 = v77;
  if ( v35 )
    v37 = v35;
  else
    v37 = (unsigned __int16)v31 + 2LL;
  if ( v36 == 1 )
  {
    v37 += 2LL;
  }
  else if ( v36 == 2 )
  {
    v37 += 4LL;
  }
  v38 = v37 + v34;
  v39 = *((_QWORD *)this + 5);
  if ( *((_QWORD *)this + 4) >= v39 )
    v40 = 0LL;
  else
    v40 = v39 - *((_QWORD *)this + 4);
  if ( v40 >= v38 )
  {
    memmove_s(&v10[v38], *((_QWORD *)this + 5) - v38 - (_QWORD)v10, v10, *((_QWORD *)this + 4) - (_QWORD)v10);
    v41 = (unsigned __int8 *)(v38 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v41;
    if ( v33 )
    {
      if ( v52 )
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v51, v53 + 1);
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v51, &v49, v41);
    }
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v69,
      &v49,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
