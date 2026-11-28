/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800E5130
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800E53A0 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800E4700 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ReleaseSRWLockShared_0 @ 0x1801AB6C8 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801AB71E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // r14
  char v5; // si
  bool v6; // r15
  int v7; // ebx
  CGITCallbackArray *v8; // rbx
  __int64 (__fastcall *v9)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int v11; // edi
  __int64 v13; // rcx
  CGITCallbackArray *v14; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  RECT *lprc1; // [rsp+48h] [rbp-38h]
  tagRECT rcDst; // [rsp+50h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+60h] [rbp-20h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 104);
  lprc1 = a2;
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  if ( !EqualRect(a2, (const RECT *)this + 4) )
  {
    CopyRect((LPRECT)this + 4, a2);
    v5 = 1;
  }
  CopyRect(&rcDst, (const RECT *)this + 4);
  ReleaseSRWLockExclusive(v2);
  v6 = 1;
  if ( IsRectEmpty(&rcDst) )
    goto LABEL_13;
  v14 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 15);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         (__int64 *)&v14,
         (__int64)this + 128);
  ReleaseSRWLockShared_0((PSRWLOCK)this + 15);
  if ( v7 < 0 )
  {
LABEL_27:
    v8 = v14;
  }
  else
  {
    v8 = v14;
    v9 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v14 + 24LL);
    if ( v9 == CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount(v14, &v15);
    }
    else
    {
      Count = v9(v14, &v15);
      v8 = v14;
    }
    if ( Count >= 0 )
    {
      v11 = 0;
      while ( v11 < v15 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
               v8,
               v11,
               &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
               &v16) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, tagRECT *, RECT *))(*(_QWORD *)v16 + 32LL))(v16, &rcDst, &rcSrc2) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v16 + 24LL))(
              v16,
              *((unsigned int *)this + 10),
              &rcDst);
            SubtractRect(&rcDst, &rcDst, &rcSrc2);
          }
          AcquireSRWLockExclusive(v2);
          v6 = EqualRect(lprc1, (const RECT *)this + 4);
          ReleaseSRWLockExclusive(v2);
        }
        v13 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v11;
        if ( !v6 )
          goto LABEL_27;
        v8 = v14;
      }
    }
  }
  if ( v8 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( !v6 )
    return 0;
LABEL_13:
  AcquireSRWLockExclusive(v2);
  if ( !EqualRect(&rcDst, (const RECT *)this + 5) )
  {
    v5 = 1;
    CopyRect((LPRECT)this + 5, &rcDst);
  }
  ReleaseSRWLockExclusive(v2);
  return v5;
}
