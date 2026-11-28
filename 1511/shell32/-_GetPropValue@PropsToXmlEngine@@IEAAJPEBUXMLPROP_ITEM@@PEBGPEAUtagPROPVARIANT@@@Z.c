/*
 * XREFs of ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x180527240
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180528074 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18052837C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_GetPropValue(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        struct tagPROPVARIANT *a4)
{
  _QWORD *i; // r14
  int v8; // edx
  unsigned int v9; // r15d
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // r15
  __int64 v12; // r15
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  for ( i = *(_QWORD **)this; !i[7]; i = (_QWORD *)*i )
    ;
  v8 = *((_DWORD *)a2 + 2);
  v9 = 0;
  if ( (unsigned int)(v8 - 3) > 1 || (v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))i[5]) == 0LL )
  {
    if ( (unsigned int)(v8 - 1) <= 1 && (v14 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))i[4]) != 0LL )
    {
      if ( *((_DWORD *)a2 + 6) == 1 && (**v14)(i[4], &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94, &v17) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
               v17,
               *((_QWORD *)a2 + 4),
               a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( a4->vt )
        return v9;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)i[4] + 40LL))(
                             i[4],
                             *((_QWORD *)a2 + 4),
                             a4);
    }
    else
    {
      if ( v8 != 5 )
        return v9;
      v15 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))i[5];
      if ( !v15 || !a3 )
        return v9;
      if ( *((_DWORD *)a2 + 6) == 1 && (**v15)(i[5], &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94, &v17) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
               v17,
               a3,
               a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( a4->vt )
        return v9;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagPROPVARIANT *))(*(_QWORD *)i[5] + 24LL))(
                             i[5],
                             a3,
                             a4);
    }
  }
  if ( *((_DWORD *)a2 + 6) == 1 && (**v10)(i[5], &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94, &v17) >= 0 )
  {
    v11 = *((_QWORD *)a2 + 4);
    if ( !v11 )
      v11 = *((_QWORD *)a2 + 2);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 40LL))(v17, v11, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( !a4->vt )
  {
    v12 = *((_QWORD *)a2 + 4);
    if ( !v12 )
      v12 = *((_QWORD *)a2 + 2);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(*(_QWORD *)i[5] + 24LL))(
                           i[5],
                           v12,
                           a4);
  }
  return v9;
}
