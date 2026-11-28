/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003340
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002B90 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x180003840 (-GrowBuffer@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAcce.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x180003924 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003AB0 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180003C50 (--1CSid@ATL@@UEAA@XZ.c)
 *     ??0CSid@ATL@@QEAA@XZ @ 0x180003DB0 (--0CSid@ATL@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180003E98 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x18000AC14 (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE34 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B3D0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x1800182D8 (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180019318 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800196F4 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019718 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x180019738 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180019D4C (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // r13
  DWORD v4; // edi
  unsigned int v5; // r15d
  char *v6; // rsi
  int *v7; // rcx
  __int64 v8; // r14
  int *v9; // rcx
  __int64 v10; // r14
  int *v11; // rcx
  __int64 v12; // r14
  int *v13; // rcx
  __int64 v14; // r14
  DWORD LengthSid; // eax
  _DWORD *v16; // rbx
  bool v17; // si
  char v18; // r14
  unsigned __int64 v19; // r14
  _QWORD *v20; // rcx
  const struct _GUID *v21; // rbx
  const struct _GUID *v22; // rsi
  struct _SID *v23; // rdx
  int v24; // eax
  __int64 v25; // rsi
  ATL::CDacl::CAccessObjectAce *v26; // rax
  __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64); // rbx
  __int64 (__fastcall *v29)(__int64); // rbx
  __int64 (__fastcall *v30)(__int64); // rbx
  __int64 (__fastcall *v31)(__int64); // rbx
  int Error; // eax
  _DWORD *v33; // [rsp+40h] [rbp-108h] BYREF
  DWORD v34; // [rsp+48h] [rbp-100h]
  int v35; // [rsp+4Ch] [rbp-FCh] BYREF
  LPVOID pAce; // [rsp+50h] [rbp-F8h] BYREF
  ATL::CDacl *v37; // [rsp+58h] [rbp-F0h]
  ATL::CDacl::CAccessObjectAce *v38; // [rsp+60h] [rbp-E8h]
  PACL pAcl; // [rsp+68h] [rbp-E0h]
  __int64 v40; // [rsp+70h] [rbp-D8h]
  char v41[8]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+88h] [rbp-C0h] BYREF
  char v43; // [rsp+CCh] [rbp-7Ch]
  int v44; // [rsp+D0h] [rbp-78h]
  __int64 v45; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+100h] [rbp-48h] BYREF

  v40 = -2LL;
  v3 = this;
  v37 = this;
  pAcl = a2;
  if ( a2 )
  {
    ATL::CSid::CSid((ATL::CSid *)v41);
    v33 = 0LL;
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation) )
      ATL::AtlThrowLastWin32();
    if ( !GetAclInformation(a2, &v35, 4u, AclRevisionInformation) )
      ATL::AtlThrowLastWin32();
    *((_DWORD *)v3 + 5) = v35;
    v4 = 0;
    v34 = 0;
    while ( v4 < pAclInformation[0] )
    {
      if ( !GetAce(pAcl, v4, &pAce) )
        ATL::AtlThrowLastWin32();
      v5 = *((_DWORD *)pAce + 1);
      if ( *(_BYTE *)pAce > 1u )
      {
        if ( (unsigned __int8)(*(_BYTE *)pAce - 5) <= 1u )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = (struct _SID *)((char *)pAce + 44);
          v24 = *((_DWORD *)pAce + 2);
          if ( (v24 & 1) != 0 )
            v21 = (const struct _GUID *)((char *)pAce + 12);
          else
            v23 = (struct _SID *)((char *)pAce + 28);
          if ( (v24 & 2) != 0 )
          {
            v25 = 12LL;
            if ( v21 )
              v25 = 28LL;
            v22 = (const struct _GUID *)((char *)pAce + v25);
          }
          else
          {
            v23 = (struct _SID *)((char *)v23 - 16);
          }
          ATL::CSid::operator=((ATL::CSid *)v41, v23);
          try
          {
            v26 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
            v38 = v26;
            if ( v26 )
              v27 = ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                      v26,
                      (const struct ATL::CSid *)v41,
                      v5,
                      *((_BYTE *)pAce + 1),
                      *(_BYTE *)pAce == 5,
                      v21,
                      v22);
            else
              v27 = 0LL;
            v33 = (_DWORD *)v27;
          }
          catch ( ... )
          {
            v27 = (__int64)v33;
            v4 = v34;
            v3 = v37;
          }
          if ( !v27 )
            ATL::AtlThrowImpl(-2147024882);
          ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
            (char *)v3 + 24,
            &v33);
        }
      }
      else
      {
        v6 = (char *)pAce + 8;
        if ( !v43 || pDestinationSid != v6 )
        {
          v44 = 7;
          v7 = (int *)(v45 - 24);
          v8 = *(_QWORD *)(v45 - 24);
          if ( *(_DWORD *)(v45 - 24 + 8) )
          {
            if ( v7[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v7);
              v28 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL);
              v45 = v28(v8) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v45, 0LL);
            }
          }
          v9 = (int *)(v46 - 24);
          v10 = *(_QWORD *)(v46 - 24);
          if ( *(_DWORD *)(v46 - 24 + 8) )
          {
            if ( v9[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v9);
              v29 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL);
              v46 = v29(v10) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v46, 0LL);
            }
          }
          v11 = (int *)(v47 - 24);
          v12 = *(_QWORD *)(v47 - 24);
          if ( *(_DWORD *)(v47 - 24 + 8) )
          {
            if ( v11[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v11);
              v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL);
              v47 = v30(v12) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v47, 0LL);
            }
          }
          v13 = (int *)(v48 - 24);
          v14 = *(_QWORD *)(v48 - 24);
          if ( *(_DWORD *)(v48 - 24 + 8) )
          {
            if ( v13[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v13);
              v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL);
              v48 = v31(v14) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v48, 0LL);
            }
          }
          v43 = 0;
          if ( !IsValidSid(v6) )
            ATL::AtlThrowImpl(-2147024809);
          LengthSid = GetLengthSid(v6);
          if ( LengthSid > 0x44 )
            ATL::AtlThrowImpl(-2147024809);
          v43 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v6) )
          {
            Error = ATL::AtlHresultFromLastError();
            v43 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v44 = 8;
        }
        try
        {
          v16 = operator new(0x98uLL);
          v38 = (ATL::CDacl::CAccessObjectAce *)v16;
          if ( v16 )
          {
            v17 = *(_BYTE *)pAce == 0;
            v18 = *((_BYTE *)pAce + 1);
            *(_QWORD *)v16 = &ATL::CAcl::CAce::`vftable';
            ATL::CSid::CSid((ATL::CSid *)(v16 + 2), (const struct ATL::CSid *)v41);
            v16[32] = v5;
            *((_BYTE *)v16 + 132) = v18;
            *((_QWORD *)v16 + 17) = 0LL;
            *(_QWORD *)v16 = &ATL::CDacl::CAccessAce::`vftable';
            *((_BYTE *)v16 + 144) = v17;
          }
          else
          {
            v16 = 0LL;
          }
          v33 = v16;
        }
        catch ( ... )
        {
          v16 = v33;
          v4 = v34;
          v3 = v37;
        }
        if ( !v16 )
          ATL::AtlThrowImpl(-2147024882);
        v19 = *((_QWORD *)v3 + 4);
        if ( v19 >= *((_QWORD *)v3 + 5)
          && !(unsigned __int8)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
                                 (char *)v3 + 24,
                                 v19 + 1) )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
        v20 = (_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v19);
        if ( v20 )
        {
          v33 = 0LL;
          *v20 = v16;
        }
        ++*((_QWORD *)v3 + 4);
      }
      v34 = ++v4;
    }
    ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(&v33);
    ATL::CSid::~CSid((ATL::CSid *)v41);
  }
  else
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)v3 + 16) = 1;
  }
}
