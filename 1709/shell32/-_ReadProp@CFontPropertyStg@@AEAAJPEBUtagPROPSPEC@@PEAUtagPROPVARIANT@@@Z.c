/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1800EB16C
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x1800EB490 (-ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  __int128 v6; // xmm0
  PROPID propid; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, ULONG *); // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  result = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
  {
    v6 = *(_OWORD *)*((_QWORD *)this + 2);
    propid = a2->propid;
    a3->vt = 8;
    if ( propid == 2 )
    {
      v8 = v6 - *(_QWORD *)&PKEY_Title.fmtid.Data1;
      if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Title.fmtid.Data1 )
        v8 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Title.fmtid.Data4;
      if ( !v8 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 3) + 32LL)
                                                                            + 16LL))(
                   *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                   a3);
        goto LABEL_9;
      }
      v9 = v6 - PKEY_Fonts_FontEmbeddability;
      if ( (_QWORD)v6 == PKEY_Fonts_FontEmbeddability )
        v9 = *((_QWORD *)&v6 + 1) + 0x150991D7EE64EC78LL;
      if ( v9 )
        goto LABEL_8;
      v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
      v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 40LL);
    }
    else
    {
      if ( propid == 11 )
      {
        v17 = v6 - *(_QWORD *)&PKEY_Copyright.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Copyright.fmtid.Data1 )
          v17 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Copyright.fmtid.Data4;
        if ( !v17 )
        {
          v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
          v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 24LL);
          goto LABEL_19;
        }
        goto LABEL_8;
      }
      if ( propid == 4 )
      {
        v12 = v6 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
          v12 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
        if ( !v12 )
        {
          v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
          v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 32LL);
          goto LABEL_19;
        }
        v13 = v6 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
          v13 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Author.fmtid.Data4;
        if ( v13 )
          goto LABEL_8;
        v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 48LL);
      }
      else
      {
        if ( propid == 15 )
        {
          v18 = v6 - *(_QWORD *)&PKEY_Company.fmtid.Data1;
          if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Company.fmtid.Data1 )
            v18 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Company.fmtid.Data4;
          if ( !v18 )
          {
            v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
            v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 56LL);
            goto LABEL_19;
          }
          goto LABEL_8;
        }
        if ( propid != 3 )
        {
          if ( propid == 9 )
          {
            v16 = v6 - *(_QWORD *)&PKEY_Trademarks.fmtid.Data1;
            if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Trademarks.fmtid.Data1 )
              v16 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Trademarks.fmtid.Data4;
            if ( !v16 )
            {
              v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
              v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 80LL);
              goto LABEL_19;
            }
          }
LABEL_8:
          result = 2147500037LL;
          goto LABEL_9;
        }
        v14 = v6 - *(_QWORD *)&PKEY_FileDescription.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_FileDescription.fmtid.Data1 )
          v14 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_FileDescription.fmtid.Data4;
        if ( !v14 )
        {
          v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
          v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 64LL);
          goto LABEL_19;
        }
        v15 = v6 - *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1 )
          v15 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_DRM_Description.fmtid.Data4;
        if ( v15 )
          goto LABEL_8;
        v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
        v11 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v10 + 72LL);
      }
    }
LABEL_19:
    result = v11(v10, &a3->ulVal);
LABEL_9:
    if ( (_DWORD)result )
      a3->vt = 0;
  }
  return result;
}
