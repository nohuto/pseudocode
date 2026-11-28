/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x1800032D0
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002B10 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x1800037E0 (-GrowBuffer@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAcce.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x1800038C4 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003A50 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180003BF0 (--1CSid@ATL@@UEAA@XZ.c)
 *     ??0CSid@ATL@@QEAA@XZ @ 0x180003D90 (--0CSid@ATL@@QEAA@XZ.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x18000AC64 (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE5C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x180017D10 (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180018D38 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180019114 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019138 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x180019158 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18001973C (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // r13
  DWORD v4; // esi
  unsigned int v5; // r15d
  char *v6; // rbx
  volatile signed __int32 *v7; // rdx
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rdx
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rdx
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rdx
  __int64 v14; // rdi
  DWORD LengthSid; // eax
  _DWORD *v16; // rbx
  bool v17; // di
  char v18; // r14
  unsigned __int64 v19; // r14
  _QWORD *v20; // rcx
  const struct _GUID *v21; // rbx
  const struct _GUID *v22; // rdi
  struct _SID *v23; // rdx
  int v24; // eax
  __int64 v25; // rdi
  ATL::CDacl::CAccessObjectAce *v26; // rax
  __int64 v27; // rax
  int Error; // eax
  DWORD v29; // [rsp+40h] [rbp-108h]
  _DWORD *v30; // [rsp+48h] [rbp-100h] BYREF
  int v31; // [rsp+50h] [rbp-F8h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-F0h] BYREF
  ATL::CDacl *v33; // [rsp+60h] [rbp-E8h]
  PACL pAcl; // [rsp+68h] [rbp-E0h]
  ATL::CDacl::CAccessObjectAce *v35; // [rsp+70h] [rbp-D8h]
  __int64 v36; // [rsp+78h] [rbp-D0h]
  char v37[8]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+88h] [rbp-C0h] BYREF
  char v39; // [rsp+CCh] [rbp-7Ch]
  int v40; // [rsp+D0h] [rbp-78h]
  __int64 v41; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+100h] [rbp-48h] BYREF

  v36 = -2LL;
  v3 = this;
  v33 = this;
  pAcl = a2;
  if ( a2 )
  {
    ATL::CSid::CSid((ATL::CSid *)v37);
    v30 = 0LL;
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation) )
      ATL::AtlThrowLastWin32();
    if ( !GetAclInformation(a2, &v31, 4u, AclRevisionInformation) )
      ATL::AtlThrowLastWin32();
    *((_DWORD *)v3 + 5) = v31;
    v4 = 0;
    v29 = 0;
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
          ATL::CSid::operator=((ATL::CSid *)v37, v23);
          try
          {
            v26 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
            v35 = v26;
            if ( v26 )
              v27 = ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                      v26,
                      (const struct ATL::CSid *)v37,
                      v5,
                      *((_BYTE *)pAce + 1),
                      *(_BYTE *)pAce == 5,
                      v21,
                      v22);
            else
              v27 = 0LL;
            v30 = (_DWORD *)v27;
          }
          catch ( ... )
          {
            v27 = (__int64)v30;
            v4 = v29;
            v3 = v33;
          }
          if ( !v27 )
            ATL::AtlThrowImpl(-2147024882);
          ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
            (char *)v3 + 24,
            &v30);
        }
      }
      else
      {
        v6 = (char *)pAce + 8;
        if ( !v39 || pDestinationSid != v6 )
        {
          v40 = 7;
          v7 = (volatile signed __int32 *)(v41 - 24);
          v8 = *(_QWORD *)(v41 - 24);
          if ( *(_DWORD *)(v41 - 24 + 8) )
          {
            if ( *((int *)v7 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 8LL))(*(_QWORD *)v7);
              v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v41, 0LL);
            }
          }
          v9 = (volatile signed __int32 *)(v42 - 24);
          v10 = *(_QWORD *)(v42 - 24);
          if ( *(_DWORD *)(v42 - 24 + 8) )
          {
            if ( *((int *)v9 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v9 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 8LL))(*(_QWORD *)v9);
              v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v42, 0LL);
            }
          }
          v11 = (volatile signed __int32 *)(v43 - 24);
          v12 = *(_QWORD *)(v43 - 24);
          if ( *(_DWORD *)(v43 - 24 + 8) )
          {
            if ( *((int *)v11 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v11 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 8LL))(*(_QWORD *)v11);
              v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v43, 0LL);
            }
          }
          v13 = (volatile signed __int32 *)(v44 - 24);
          v14 = *(_QWORD *)(v44 - 24);
          if ( *(_DWORD *)(v44 - 24 + 8) )
          {
            if ( *((int *)v13 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v13 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 8LL))(*(_QWORD *)v13);
              v44 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v44, 0LL);
            }
          }
          v39 = 0;
          if ( !IsValidSid(v6) )
            ATL::AtlThrowImpl(-2147024809);
          LengthSid = GetLengthSid(v6);
          if ( LengthSid > 0x44 )
            ATL::AtlThrowImpl(-2147024809);
          v39 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v6) )
          {
            Error = ATL::AtlHresultFromLastError();
            v39 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v40 = 8;
        }
        try
        {
          v16 = operator new(0x98uLL);
          v35 = (ATL::CDacl::CAccessObjectAce *)v16;
          if ( v16 )
          {
            v17 = *(_BYTE *)pAce == 0;
            v18 = *((_BYTE *)pAce + 1);
            *(_QWORD *)v16 = &ATL::CAcl::CAce::`vftable';
            ATL::CSid::CSid((ATL::CSid *)(v16 + 2), (const struct ATL::CSid *)v37);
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
          v30 = v16;
        }
        catch ( ... )
        {
          v16 = v30;
          v4 = v29;
          v3 = v33;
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
          v30 = 0LL;
          *v20 = v16;
        }
        ++*((_QWORD *)v3 + 4);
      }
      v29 = ++v4;
    }
    ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(&v30);
    ATL::CSid::~CSid((ATL::CSid *)v37);
  }
  else
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)v3 + 16) = 1;
  }
}
