/*
 * XREFs of GetPropertyDescriptionListFromSortColumns @ 0x1804FB71C
 * Callers:
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x18023F680 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPropertyDescriptionListFromSortColumns(PROPERTYKEY *propkey, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // esi
  unsigned int v7; // r14d
  unsigned int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  void *ppv; // [rsp+38h] [rbp-8h] BYREF
  __int64 v12; // [rsp+90h] [rbp+50h] BYREF
  __int64 v13; // [rsp+98h] [rbp+58h]

  *a3 = 0LL;
  v6 = PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v12);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( v6 >= 0 )
      {
        v6 = PSGetPropertyDescription(propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                 &v10);
          if ( v6 >= 0 )
          {
            v8 = 0;
            if ( propkey[1].fmtid.Data1 == -1 )
              v8 = 16;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 16LL, v8);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, v13);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ++v7;
        propkey = (PROPERTYKEY *)((char *)propkey + 24);
        if ( v7 >= a2 )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v12)(
               v12,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               a3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
