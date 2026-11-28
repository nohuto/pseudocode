/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1800EA3DC
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x1800EA680 (-ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax
  PROPID propid; // edx
  __int128 v6; // xmm0
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, ULONG *); // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax

  *(_QWORD *)&a3->vt = 0LL;
  *(_OWORD *)&a3->decVal.Lo32 = 0uLL;
  result = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
  {
    propid = a2->propid;
    v6 = *(_OWORD *)*((_QWORD *)this + 2);
    a3->vt = 8;
    switch ( propid )
    {
      case 2u:
        v7 = v6 - *(_QWORD *)&PKEY_Title.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Title.fmtid.Data1 )
          v7 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Title.fmtid.Data4;
        if ( !v7 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 3)
                                                                                            + 32LL)
                                                                              + 16LL))(
                     *(_QWORD *)(*((_QWORD *)this + 3) + 32LL),
                     a3);
          goto LABEL_11;
        }
        break;
      case 0xBu:
        v15 = v6 - *(_QWORD *)&PKEY_Copyright.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Copyright.fmtid.Data1 )
          v15 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Copyright.fmtid.Data4;
        if ( !v15 )
        {
          v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
          v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 24LL);
          goto LABEL_22;
        }
        break;
      case 4u:
        v8 = v6 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
        if ( (_QWORD)v6 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
          v8 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
        if ( !v8 )
        {
          v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
          v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 32LL);
          goto LABEL_22;
        }
        break;
    }
    if ( propid != 2 )
      goto LABEL_6;
    v11 = v6 - PKEY_Fonts_FontEmbeddability;
    if ( (_QWORD)v6 == PKEY_Fonts_FontEmbeddability )
      v11 = *((_QWORD *)&v6 + 1) + 0x150991D7EE64EC78LL;
    if ( v11 )
    {
LABEL_6:
      switch ( propid )
      {
        case 4u:
          v16 = v6 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
          if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
            v16 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Author.fmtid.Data4;
          if ( !v16 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 48LL);
            goto LABEL_22;
          }
          break;
        case 0xFu:
          v17 = v6 - *(_QWORD *)&PKEY_Company.fmtid.Data1;
          if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Company.fmtid.Data1 )
            v17 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Company.fmtid.Data4;
          if ( !v17 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 56LL);
            goto LABEL_22;
          }
          break;
        case 3u:
          v12 = v6 - *(_QWORD *)&PKEY_FileDescription.fmtid.Data1;
          if ( (_QWORD)v6 == *(_QWORD *)&PKEY_FileDescription.fmtid.Data1 )
            v12 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_FileDescription.fmtid.Data4;
          if ( !v12 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 64LL);
            goto LABEL_22;
          }
          v13 = v6 - *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1;
          if ( (_QWORD)v6 == *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1 )
            v13 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_DRM_Description.fmtid.Data4;
          if ( !v13 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 72LL);
            goto LABEL_22;
          }
          break;
        case 9u:
          v14 = v6 - *(_QWORD *)&PKEY_Trademarks.fmtid.Data1;
          if ( (_QWORD)v6 == *(_QWORD *)&PKEY_Trademarks.fmtid.Data1 )
            v14 = *((_QWORD *)&v6 + 1) - *(_QWORD *)PKEY_Trademarks.fmtid.Data4;
          if ( !v14 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 80LL);
            goto LABEL_22;
          }
          break;
      }
      result = 2147500037LL;
      goto LABEL_11;
    }
    v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
    v10 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v9 + 40LL);
LABEL_22:
    result = v10(v9, &a3->ulVal);
LABEL_11:
    if ( (_DWORD)result )
      a3->vt = 0;
  }
  return result;
}
