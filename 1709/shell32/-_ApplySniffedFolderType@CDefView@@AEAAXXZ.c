/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180056BF0
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x180051E48 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180056B44 (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180057F00 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v1; // zf
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  CBaseShellFolderViewCB *v8; // rcx
  __int64 (__fastcall *v9)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __m128i v10; // xmm1
  CBaseShellFolderViewCB *v11; // rcx
  __int64 (__fastcall *v12)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v13; // eax
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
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
            v7 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
            if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
              v7 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
            if ( v7 )
            {
              *((_BYTE *)this + 432) = 1;
              v8 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
              if ( v8 )
              {
                v9 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v8 + 24LL);
                if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
                  CBaseShellFolderViewCB::MessageSFVCB(v8, 0x5Fu, (unsigned __int64)&pguid, 0LL);
                else
                  ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, GUID *))v9)(v8, 95LL, &pguid);
              }
              v10 = *((__m128i *)this + 26);
              v11 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
              *(__m128i *)v18 = v10;
              if ( v11 )
              {
                v12 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v11 + 24LL);
                if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
                  v13 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x5Eu, 0LL, (__int64)v18);
                else
                  v13 = v12(v11, 94u, 0LL, (__int64)v18);
                v10 = *(__m128i *)v18;
              }
              else
              {
                v13 = -2147467263;
              }
              if ( v13 >= 0 )
              {
                v14 = *((_QWORD *)this + 52) - v10.m128i_i64[0];
                if ( !v14 )
                  v14 = *((_QWORD *)this + 53) - _mm_srli_si128(v10, 8).m128i_u64[0];
                if ( v14 )
                {
                  v15 = *((_QWORD *)this + 163);
                  *((__m128i *)this + 26) = v10;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 296LL))(v15);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v6 = *((_QWORD *)this + 52) - v19;
  if ( !v6 )
    v6 = *((_QWORD *)this + 53) - *((_QWORD *)&v19 + 1);
  if ( v6 || !*((_DWORD *)this + 111) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
