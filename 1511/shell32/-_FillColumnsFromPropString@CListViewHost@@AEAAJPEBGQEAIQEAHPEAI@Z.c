/*
 * XREFs of ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804445A0
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetListViewFlagsFromPropertyDescription @ 0x1804FB684 (GetListViewFlagsFromPropertyDescription.c)
 */

__int64 __fastcall CListViewHost::_FillColumnsFromPropString(
        CListViewHost *this,
        const unsigned __int16 *a2,
        unsigned int *const a3,
        int *const a4,
        unsigned int *a5)
{
  __int64 v6; // r14
  unsigned int v7; // esi
  unsigned int v8; // r12d
  HRESULT v11; // [rsp+20h] [rbp-51h]
  __int64 v14; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-11h] BYREF

  v6 = 0LL;
  v11 = PSGetPropertyDescriptionListFromString(a2, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v8 = 0;
    if ( *a5 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v8++,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v14) )
        {
          break;
        }
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, v16) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 46) + 224LL))(
            *((_QWORD *)this + 46),
            v16,
            v17);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 46) + 216LL))(
                 *((_QWORD *)this + 46),
                 0LL,
                 v17,
                 &a3[v6]) >= 0 )
          {
            if ( a4 )
              GetListViewFlagsFromPropertyDescription(v14, 15728640LL, &a4[v6]);
            v6 = (unsigned int)(v6 + 1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      while ( (unsigned int)v6 < *a5 );
      v7 = v11;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v6;
  return v7;
}
