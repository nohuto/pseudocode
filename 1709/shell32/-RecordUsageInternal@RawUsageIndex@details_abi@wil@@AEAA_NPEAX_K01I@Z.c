/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800469A0
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180045E80 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180046FC8 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007BC9C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180048168 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x180048244 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18004826C (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18019635C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  const void *v7; // r10
  unsigned __int8 *v9; // rbx
  char v10; // r13
  unsigned int v11; // r15d
  unsigned __int8 *v12; // r12
  unsigned __int64 v13; // r14
  unsigned __int8 *v14; // rdi
  unsigned __int16 v15; // ax
  int v16; // ecx
  unsigned __int16 v17; // di
  unsigned __int64 v18; // r9
  unsigned __int16 v19; // cx
  unsigned __int8 *v20; // r13
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r12
  __int64 v24; // rax
  unsigned __int8 *v25; // rbx
  unsigned __int64 v26; // r13
  unsigned __int8 *v27; // r15
  size_t v28; // r15
  int v29; // ecx
  unsigned __int8 *v30; // rbx
  unsigned __int64 v31; // rdi
  int v32; // edi
  char v33; // al
  __int64 v34; // rcx
  __int64 v35; // r8
  char v36; // dl
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // r14
  unsigned __int8 *v41; // rdi
  unsigned int *p_Source; // r8
  rsize_t v43; // r9
  unsigned __int64 v44; // rdi
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  unsigned __int8 *v49; // r14
  rsize_t v50; // r9
  unsigned int *v51; // r8
  unsigned int v52; // edi
  unsigned int v53; // ebx
  unsigned __int8 *v54; // r8
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned __int8 *v58; // [rsp+48h] [rbp-C0h]
  unsigned __int8 *v59; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 Destination; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v61; // [rsp+60h] [rbp-A8h] BYREF
  char v62; // [rsp+62h] [rbp-A6h]
  unsigned int v63; // [rsp+64h] [rbp-A4h] BYREF
  unsigned __int16 v64; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v65; // [rsp+70h] [rbp-98h]
  unsigned __int16 v66[2]; // [rsp+80h] [rbp-88h] BYREF
  __int16 Source; // [rsp+84h] [rbp-84h] BYREF
  __int16 v68; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v69; // [rsp+90h] [rbp-78h] BYREF
  char v70; // [rsp+92h] [rbp-76h]
  int v71; // [rsp+94h] [rbp-74h] BYREF
  unsigned __int16 v72; // [rsp+98h] [rbp-70h] BYREF
  __int128 v73; // [rsp+A0h] [rbp-68h]
  unsigned __int16 v74; // [rsp+B0h] [rbp-58h]
  char v75; // [rsp+B2h] [rbp-56h]
  int v76; // [rsp+B4h] [rbp-54h] BYREF
  unsigned __int16 v77; // [rsp+B8h] [rbp-50h] BYREF
  void *Buf2[2]; // [rsp+C0h] [rbp-48h]
  __int16 v79; // [rsp+D0h] [rbp-38h]
  char v80; // [rsp+D2h] [rbp-36h]
  unsigned int v81; // [rsp+D4h] [rbp-34h] BYREF
  unsigned __int16 v82; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-28h]
  void *v84; // [rsp+E8h] [rbp-20h]
  __int16 v85; // [rsp+F0h] [rbp-18h] BYREF
  char v86; // [rsp+F2h] [rbp-16h]
  int v87; // [rsp+F4h] [rbp-14h]
  __int16 v88; // [rsp+F8h] [rbp-10h]
  __int128 v89; // [rsp+100h] [rbp-8h]

  v6 = *((_QWORD *)this + 3);
  v7 = a2;
  Size = a3;
  if ( !v6 )
    return 0;
  v9 = (unsigned __int8 *)(v6 + 10);
  v10 = 0;
  v61 = *((_WORD *)this + 1);
  v11 = 0;
  v62 = *((_BYTE *)this + 4);
  v63 = 0;
  v64 = 0;
  v65 = 0LL;
  while ( 1 )
  {
    v12 = v9;
    v13 = *((_QWORD *)this + 4);
    v14 = v9;
    if ( v62 == 1 )
    {
      v14 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) > v13 )
        goto LABEL_44;
      *(_QWORD *)&v65 = v9;
      memcpy_s(&Destination, 2uLL, v9, 2uLL);
      v11 = Destination;
      v63 = Destination;
LABEL_6:
      v7 = a2;
      a3 = Size;
      goto LABEL_7;
    }
    if ( v62 == 2 )
    {
      v14 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) > v13 )
        goto LABEL_44;
      *(_QWORD *)&v65 = v9;
      memcpy_s(&v63, 4uLL, v9, 4uLL);
      v11 = v63;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v61;
    v64 = v61;
    if ( !v61 )
    {
      if ( (unsigned __int64)(v14 + 2) > v13 )
      {
LABEL_44:
        *((_QWORD *)this + 4) = v9;
        v18 = 0LL;
        goto LABEL_45;
      }
      memcpy_s(&v64, 2uLL, v14, 2uLL);
      v15 = v64;
      v14 += 2;
      v11 = v63;
      a3 = Size;
      v7 = a2;
    }
    if ( (unsigned __int64)&v14[v15] > v13 )
      goto LABEL_44;
    *((_QWORD *)&v65 + 1) = v14;
    v9 = &v14[v15];
    if ( a3 == v15 )
      v16 = memcmp_0(v7, v14, a3);
    else
      v16 = a3 - v15;
    if ( v16 < 0 )
    {
      v9 = v12;
      v18 = 0LL;
      goto LABEL_46;
    }
    if ( !v16 )
      break;
    v46 = *((_QWORD *)this + 2);
    v59 = v9;
    if ( v46 )
    {
      v47 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v46 == 4 )
        v48 = v47 >> 2;
      else
        v48 = v47 / v46;
      if ( v11 > v48 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v48);
        v11 = v63;
      }
      v9 += *((_QWORD *)this + 2) * v11;
    }
    else
    {
      v85 = *((_WORD *)this + 3);
      v86 = *((_BYTE *)this + 8);
      v87 = 0;
      v52 = 0;
      v88 = 0;
      v89 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v85,
                  &v59,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v52;
        }
        while ( v52 < v63 );
        v9 = v59;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v52);
      v11 = v63;
    }
    a3 = Size;
    v7 = a2;
  }
  v17 = 0;
  v18 = *((_QWORD *)this + 2);
  v19 = 0;
  v69 = *((_WORD *)this + 3);
  v20 = v9;
  v70 = *((_BYTE *)this + 8);
  v71 = 0;
  v72 = 0;
  v73 = 0LL;
  if ( v18 )
  {
    v21 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
    if ( v18 == 4 )
      v22 = v21 >> 2;
    else
      v22 = v21 / v18;
    if ( v11 > v22 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v22);
      v19 = v72;
      v11 = v63;
    }
    v23 = v11;
    v24 = v11 * *((_QWORD *)this + 2);
    *(_OWORD *)Buf2 = 0LL;
    v76 = 0;
    v77 = 0;
    v58 = &v9[v24];
    v74 = *((_WORD *)this + 3);
    v75 = *((_BYTE *)this + 8);
    v59 = v9;
    if ( v11 )
    {
      while ( 1 )
      {
        v25 = &v20[(v23 >> 1) * *((_QWORD *)this + 2)];
        v26 = *((_QWORD *)this + 4);
        v27 = v25;
        if ( v75 == 1 )
        {
          v27 = v25 + 2;
          if ( (unsigned __int64)(v25 + 2) > v26 )
            goto LABEL_24;
          Buf2[0] = v25;
          memcpy_s(&Destination, 2uLL, v25, 2uLL);
          v76 = Destination;
        }
        else if ( v75 == 2 )
        {
          v27 = v25 + 4;
          if ( (unsigned __int64)(v25 + 4) > v26 )
            goto LABEL_24;
          Buf2[0] = v25;
          memcpy_s(&v76, 4uLL, v25, 4uLL);
        }
        v17 = v74;
        v77 = v74;
        if ( v74 )
          goto LABEL_22;
        if ( (unsigned __int64)(v27 + 2) <= v26 )
        {
          memcpy_s(&v77, 2uLL, v27, 2uLL);
          v27 += 2;
          v17 = v77;
LABEL_22:
          if ( (unsigned __int64)&v27[v17] <= v26 )
          {
            Buf2[1] = v27;
            v25 = &v27[v17];
          }
        }
LABEL_24:
        v28 = a5;
        if ( a5 == v17 )
          v29 = memcmp_0(a4, Buf2[1], a5);
        else
          v29 = a5 - v17;
        if ( v29 <= 0 )
        {
          v20 = v59;
          v23 >>= 1;
        }
        else
        {
          v59 = v25;
          v20 = v25;
          v23 += -1LL - (v23 >> 1);
        }
        if ( !v23 )
        {
          v19 = v72;
          goto LABEL_30;
        }
      }
    }
    v28 = a5;
LABEL_30:
    if ( v20 < v58 )
    {
      v30 = v20;
      v31 = *((_QWORD *)this + 4);
      if ( v70 == 1 )
      {
        v30 = v20 + 2;
        if ( (unsigned __int64)(v20 + 2) > v31 )
          goto LABEL_119;
        *(_QWORD *)&v73 = v20;
        memcpy_s(v66, 2uLL, v20, 2uLL);
        v71 = v66[0];
LABEL_33:
        v19 = v69;
        v72 = v69;
        if ( !v69 )
        {
          if ( (unsigned __int64)(v30 + 2) > v31 )
            goto LABEL_119;
          memcpy_s(&v72, 2uLL, v30, 2uLL);
          v19 = v72;
          v30 += 2;
        }
        if ( (unsigned __int64)&v30[v19] > v31 )
          goto LABEL_119;
        *((_QWORD *)&v73 + 1) = v30;
      }
      else
      {
        if ( v70 != 2 )
          goto LABEL_33;
        v30 = v20 + 4;
        if ( (unsigned __int64)(v20 + 4) <= v31 )
        {
          *(_QWORD *)&v73 = v20;
          memcpy_s(&v71, 4uLL, v20, 4uLL);
          goto LABEL_33;
        }
LABEL_119:
        v30 = (unsigned __int8 *)*((_QWORD *)&v73 + 1);
      }
      v32 = v28 == v19 ? memcmp_0(a4, v30, v28) : v28 - v19;
LABEL_38:
      if ( !v32 )
      {
        if ( v70 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v69, v71 + a6);
        }
        else if ( !*((_BYTE *)this + 56) )
        {
          v33 = 0;
          goto LABEL_42;
        }
        v33 = 1;
LABEL_42:
        *((_BYTE *)this + 56) = v33;
        return 1;
      }
    }
    v18 = 0LL;
  }
  else
  {
    v53 = 0;
    if ( v11 )
    {
      v32 = -1;
      while ( 1 )
      {
        v54 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v59 = v20;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v69, &v59, v54) )
          break;
        v32 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v69, a4, a5);
        if ( v32 > 0 )
        {
          v20 = v59;
          if ( ++v53 < v63 )
            continue;
        }
        goto LABEL_38;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v53);
      goto LABEL_38;
    }
  }
  v9 = v20;
  if ( !v20 )
    return 1;
  v10 = 1;
LABEL_45:
  v34 = 0LL;
  if ( !v10 )
  {
LABEL_46:
    v64 = Size;
    *((_QWORD *)&v65 + 1) = a2;
    v63 = 1;
    *(_QWORD *)&v65 = 0LL;
    if ( v61 )
      v34 = v61;
    else
      v34 = (unsigned __int16)Size + 2LL;
    if ( v62 == 1 )
    {
      v34 += 2LL;
    }
    else if ( v62 == 2 )
    {
      v34 += 4LL;
    }
  }
  LOWORD(v35) = *((_WORD *)this + 3);
  v36 = *((_BYTE *)this + 8);
  v81 = a6;
  v82 = a5;
  v79 = v35;
  v80 = v36;
  v83 = 0LL;
  v84 = a4;
  if ( (_WORD)v35 )
    v35 = (unsigned __int16)v35;
  else
    v35 = (unsigned __int16)a5 + 2LL;
  if ( v36 == 1 )
  {
    v35 += 2LL;
  }
  else if ( v36 == 2 )
  {
    v35 += 4LL;
  }
  v37 = *((_QWORD *)this + 4);
  v38 = v35 + v34;
  v39 = *((_QWORD *)this + 5);
  if ( v37 < v39 )
    v18 = v39 - v37;
  if ( v18 >= v38 )
  {
    memmove_s(&v9[v38], v39 - v38 - (_QWORD)v9, v9, v37 - (_QWORD)v9);
    *((_QWORD *)this + 4) += v38;
    v40 = *((_QWORD *)this + 4);
    if ( v10 )
    {
      wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v61, 1u);
      goto LABEL_66;
    }
    v41 = v9;
    if ( v62 == 1 )
    {
      v41 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) <= v40 )
      {
        p_Source = (unsigned int *)&Source;
        Source = v63;
        v43 = 2LL;
        goto LABEL_62;
      }
    }
    else
    {
      if ( v62 == 2 )
      {
        v41 = v9 + 4;
        if ( (unsigned __int64)(v9 + 4) > v40 )
          goto LABEL_66;
        v43 = 4LL;
        p_Source = &v63;
LABEL_62:
        memcpy_s(v9, v43, p_Source, v43);
      }
      if ( !v61 )
      {
        if ( (unsigned __int64)(v41 + 2) > v40 )
          goto LABEL_66;
        memcpy_s(v41, v40 - (_QWORD)v41, &v64, 2uLL);
        v41 += 2;
      }
      if ( (unsigned __int64)&v41[v64] <= v40 )
      {
        memcpy_s(v41, v40 - (_QWORD)v41, *((const void *const *)&v65 + 1), v64);
        v9 = &v41[v64];
      }
    }
LABEL_66:
    v44 = *((_QWORD *)this + 4);
    if ( v80 == 1 )
    {
      v49 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) <= v44 )
      {
        v51 = (unsigned int *)&v68;
        v68 = v81;
        v50 = 2LL;
        goto LABEL_86;
      }
    }
    else
    {
      if ( v80 != 2 )
        goto LABEL_68;
      v49 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) <= v44 )
      {
        v50 = 4LL;
        v51 = &v81;
LABEL_86:
        memcpy_s(v9, v50, v51, v50);
        v9 = v49;
LABEL_68:
        if ( v79 )
        {
LABEL_69:
          if ( (unsigned __int64)&v9[v82] <= v44 )
            memcpy_s(v9, v44 - (_QWORD)v9, v84, v82);
        }
        else if ( (unsigned __int64)(v9 + 2) <= v44 )
        {
          memcpy_s(v9, v44 - (_QWORD)v9, &v82, 2uLL);
          v9 += 2;
          goto LABEL_69;
        }
      }
    }
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
