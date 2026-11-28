/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180068920
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180068120 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180068FD8 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800A8DB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006969C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x1800697A4 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800697CC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18019AB00 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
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
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  char v20; // r14
  unsigned __int64 v21; // r9
  unsigned __int16 v22; // cx
  unsigned __int8 *v23; // r13
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r12
  unsigned __int16 v27; // di
  __int64 v28; // rax
  unsigned __int8 *v29; // rbx
  unsigned __int64 v30; // r13
  unsigned __int8 *v31; // r15
  size_t v32; // r15
  int v33; // ecx
  unsigned __int8 *v34; // rbx
  unsigned __int64 v35; // rdi
  int v36; // eax
  __int64 v38; // rcx
  __int64 v39; // r8
  char v40; // dl
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // r14
  unsigned __int8 *v45; // rdi
  unsigned int *p_Source; // r8
  rsize_t v47; // r9
  unsigned __int64 v48; // rdi
  unsigned int v49; // edi
  unsigned int v50; // ebx
  unsigned __int8 *v51; // r8
  int v52; // eax
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned __int8 *v56; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v57; // [rsp+48h] [rbp-C0h]
  unsigned __int8 *v58; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 Destination; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v60; // [rsp+60h] [rbp-A8h] BYREF
  char v61; // [rsp+62h] [rbp-A6h]
  unsigned int v62; // [rsp+64h] [rbp-A4h] BYREF
  unsigned __int16 v63; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v64; // [rsp+70h] [rbp-98h]
  unsigned __int16 v65[2]; // [rsp+80h] [rbp-88h] BYREF
  __int16 Source; // [rsp+84h] [rbp-84h] BYREF
  __int16 v67; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v68; // [rsp+90h] [rbp-78h] BYREF
  char v69; // [rsp+92h] [rbp-76h]
  int v70; // [rsp+94h] [rbp-74h] BYREF
  unsigned __int16 v71; // [rsp+98h] [rbp-70h] BYREF
  __int128 v72; // [rsp+A0h] [rbp-68h]
  unsigned __int16 v73; // [rsp+B0h] [rbp-58h]
  char v74; // [rsp+B2h] [rbp-56h]
  int v75; // [rsp+B4h] [rbp-54h] BYREF
  unsigned __int16 v76; // [rsp+B8h] [rbp-50h] BYREF
  void *Buf2[2]; // [rsp+C0h] [rbp-48h]
  __int16 v78; // [rsp+D0h] [rbp-38h]
  char v79; // [rsp+D2h] [rbp-36h]
  unsigned int v80; // [rsp+D4h] [rbp-34h] BYREF
  unsigned __int16 v81; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-28h]
  void *v83; // [rsp+E8h] [rbp-20h]
  __int16 v84; // [rsp+F0h] [rbp-18h] BYREF
  char v85; // [rsp+F2h] [rbp-16h]
  int v86; // [rsp+F4h] [rbp-14h]
  __int16 v87; // [rsp+F8h] [rbp-10h]
  __int128 v88; // [rsp+100h] [rbp-8h]

  v6 = *((_QWORD *)this + 3);
  v7 = a2;
  Size = a3;
  if ( !v6 )
    return 0;
  v9 = (unsigned __int8 *)(v6 + 10);
  v10 = 0;
  v60 = *((_WORD *)this + 1);
  v11 = 0;
  v61 = *((_BYTE *)this + 4);
  v62 = 0;
  v63 = 0;
  v64 = 0LL;
  while ( 1 )
  {
    v12 = v9;
    v13 = *((_QWORD *)this + 4);
    v14 = v9;
    if ( v61 == 1 )
    {
      v14 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) > v13 )
        goto LABEL_51;
      *(_QWORD *)&v64 = v9;
      memcpy_s(&Destination, 2uLL, v9, 2uLL);
      v11 = Destination;
      v62 = Destination;
LABEL_6:
      v7 = a2;
      a3 = Size;
      goto LABEL_7;
    }
    if ( v61 == 2 )
    {
      v14 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) > v13 )
        goto LABEL_51;
      *(_QWORD *)&v64 = v9;
      memcpy_s(&v62, 4uLL, v9, 4uLL);
      v11 = v62;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v60;
    v63 = v60;
    if ( !v60 )
    {
      if ( (unsigned __int64)(v14 + 2) > v13 )
      {
LABEL_51:
        *((_QWORD *)this + 4) = v9;
        v21 = 0LL;
        goto LABEL_52;
      }
      memcpy_s(&v63, 2uLL, v14, 2uLL);
      v15 = v63;
      v14 += 2;
      v11 = v62;
      a3 = Size;
      v7 = a2;
    }
    if ( (unsigned __int64)&v14[v15] > v13 )
      goto LABEL_51;
    *((_QWORD *)&v64 + 1) = v14;
    v9 = &v14[v15];
    if ( a3 == v15 )
      v16 = memcmp_0(v7, v14, a3);
    else
      v16 = a3 - v15;
    if ( v16 < 0 )
    {
      v9 = v12;
      v21 = 0LL;
      goto LABEL_53;
    }
    if ( !v16 )
      break;
    v17 = *((_QWORD *)this + 2);
    v58 = v9;
    if ( v17 )
    {
      v18 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v17 == 4 )
        v19 = v18 >> 2;
      else
        v19 = v18 / v17;
      if ( v11 > v19 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v19);
        v11 = v62;
      }
      v9 += *((_QWORD *)this + 2) * v11;
    }
    else
    {
      v84 = *((_WORD *)this + 3);
      v85 = *((_BYTE *)this + 8);
      v86 = 0;
      v49 = 0;
      v87 = 0;
      v88 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v84,
                  &v58,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v49;
        }
        while ( v49 < v62 );
        v9 = v58;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v49);
      v11 = v62;
    }
    a3 = Size;
    v7 = a2;
  }
  v20 = 0;
  v21 = *((_QWORD *)this + 2);
  v22 = 0;
  v68 = *((_WORD *)this + 3);
  v23 = v9;
  v69 = *((_BYTE *)this + 8);
  v58 = (unsigned __int8 *)-1LL;
  v70 = 0;
  v71 = 0;
  v72 = 0LL;
  if ( v21 )
  {
    v24 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
    if ( v21 == 4 )
      v25 = v24 >> 2;
    else
      v25 = v24 / v21;
    if ( v11 > v25 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v25);
      v22 = v71;
      v11 = v62;
    }
    v26 = v11;
    v27 = 0;
    v28 = v11 * *((_QWORD *)this + 2);
    *(_OWORD *)Buf2 = 0LL;
    v75 = 0;
    v76 = 0;
    v57 = &v9[v28];
    v73 = *((_WORD *)this + 3);
    v74 = *((_BYTE *)this + 8);
    v58 = v9;
    if ( v11 )
    {
      while ( 1 )
      {
        v29 = &v23[(v26 >> 1) * *((_QWORD *)this + 2)];
        v30 = *((_QWORD *)this + 4);
        v31 = v29;
        if ( v74 == 1 )
        {
          v31 = v29 + 2;
          if ( (unsigned __int64)(v29 + 2) > v30 )
            goto LABEL_31;
          Buf2[0] = v29;
          memcpy_s(&Destination, 2uLL, v29, 2uLL);
          v75 = Destination;
        }
        else if ( v74 == 2 )
        {
          v31 = v29 + 4;
          if ( (unsigned __int64)(v29 + 4) > v30 )
            goto LABEL_31;
          Buf2[0] = v29;
          memcpy_s(&v75, 4uLL, v29, 4uLL);
        }
        v27 = v73;
        v76 = v73;
        if ( v73 )
          goto LABEL_29;
        v56 = v31 + 2;
        if ( (unsigned __int64)(v31 + 2) <= v30 )
        {
          memcpy_s(&v76, 2uLL, v31, 2uLL);
          v31 = v56;
          v27 = v76;
LABEL_29:
          if ( (unsigned __int64)&v31[v27] <= v30 )
          {
            Buf2[1] = v31;
            v29 = &v31[v27];
          }
        }
LABEL_31:
        v32 = a5;
        if ( a5 == v27 )
          v33 = memcmp_0(a4, Buf2[1], a5);
        else
          v33 = a5 - v27;
        if ( v33 <= 0 )
        {
          v23 = v58;
          v26 >>= 1;
        }
        else
        {
          v58 = v29;
          v23 = v29;
          v26 += -1LL - (v26 >> 1);
        }
        if ( !v26 )
        {
          v22 = v71;
          v20 = 0;
          goto LABEL_37;
        }
      }
    }
    v32 = a5;
LABEL_37:
    if ( v23 < v57 )
    {
      v34 = v23;
      v35 = *((_QWORD *)this + 4);
      if ( v69 == 1 )
      {
        v34 = v23 + 2;
        if ( (unsigned __int64)(v23 + 2) > v35 )
          goto LABEL_124;
        *(_QWORD *)&v72 = v23;
        memcpy_s(v65, 2uLL, v23, 2uLL);
        v70 = v65[0];
LABEL_40:
        v22 = v68;
        v71 = v68;
        if ( !v68 )
        {
          if ( (unsigned __int64)(v34 + 2) > v35 )
          {
            v20 = 0;
            goto LABEL_124;
          }
          memcpy_s(&v71, 2uLL, v34, 2uLL);
          v22 = v71;
          v34 += 2;
          v20 = 0;
        }
        if ( (unsigned __int64)&v34[v22] > v35 )
          goto LABEL_124;
        *((_QWORD *)&v72 + 1) = v34;
      }
      else
      {
        if ( v69 != 2 )
          goto LABEL_40;
        v34 = v23 + 4;
        if ( (unsigned __int64)(v23 + 4) <= v35 )
        {
          *(_QWORD *)&v72 = v23;
          memcpy_s(&v70, 4uLL, v23, 4uLL);
          goto LABEL_40;
        }
LABEL_124:
        v34 = (unsigned __int8 *)*((_QWORD *)&v72 + 1);
      }
      v36 = v32 == v22 ? memcmp_0(a4, v34, v32) : v32 - v22;
LABEL_45:
      if ( !v36 )
      {
        if ( v69 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v70 + a6);
        }
        else if ( !*((_BYTE *)this + 56) )
        {
          goto LABEL_48;
        }
        v20 = 1;
LABEL_48:
        *((_BYTE *)this + 56) = v20;
        return 1;
      }
    }
    v21 = 0LL;
  }
  else
  {
    v50 = 0;
    if ( v11 )
    {
      while ( 1 )
      {
        v51 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v56 = v23;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v68, &v56, v51) )
          break;
        v52 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v68, a4, a5);
        v58 = (unsigned __int8 *)(unsigned int)v52;
        if ( v52 > 0 )
        {
          v23 = v56;
          if ( ++v50 < v62 )
            continue;
        }
        goto LABEL_132;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v60, v50);
LABEL_132:
      v36 = (int)v58;
      v20 = 0;
      goto LABEL_45;
    }
  }
  v9 = v23;
  if ( !v23 )
    return 1;
  v10 = 1;
LABEL_52:
  v38 = 0LL;
  if ( !v10 )
  {
LABEL_53:
    v63 = Size;
    *((_QWORD *)&v64 + 1) = a2;
    v62 = 1;
    *(_QWORD *)&v64 = 0LL;
    if ( v60 )
      v38 = v60;
    else
      v38 = (unsigned __int16)Size + 2LL;
    if ( v61 == 1 )
    {
      v38 += 2LL;
    }
    else if ( v61 == 2 )
    {
      v38 += 4LL;
    }
  }
  LOWORD(v39) = *((_WORD *)this + 3);
  v40 = *((_BYTE *)this + 8);
  v80 = a6;
  v81 = a5;
  v78 = v39;
  v79 = v40;
  v82 = 0LL;
  v83 = a4;
  if ( (_WORD)v39 )
    v39 = (unsigned __int16)v39;
  else
    v39 = (unsigned __int16)a5 + 2LL;
  if ( v40 == 1 )
  {
    v39 += 2LL;
  }
  else if ( v40 == 2 )
  {
    v39 += 4LL;
  }
  v41 = *((_QWORD *)this + 4);
  v42 = v39 + v38;
  v43 = *((_QWORD *)this + 5);
  if ( v41 < v43 )
    v21 = v43 - v41;
  if ( v21 >= v42 )
  {
    memmove_s(&v9[v42], v43 - v42 - (_QWORD)v9, v9, v41 - (_QWORD)v9);
    *((_QWORD *)this + 4) += v42;
    v44 = *((_QWORD *)this + 4);
    if ( v10 )
    {
      wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v60, 1u);
      goto LABEL_73;
    }
    v45 = v9;
    if ( v61 == 1 )
    {
      v45 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) <= v44 )
      {
        p_Source = (unsigned int *)&Source;
        Source = v62;
        v47 = 2LL;
        goto LABEL_69;
      }
    }
    else
    {
      if ( v61 == 2 )
      {
        v45 = v9 + 4;
        if ( (unsigned __int64)(v9 + 4) > v44 )
          goto LABEL_73;
        v47 = 4LL;
        p_Source = &v62;
LABEL_69:
        memcpy_s(v9, v47, p_Source, v47);
      }
      if ( !v60 )
      {
        if ( (unsigned __int64)(v45 + 2) > v44 )
          goto LABEL_73;
        memcpy_s(v45, v44 - (_QWORD)v45, &v63, 2uLL);
        v45 += 2;
      }
      if ( (unsigned __int64)&v45[v63] <= v44 )
      {
        memcpy_s(v45, v44 - (_QWORD)v45, *((const void *const *)&v64 + 1), v63);
        v9 = &v45[v63];
      }
    }
LABEL_73:
    v48 = *((_QWORD *)this + 4);
    if ( v79 == 1 )
    {
      if ( (unsigned __int64)(v9 + 2) <= v48 )
      {
        v67 = v80;
        memcpy_s(v9, 2uLL, &v67, 2uLL);
        v9 += 2;
LABEL_75:
        if ( !v78 )
        {
          if ( (unsigned __int64)(v9 + 2) > v48 )
            goto LABEL_78;
          memcpy_s(v9, v48 - (_QWORD)v9, &v81, 2uLL);
          v9 += 2;
        }
        if ( (unsigned __int64)&v9[v81] <= v48 )
          memcpy_s(v9, v48 - (_QWORD)v9, v83, v81);
      }
    }
    else
    {
      if ( v79 != 2 )
        goto LABEL_75;
      if ( (unsigned __int64)(v9 + 4) <= v48 )
      {
        memcpy_s(v9, 4uLL, &v80, 4uLL);
        v9 += 4;
        goto LABEL_75;
      }
    }
LABEL_78:
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
