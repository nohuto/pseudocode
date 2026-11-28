/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800B8198
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800B2D74 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B80DC (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B9854 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v1; // zf
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  CBaseShellFolderViewCB *v7; // rcx
  __int64 (__fastcall *v8)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __m128i v9; // xmm1
  CBaseShellFolderViewCB *v10; // rcx
  __int64 (__fastcall *v11)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v12; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // [rsp+38h] [rbp-9h] BYREF
  GUID pguid; // [rsp+40h] [rbp-1h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+60h] [rbp+1Fh]
  PROPVARIANT propvar; // [rsp+70h] [rbp+2Fh] BYREF

  v1 = *((_BYTE *)this + 432) == 0;
  v3 = *((_OWORD *)this + 26);
  *((_DWORD *)this + 109) = 1;
  v19 = v3;
  if ( v1 )
  {
    v4 = *((_QWORD *)this + 154);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v16) >= 0 )
      {
        if ( v16 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
          if ( v5 )
          {
            v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
            if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
              v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
            if ( v6 )
            {
              *((_BYTE *)this + 432) = 1;
              v7 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
              if ( v7 )
              {
                v8 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v7 + 24LL);
                if ( v8 == CBaseShellFolderViewCB::MessageSFVCB )
                  CBaseShellFolderViewCB::MessageSFVCB(v7, 0x5Fu, (unsigned __int64)&pguid, 0LL);
                else
                  ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, GUID *))v8)(v7, 95LL, &pguid);
              }
              v9 = *((__m128i *)this + 26);
              v10 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
              *(__m128i *)v18 = v9;
              if ( v10 )
              {
                v11 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
                if ( v11 == CBaseShellFolderViewCB::MessageSFVCB )
                  v12 = CBaseShellFolderViewCB::MessageSFVCB(v10, 0x5Eu, 0LL, (__int64)v18);
                else
                  v12 = v11(v10, 94u, 0LL, (__int64)v18);
                v9 = *(__m128i *)v18;
              }
              else
              {
                v12 = -2147467263;
              }
              if ( v12 >= 0 )
              {
                v13 = *((_QWORD *)this + 52) - v9.m128i_i64[0];
                if ( !v13 )
                  v13 = *((_QWORD *)this + 53) - _mm_srli_si128(v9, 8).m128i_u64[0];
                if ( v13 )
                {
                  v14 = *((_QWORD *)this + 163);
                  *((__m128i *)this + 26) = v9;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 296LL))(v14);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v15 = *((_QWORD *)this + 52) - v19;
  if ( !v15 )
    v15 = *((_QWORD *)this + 53) - *((_QWORD *)&v19 + 1);
  if ( v15 || !*((_DWORD *)this + 111) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
