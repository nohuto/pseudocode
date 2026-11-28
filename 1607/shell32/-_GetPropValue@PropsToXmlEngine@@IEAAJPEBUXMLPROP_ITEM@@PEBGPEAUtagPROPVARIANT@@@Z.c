/*
 * XREFs of ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x18049382C
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180494AC0 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180494DB4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PropsToXmlEngine::_GetPropValue(
        __int64 ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 **i; // rdi
  int v8; // edx
  unsigned int v9; // ebp
  __int64 *v10; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rdx
  __int64 *v13; // rcx
  __int64 *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF

  for ( i = *this; !i[7]; i = (__int64 **)*i )
    ;
  v8 = *((_DWORD *)a2 + 2);
  v9 = 0;
  if ( (unsigned int)(v8 - 3) <= 1 && (v10 = i[5]) != 0LL )
  {
    if ( *((_DWORD *)a2 + 6) == 1
      && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v10)(
           v10,
           &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
           &v17) >= 0 )
    {
      v11 = *((_QWORD *)a2 + 4);
      if ( !v11 )
        v11 = *((_QWORD *)a2 + 2);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 40LL))(v17, v11, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( !a4->vt )
    {
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
      if ( !v12 )
        v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, struct tagPROPVARIANT *))(*i[5] + 24))(
                             i[5],
                             v12,
                             a4);
    }
  }
  else if ( (unsigned int)(v8 - 1) <= 1 && (v13 = i[4]) != 0LL )
  {
    if ( *((_DWORD *)a2 + 6) == 1
      && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v13)(
           v13,
           &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
           &v17) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
             v17,
             *((_QWORD *)a2 + 4),
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( !a4->vt )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD, struct tagPROPVARIANT *))(*i[4] + 40))(
                             i[4],
                             *((_QWORD *)a2 + 4),
                             a4);
  }
  else if ( v8 == 5 )
  {
    v15 = i[5];
    if ( v15 )
    {
      if ( a3 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v15)(
               v15,
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v17) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
                 v17,
                 a3,
                 a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( !a4->vt )
        {
          v12 = a3;
          return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, struct tagPROPVARIANT *))(*i[5] + 24))(
                                 i[5],
                                 v12,
                                 a4);
        }
      }
    }
  }
  return v9;
}
