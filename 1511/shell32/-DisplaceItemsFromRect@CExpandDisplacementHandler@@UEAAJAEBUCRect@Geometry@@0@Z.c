/*
 * XREFs of ?DisplaceItemsFromRect@CExpandDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C7950
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_09226d0cb19786745825b798c8b04ebf_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_09226d0cb19786745825b798c8b04ebf_@@@Z @ 0x1805C742C (--$Enumerate@U_GUID@@_NV_lambda_09226d0cb19786745825b798c8b04ebf_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_34ebce22809cd42e01fc29a1ba3fc875_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_34ebce22809cd42e01fc29a1ba3fc875_@@@Z @ 0x1805C74B4 (--$Enumerate@U_GUID@@_NV_lambda_34ebce22809cd42e01fc29a1ba3fc875_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_803baf9db0a47c383412086e14a698e8_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_803baf9db0a47c383412086e14a698e8_@@@Z @ 0x1805C753C (--$Enumerate@U_GUID@@_NV_lambda_803baf9db0a47c383412086e14a698e8_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$s_EnumAdaptor@V_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@AEBU_GUID@@AEA_N@Z @ 0x1805C75F8 (--$s_EnumAdaptor@V_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ac689923e50d98411cd213938a06847d_@@@Z @ 0x1805C7F54 (--$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CExpandDisplacementHandler::DisplaceItemsFromRect(
        CExpandDisplacementHandler *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  __int128 *v6; // rax
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  __int64 *v15; // rdi
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD *v21; // rbx
  BOOL v22; // ecx
  unsigned int v23; // edi
  __int64 v24; // rax
  unsigned int v25; // r15d
  unsigned int v26; // r12d
  unsigned int v27; // r13d
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rdi
  unsigned int v31; // eax
  DWORD v32; // edx
  unsigned int v33; // ecx
  int v34; // eax
  __int64 v35; // rcx
  __int64 *v36; // rdi
  __int64 v37; // rax
  bool v38; // zf
  int v39; // eax
  __int64 v40; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-B9h] BYREF
  int v43; // [rsp+24h] [rbp-B5h] BYREF
  DWORD Status; // [rsp+28h] [rbp-B1h] BYREF
  unsigned int v45; // [rsp+2Ch] [rbp-ADh] BYREF
  unsigned int v46; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v47; // [rsp+34h] [rbp-A5h] BYREF
  _OWORD *v48; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v49; // [rsp+40h] [rbp-99h] BYREF
  __int64 v50; // [rsp+48h] [rbp-91h] BYREF
  _QWORD *v51; // [rsp+50h] [rbp-89h] BYREF
  __int128 v52; // [rsp+58h] [rbp-81h] BYREF
  __int128 v53; // [rsp+68h] [rbp-71h]
  DWORD *p_Status; // [rsp+78h] [rbp-61h]
  _OWORD v55[2]; // [rsp+80h] [rbp-59h] BYREF
  DWORD *v56; // [rsp+A0h] [rbp-39h]
  __int128 v57; // [rsp+B0h] [rbp-29h] BYREF
  DWORD *v58; // [rsp+C0h] [rbp-19h]
  __int128 v59; // [rsp+D0h] [rbp-9h] BYREF
  int *v60; // [rsp+E0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v6 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  v7 = *((_DWORD *)this + 6);
  v59 = *v6;
  if ( v7 )
    v8 = *((_DWORD *)a2 + 2);
  else
    v8 = *((_DWORD *)a2 + 3);
  Status = 0;
  v45 = v8 - 1;
  if ( v7 )
    v9 = *(_DWORD *)a2;
  else
    v9 = *((_DWORD *)a2 + 1);
  v46 = v9 - 1;
  if ( v7 )
    v10 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  else
    v10 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  v43 = v10;
  if ( v7 )
    v11 = *(_DWORD *)a2 + abs32((*((_DWORD *)a2 + 2) - *(_DWORD *)a2) / 2);
  else
    v11 = *((_DWORD *)a2 + 1) + abs32((*((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1)) / 2);
  v47 = v11;
  if ( v7 )
    v12 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  else
    v12 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  v51 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  LOBYTE(SecuritySet) = v12 > 1;
  if ( v12 > 1 && *((_DWORD *)a3 + 2) - *(_DWORD *)a3 > 0 )
  {
    v13 = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    if ( v13 > 0 )
    {
      if ( *((_DWORD *)a3 + 2) - *(_DWORD *)a3 != *((_DWORD *)a2 + 2) - *(_DWORD *)a2
        || (v14 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1), LOBYTE(SecuritySet) = 1, v13 != v14) )
      {
        LOBYTE(SecuritySet) = 0;
      }
    }
  }
  v15 = (__int64 *)*((_QWORD *)this + 2);
  v16 = *v15;
  v57 = *(_OWORD *)a2;
  v17 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD **))(v16 + 96))(v15, &v57, &v51);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v21 = v51;
    *((_QWORD *)&v52 + 1) = &SecuritySet;
    *(_QWORD *)&v53 = &v47;
    p_Status = &Status;
    *(_QWORD *)&v52 = this;
    *((_QWORD *)&v53 + 1) = a2;
    if ( v51 )
    {
      v22 = 1;
      v48 = v55;
      v55[0] = v52;
      *(_QWORD *)&v57 = &v48;
      v56 = p_Status;
      v55[1] = v53;
      if ( v51[2] )
      {
        v23 = 0;
        do
        {
          if ( v23 >= *((_DWORD *)v21 + 1) )
            break;
          v24 = v21[2];
          if ( *(_DWORD *)(v24 + 24LL * v23) == 1 )
            v22 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7b4d124290209c2cbc00d8ede5333a4c_>(
                    &v57,
                    (__int128 *)(v24 + 24LL * v23 + 4));
          ++v23;
        }
        while ( v22 );
        if ( !v22 )
        {
          v20 = 91LL;
LABEL_79:
          v18 = -2147467259;
          v19 = 2147500037LL;
          goto LABEL_80;
        }
      }
    }
    v25 = HIDWORD(v59);
    v26 = DWORD2(v59);
    v27 = DWORD1(v59);
    if ( !SecuritySet )
      goto LABEL_45;
    if ( Status )
    {
      v33 = v45;
LABEL_47:
      *(_QWORD *)&v57 = __PAIR64__(v27, v59);
      if ( *((_DWORD *)this + 6) )
        *((_QWORD *)&v57 + 1) = __PAIR64__(v25, v33);
      else
        *((_QWORD *)&v57 + 1) = __PAIR64__(v33, v26);
      v34 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**((_QWORD **)this + 2) + 96LL))(
              *((_QWORD *)this + 2),
              &v57,
              &v50);
      v18 = v34;
      if ( v34 < 0 )
      {
        v19 = (unsigned int)v34;
        v20 = 115LL;
        goto LABEL_80;
      }
      v35 = v50;
      if ( v50 )
      {
        *(_QWORD *)&v57 = this;
        if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_803baf9db0a47c383412086e14a698e8_>(
                v50,
                (__int64)&v57) )
        {
          v20 = 121LL;
          goto LABEL_79;
        }
        v35 = v50;
      }
      *(_QWORD *)&v57 = this;
      *((_QWORD *)&v57 + 1) = &v45;
      v58 = &Status;
      if ( v35 )
      {
        v52 = v57;
        *(_QWORD *)&v53 = v58;
        if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_34ebce22809cd42e01fc29a1ba3fc875_>(
                v35,
                (__int64)&v52) )
        {
          v20 = 149LL;
          goto LABEL_79;
        }
        if ( v50 )
        {
          *(_QWORD *)&v57 = this;
          if ( !(unsigned __int8)SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_ac689923e50d98411cd213938a06847d_>(
                                   v50,
                                   &v57) )
          {
            v20 = 155LL;
            goto LABEL_79;
          }
        }
      }
LABEL_62:
      v36 = (__int64 *)*((_QWORD *)this + 2);
      v37 = *v36;
      v57 = *(_OWORD *)a2;
      if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int128 *))(v37 + 88))(v36, &v57) && v43 )
      {
        v38 = *((_DWORD *)this + 6) == 0;
        *((_QWORD *)&v59 + 1) = __PAIR64__(v25, v26);
        if ( v38 )
          DWORD1(v59) = v46;
        else
          *(_QWORD *)&v59 = __PAIR64__(v27, v46);
        v39 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**((_QWORD **)this + 2) + 96LL))(
                *((_QWORD *)this + 2),
                &v59,
                &v49);
        v18 = v39;
        if ( v39 < 0 )
        {
          v19 = (unsigned int)v39;
          v20 = 164LL;
          goto LABEL_80;
        }
        v40 = v49;
        if ( v49 )
        {
          *(_QWORD *)&v57 = this;
          if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_803baf9db0a47c383412086e14a698e8_>(
                  v49,
                  (__int64)&v57) )
          {
            v20 = 170LL;
            goto LABEL_79;
          }
          v40 = v49;
        }
        *(_QWORD *)&v59 = this;
        *((_QWORD *)&v59 + 1) = &v46;
        v60 = &v43;
        if ( v40 )
        {
          v52 = v59;
          *(_QWORD *)&v53 = v60;
          if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_09226d0cb19786745825b798c8b04ebf_>(
                  v40,
                  (__int64)&v52) )
          {
            v20 = 198LL;
            goto LABEL_79;
          }
          if ( v49 )
          {
            *(_QWORD *)&v57 = this;
            if ( !(unsigned __int8)SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_ac689923e50d98411cd213938a06847d_>(
                                     v49,
                                     &v57) )
            {
              v20 = 204LL;
              goto LABEL_79;
            }
          }
        }
      }
      v18 = 0;
      goto LABEL_82;
    }
    v28 = *((_DWORD *)this + 6);
    if ( v28 )
      v29 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
    else
      v29 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
    if ( v43 != v29 )
      goto LABEL_62;
    v48 = (_OWORD *)(v28 ? 0xFFFFFFFFLL : 0xFFFFFFFF00000000uLL);
    v30 = *((_QWORD *)this + 2);
    *(_QWORD *)&v57 = v48;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v30 + 72LL))(v30, &v57) )
    {
      v31 = abs32(v43 / 2);
      v32 = v43 - v31;
      Status = v43 - v31;
      v43 = v31;
      v33 = v47;
      v45 = v47;
      v46 = v47 - 1;
    }
    else
    {
LABEL_45:
      v33 = v45;
      v32 = Status;
    }
    if ( !v32 )
      goto LABEL_62;
    goto LABEL_47;
  }
  v19 = (unsigned int)v17;
  v20 = 56LL;
LABEL_80:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\expanddisplacementhandler.cpp",
    (const char *)v19);
LABEL_82:
  CSet<_GUID>::~CSet<_GUID>((void **)&v49);
  CSet<_GUID>::~CSet<_GUID>((void **)&v50);
  CSet<_GUID>::~CSet<_GUID>((void **)&v51);
  return v18;
}
