/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180408478
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x180407C08 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180407FD8 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x180407378 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(__int64 ***this, const struct XMLPROP_ITEM *a2)
{
  __int64 **v2; // rdi
  int v4; // esi
  __int64 **v5; // rcx
  int v6; // eax
  XmlToPropsEngine *v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  PROPVARIANT *p_pvar; // r8
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v13; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = *this;
  v4 = 0;
  while ( !v2[7] )
    v2 = (__int64 **)*v2;
  if ( v2[5] && (unsigned int)(*((_DWORD *)a2 + 2) - 3) <= 1 || v2[4] && (unsigned int)(*((_DWORD *)a2 + 2) - 1) <= 1 )
  {
    v5 = this[1];
    v13.vt = 31;
    v4 = ((__int64 (__fastcall *)(__int64 **, ULONG *, _QWORD))(*v5)[16])(v5, &v13.ulVal, 0LL);
    if ( v4 >= 0 )
    {
      v6 = *((_DWORD *)a2 + 2);
      v7 = (XmlToPropsEngine *)(unsigned int)(v6 - 1);
      if ( (unsigned int)v7 <= 1 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[4])(
               v2[4],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v12) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 *((_QWORD *)a2 + 4),
                 &v13);
          goto LABEL_20;
        }
        v4 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
               v7,
               *((const struct _tagpropertykey **)a2 + 4),
               &v13,
               &pvar);
        if ( v4 >= 0 )
        {
          p_pvar = &pvar;
          if ( v4 )
            p_pvar = &v13;
          v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(*v2[4] + 48))(
                 v2[4],
                 *((_QWORD *)a2 + 4),
                 p_pvar);
          PropVariantClear(&pvar);
        }
      }
      else if ( (unsigned int)(v6 - 3) <= 1 )
      {
        v8 = *((_QWORD *)a2 + 4);
        if ( !v8 )
          v8 = *((_QWORD *)a2 + 2);
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[5])(
               v2[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v12) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 v8,
                 &v13);
LABEL_20:
          v4 = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          return (unsigned int)v4;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, struct tagPROPVARIANT *))(*v2[5] + 32))(
                               v2[5],
                               v8,
                               &v13);
      }
    }
  }
  return (unsigned int)v4;
}
